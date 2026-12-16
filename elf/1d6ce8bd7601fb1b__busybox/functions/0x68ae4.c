// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000971dc，操作全局量 DAT_000d92bc、DAT_000d9228。
// 名称：FUN_00068ae4
// 地址：0x68ae4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00068ae4(void)

{
  FUN_000971dc(3,&DAT_000d92bc,DAT_000d9228);
  DAT_000d9228 = 0;
  return;
}
