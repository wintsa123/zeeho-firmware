// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_00055970、FUN_0009d99a。
// 名称：FUN_00095598
// 地址：0x95598
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00095598(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0008b934();
  uVar2 = FUN_00055970(iVar1 + 1);
  FUN_0009d99a(uVar2,param_1,iVar1 + 1,param_4);
  return;
}
