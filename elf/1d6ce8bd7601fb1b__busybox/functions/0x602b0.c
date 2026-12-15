// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080e40、FUN_00097402、FUN_0009742a、FUN_00097078，操作全局量 DAT_000d9bec、DAT_000d9bf0。
// 名称：FUN_000602b0
// 地址：0x602b0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000602b0(void)

{
  FUN_00080e40(&DAT_000d9bec);
  FUN_00097402(DAT_000d9bec);
  FUN_00097402(DAT_000d9bf0);
  FUN_0009742a(DAT_000d9bec);
  FUN_0009742a(DAT_000d9bf0);
  FUN_00097078(0x9400,&LAB_0005f7cc_1);
  return;
}
