// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007b888、FUN_00017d50、FUN_0007b8d4。
// 名称：FUN_00096b98
// 地址：0x96b98
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00096b98(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;

  uVar1 = FUN_0007b888();
  uVar2 = FUN_0007b888();
  uVar1 = FUN_00017d50(uVar2,extraout_s1_00,uVar1,extraout_s1);
  FUN_0007b8d4(uVar1);
  return;
}
