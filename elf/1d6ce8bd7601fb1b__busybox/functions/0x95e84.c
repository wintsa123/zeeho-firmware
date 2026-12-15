// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b7cc、FUN_000812cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00095e84
// 地址：0x95e84
// 组件：busybox
// 反编译器：Ghidra 12.2

byte * FUN_00095e84(byte *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint extraout_r3;

  while (iVar1 = FUN_0008b7cc(param_2,param_1 + 1), iVar1 != 0) {
    uVar2 = (uint)*param_1;
    if (uVar2 == 0) {
      FUN_000812cc();
      uVar2 = extraout_r3;
    }
    param_1 = param_1 + uVar2;
  }
  return param_1 + -1;
}
