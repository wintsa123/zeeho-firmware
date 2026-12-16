// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_000da4c8，包含循环遍历。
// 名称：FUN_0008c73c
// 地址：0x8c73c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008c73c(void)

{
  bool bVar1;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0xda4c8);
    bVar1 = (bool)hasExclusiveAccess(0xda4c8);
  } while (!bVar1);
  DAT_000da4c8 = DAT_000da4c8 + 1;
  DataMemoryBarrier(0x1b);
  return;
}
