// 功能：功能未能确认；可见将 0xffffffff 写入 DAT_00034598 的操作。
// 名称：entry
// 地址：0x19d38
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  DAT_00034598 = 0xffffffff;
  DAT_0003459c = 0xffffffff;
  DAT_000345a8 = 0xff;
  DAT_000345ac = 0xff000000;
  DAT_000345a0 = 0xffffffff;
  DAT_000345a4 = 0xffffffff;
  DAT_000345b0 = 0xff;
  DAT_000345b4 = 0xff000000;
  return;
}
