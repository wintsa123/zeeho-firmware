// 功能：通过过程链接表转发对 inflateEnd 的调用。
// 名称：inflateEnd
// 地址：0x17b0c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void inflateEnd(void)

{
  inflateEnd();
  return;
}
