// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009b72c、FUN_0009b764，根据条件分支处理，返回处理结果。
// 名称：FUN_0009b79c
// 地址：0x9b79c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009b79c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0009b72c(param_1,0x1ab,0xffffffff);
  if ((((((iVar1 == 0) || (iVar1 = FUN_0009b764(param_1,0x329,0xffffffff), iVar1 == 0)) ||
        (iVar1 = FUN_0009b72c(param_1,0x32d,0xffffffff), iVar1 == 0)) ||
       ((iVar1 = FUN_0009b72c(param_1,0x1a7,0xffffffff), iVar1 == 0 ||
        (iVar1 = FUN_0009b72c(param_1,0x1a3,0xffffffff), iVar1 == 0)))) ||
      ((iVar1 = FUN_0009b72c(param_1,0x2c,0xffffffff), iVar1 == 0 ||
       ((iVar1 = FUN_0009b72c(param_1,0x25,0x80), iVar1 == 0 ||
        (iVar1 = FUN_0009b72c(param_1,0x25,0x40), iVar1 == 0)))))) ||
     ((iVar1 = FUN_0009b72c(param_1,0x1f,0xffffffff), iVar1 == 0 ||
      (iVar1 = FUN_0009b72c(param_1,0x25,0x28), iVar1 == 0)))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
