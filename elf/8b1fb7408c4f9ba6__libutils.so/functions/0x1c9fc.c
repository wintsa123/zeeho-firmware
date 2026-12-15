// 功能：android：初始化 string16。
// 名称：initialize_string16
// 地址：0x1c9fc
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::initialize_string16() */

void android::initialize_string16(void)

{
  DAT_000334b4 = SharedBuffer::alloc(2);
  *(undefined2 *)(DAT_000334b4 + 0x10) = 0;
  DAT_000334b0 = DAT_000334b4 + 0x10;
  return;
}
