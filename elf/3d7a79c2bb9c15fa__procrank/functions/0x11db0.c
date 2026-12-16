// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、__errno_location、open、free、close，使用字符串 "/proc/kpagecount"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011db0
// 地址：0x11db0
// 组件：procrank
// 反编译器：Ghidra 12.2

int FUN_00011db0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  if (param_1 == (undefined4 *)0x0) {
    iVar3 = 1;
  }
  else {
    piVar1 = calloc(1,0xc);
    if (piVar1 == (int *)0x0) {
      piVar1 = __errno_location();
      iVar3 = *piVar1;
    }
    else {
      iVar3 = open("/proc/kpagecount",0);
      *piVar1 = iVar3;
      if (*piVar1 < 0) {
        piVar2 = __errno_location();
        iVar3 = *piVar2;
        free(piVar1);
      }
      else {
        iVar3 = open("/proc/kpageflags",0);
        piVar1[1] = iVar3;
        if (piVar1[1] < 0) {
          piVar2 = __errno_location();
          iVar3 = *piVar2;
          close(*piVar1);
          free(piVar1);
        }
        else {
          iVar3 = getpagesize();
          piVar1[2] = iVar3;
          *param_1 = piVar1;
          iVar3 = 0;
        }
      }
    }
  }
  return iVar3;
}
