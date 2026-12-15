// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c056、FUN_000210d6、FUN_0009b67e，根据条件分支处理，返回处理结果。
// 名称：FUN_0009b72c
// 地址：0x9b72c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009b72c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_0002c056(param_2);
  iVar2 = FUN_000210d6(uVar1);
  if (iVar2 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_0009b67e(param_1,param_2,param_3);
  }
  return uVar1;
}
