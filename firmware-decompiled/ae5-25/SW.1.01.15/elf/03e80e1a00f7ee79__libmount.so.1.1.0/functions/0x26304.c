// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 lseek64、__errno_location、realloc、free、read，操作全局量 LAB_00026344、LAB_00026362，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026304
// 地址：0x26304
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

FILE * FUN_00026304(int param_1,int *param_2)

{
  int *piVar1;
  void *pvVar2;
  ssize_t sVar3;
  int iVar4;
  FILE *pFVar5;
  void *__buf;
  size_t __size;
  int iVar6;
  size_t __len;
  __off64_t __offset;
  __off64_t _Var7;
  int local_50;
  int local_4c;
  int local_40;
  pollfd local_38;
  timespec local_30;

  __size = 0;
  *param_2 = 0;
  __offset = lseek64(param_1,0,1);
  *param_2 = 0;
  __buf = (void *)0x0;
  iVar6 = 0;
  piVar1 = __errno_location();
  local_40 = 0;
  __len = 0;
LAB_00026344:
  if (__size != __len && __buf != (void *)0x0) goto LAB_00026362;
  if (__size == 0) goto LAB_000263b2;
LAB_0002634e:
  __size = __size << 1;
  do {
    pvVar2 = realloc((void *)*param_2,__size);
    if (pvVar2 == (void *)0x0) {
LAB_000263ca:
      free((void *)*param_2);
LAB_000263d0:
      local_50 = (int)__offset;
      local_4c = (int)((ulonglong)__offset >> 0x20);
      if (local_4c == -1 && local_50 == -1) {
        return (FILE *)0x0;
      }
      lseek64(param_1,__offset,0);
      return (FILE *)0x0;
    }
    __buf = (void *)((int)pvVar2 + __len);
    *param_2 = (int)pvVar2;
LAB_00026362:
    do {
      *piVar1 = 0;
      sVar3 = read(param_1,__buf,__size - __len);
      if (sVar3 < 0) {
        if ((*piVar1 != 4 && *piVar1 != 0xb) || (4 < iVar6)) goto LAB_000263ca;
        iVar6 = iVar6 + 1;
        local_30.tv_sec = 0;
        local_30.tv_nsec = 200000000;
        nanosleep(&local_30,(timespec *)0x0);
LAB_00026452:
        if (100 < local_40) goto LAB_000263ca;
        goto LAB_00026344;
      }
      if (sVar3 == 0) {
        if (__len != 0) {
          pFVar5 = fmemopen((void *)*param_2,__len,"r");
          if (pFVar5 != (FILE *)0x0) {
            return pFVar5;
          }
          free((void *)*param_2);
          *param_2 = 0;
        }
        goto LAB_000263d0;
      }
      local_38.revents = 0;
      local_38.events = 2;
      local_38.fd = param_1;
      iVar4 = poll(&local_38,1,0);
      if (iVar4 < 0) goto LAB_000263ca;
      if (iVar4 != 0) {
        _Var7 = lseek64(param_1,0,0);
        if (_Var7 == 0) {
          __buf = (void *)*param_2;
          local_40 = local_40 + 1;
          if (10 < local_40) {
            local_30.tv_sec = 0;
            local_30.tv_nsec = 10000000;
            nanosleep(&local_30,(timespec *)0x0);
          }
          __len = 0;
          goto LAB_00026452;
        }
        goto LAB_000263ca;
      }
      __len = __len + sVar3;
      __buf = (void *)((int)__buf + sVar3);
      iVar6 = 0;
      local_40 = iVar6;
    } while (__size != __len && __buf != (void *)0x0);
    if (__size != 0) goto LAB_0002634e;
LAB_000263b2:
    __size = 0x4000;
  } while( true );
}
