// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010b5c、cfsetospeed、__errno_location、cfsetispeed、tcsetattr，根据条件分支处理，返回处理结果。
// 名称：FUN_00010d82
// 地址：0x10d82
// 组件：chipcheck
// 反编译器：Ghidra 12.2

int FUN_00010d82(int param_1,termios *param_2,undefined4 param_3)

{
  speed_t sVar1;
  int iVar2;
  int *piVar3;

  sVar1 = FUN_00010b5c(param_3);
  iVar2 = cfsetospeed(param_2,sVar1);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    iVar2 = -*piVar3;
  }
  else {
    sVar1 = FUN_00010b5c(param_3);
    iVar2 = cfsetispeed(param_2,sVar1);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      iVar2 = -*piVar3;
    }
    else {
      iVar2 = tcsetattr(param_1,0,param_2);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        iVar2 = -*piVar3;
      }
      else {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}
