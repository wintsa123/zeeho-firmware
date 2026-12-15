// 功能：android：初始化 string8。
// 名称：initialize_string8
// 地址：0x1c220
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::initialize_string8() */

void android::initialize_string8(void)

{
  gDarwinIsReallyAnnoying = gDarwinCantLoadAllObjects;
  DAT_000334ac = SharedBuffer::alloc(1);
  *(undefined1 *)(DAT_000334ac + 0x10) = 0;
  DAT_000334a8 = DAT_000334ac + 0x10;
  return;
}
