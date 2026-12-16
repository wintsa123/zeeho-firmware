// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000804c4、FUN_0007e86c、FUN_0009c61e，根据条件分支处理。
// 名称：FUN_00096d72
// 地址：0x96d72
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_00096d72(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000804c4(*param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_0007e86c(iVar1,param_1,param_2,param_3,param_4);
    FUN_0009c61e(iVar1);
  }
  return uVar2;
}
