// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ddd4，操作全局量 DAT_000da4c8、DAT_000da4cc，包含循环遍历。
// 名称：FUN_0008c720
// 地址：0x8c720
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008c720(void)

{
  undefined4 in_r3;

  while (DAT_000da4c8 != 0) {
    FUN_0009ddd4(&DAT_000da4c8,&DAT_000da4cc,DAT_000da4c8,1,in_r3);
  }
  return;
}
