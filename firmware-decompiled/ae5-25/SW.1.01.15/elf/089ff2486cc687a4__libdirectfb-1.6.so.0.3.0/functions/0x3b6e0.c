// 功能：功能未能确认；可见将 0 写入 DAT_000c0bf8 的操作。
// 名称：FUN_0003b6e0
// 地址：0x3b6e0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0003b6e0(void)

{
  if (DAT_000c0bf8 != 0) {
    FUN_0003b6b0();
    DAT_000c0bf8 = 0;
  }
  return;
}
