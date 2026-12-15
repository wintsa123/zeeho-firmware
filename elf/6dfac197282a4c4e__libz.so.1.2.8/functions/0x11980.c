// 功能：通过过程链接表转发对 adler32 的调用。
// 名称：adler32
// 地址：0x11980
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void adler32(void)

{
  adler32();
  return;
}
