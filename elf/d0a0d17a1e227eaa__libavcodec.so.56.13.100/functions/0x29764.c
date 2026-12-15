// 功能：通过过程链接表转发对 inflateEnd 的调用。
// 名称：inflateEnd
// 地址：0x29764
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void inflateEnd(void)

{
  inflateEnd();
  return;
}
