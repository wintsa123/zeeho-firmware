// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008c138、FUN_0008c7a8、FUN_0008c208，操作全局量 DAT_000da4f0。
// 名称：FUN_0008cc08
// 地址：0x8cc08
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008cc08(void)

{
  FUN_0008c138(&DAT_000da4f0);
  FUN_0008c7a8();
  FUN_0008c208(&DAT_000da4f0);
  return;
}
