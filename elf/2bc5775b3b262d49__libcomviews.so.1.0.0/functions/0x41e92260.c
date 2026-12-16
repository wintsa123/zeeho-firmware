// 功能：通过过程链接表转发对 BitStream_free 的调用。
// 名称：BitStream_free
// 地址：0x41e92260
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void BitStream_free(void)

{
  BitStream_free();
  return;
}
