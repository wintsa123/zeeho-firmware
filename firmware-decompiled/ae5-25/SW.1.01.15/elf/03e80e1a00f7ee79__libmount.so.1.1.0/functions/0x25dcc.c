// 功能：实现 mnt_get_mountpoint：查询、读取或获取所需数据；调用 strdup、FUN_000249a0、free、FUN_00033134、getpid，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB_00025e56，根据条件分支处理。
// 名称：mnt_get_mountpoint
// 地址：0x25dcc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * mnt_get_mountpoint(char *param_1)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  char *__ptr;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  __pid_t param2;
  int local_90;
  int iStack_8c;

  if ((param_1 == (char *)0x0) || (__ptr = strdup(param_1), __ptr == (char *)0x0)) {
    return (char *)0x0;
  }
  if ((*__ptr != '/') || (__ptr[1] != '\0')) {
    iVar3 = FUN_000249a0(__ptr,&local_90);
    iVar2 = iStack_8c;
    iVar1 = local_90;
    if (iVar3 != 0) {
LAB_00025e56:
      free(__ptr);
      return (char *)0x0;
    }
    do {
      pcVar5 = (char *)FUN_00033134(__ptr);
      if (pcVar5 == (char *)0x0) break;
      if (*__ptr == '\0') {
        pcVar4 = "/";
      }
      else {
        pcVar4 = __ptr;
      }
      iVar3 = FUN_000249a0(pcVar4,&local_90);
      if (iVar3 != 0) goto LAB_00025e56;
      if (iVar2 != iStack_8c || iVar1 != local_90) {
        if (__ptr < pcVar5) {
          pcVar5[-1] = '/';
        }
        goto LAB_00025e42;
      }
    } while (__ptr[1] != '\0');
    __ptr[0] = '/';
    __ptr[1] = '\0';
  }
LAB_00025e42:
  param0 = stderr;
  if (DAT_00058808 << 0x17 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","UTILS");
    FUN_00024400("%s mountpoint is %s",param_1,__ptr);
    return __ptr;
  }
  return __ptr;
}
