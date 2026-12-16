// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097222、FUN_0009dd94，操作全局量 DAT_000d9a80。
// 名称：FUN_00077cc4
// 地址：0x77cc4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00077cc4(void)

{
  undefined4 in_r3;

  FUN_00097222();
  FUN_0009dd94(*(undefined4 *)(DAT_000d9a80 + 4),0,DAT_000d9a80 + 0x10c,in_r3);
  return;
}
