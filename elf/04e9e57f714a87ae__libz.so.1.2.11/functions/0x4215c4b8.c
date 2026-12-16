// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 read、__errno_location、strerror、FUN_4215c068、FUN_4215c2bc，操作全局量 LAB_4215c4f2，根据条件分支处理，包含循环遍历。
// 名称：FUN_4215c4b8
// 地址：0x4215c4b8
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

int FUN_4215c4b8(uint *param_1,void *param_2,uint param_3)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  void *__buf;
  uint __n;
  int iVar7;

  iVar7 = 0;
  do {
    __n = *param_1;
    if (__n == 0) {
      if ((param_1[0x10] != 0) && (param_1[0x1a] == 0)) {
        param_1[0x11] = 1;
        return iVar7;
      }
      if ((param_1[0xc] != 0) && (param_1[7] << 1 <= param_3)) {
        if (param_1[0xc] == 1) {
          __n = 0;
          do {
            uVar6 = param_3 - __n;
            __buf = (void *)((int)param_2 + __n);
            uVar5 = uVar6;
            if (0x3fffffff < uVar6) {
              uVar5 = 0x40000000;
            }
            sVar2 = read(param_1[5],__buf,uVar5);
            if (sVar2 < 1) {
              if (sVar2 != 0) {
                piVar3 = __errno_location();
                pcVar4 = strerror(*piVar3);
                FUN_4215c068(param_1,0xffffffff,pcVar4);
                return 0;
              }
              param_1[0x10] = 1;
              goto LAB_4215c4f2;
            }
            __n = __n + sVar2;
          } while (__n < param_3);
        }
        else {
          param_1[0x1d] = param_3;
          param_1[0x1c] = (uint)param_2;
          iVar1 = FUN_4215c2bc(param_1);
          if (iVar1 == -1) {
            return 0;
          }
          __n = *param_1;
          *param_1 = 0;
        }
        uVar6 = param_3 - __n;
        __buf = (void *)((int)param_2 + __n);
        goto LAB_4215c4f2;
      }
      iVar1 = FUN_4215c410(param_1);
      if (iVar1 == -1) {
        return 0;
      }
    }
    else {
      if (param_3 <= __n) {
        __n = param_3;
      }
      uVar6 = param_3 - __n;
      __buf = (void *)((int)param_2 + __n);
      memcpy(param_2,(void *)param_1[1],__n);
      param_1[1] = param_1[1] + __n;
      *param_1 = *param_1 - __n;
LAB_4215c4f2:
      uVar5 = param_1[2];
      iVar7 = iVar7 + __n;
      param_1[2] = uVar5 + __n;
      param_1[3] = param_1[3] + (uint)CARRY4(uVar5,__n);
      param_3 = uVar6;
      param_2 = __buf;
    }
    if (param_3 == 0) {
      return iVar7;
    }
  } while( true );
}
