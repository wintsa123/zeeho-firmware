// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ioctl、__errno_location、strerror、FUN_000337a0，使用字符串 "Could not remove bridge %s: %s"，根据条件分支处理，返回处理结果。
// 名称：FUN_00057e0c
// 地址：0x57e0c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00057e0c(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;

  iVar1 = ioctl(param_1,0x89a1,param_2);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_000337a0(2,"Could not remove bridge %s: %s",param_2,pcVar3);
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
