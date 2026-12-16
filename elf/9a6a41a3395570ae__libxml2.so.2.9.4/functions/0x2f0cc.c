// 功能：通过过程链接表转发对 xmlBufFree 的调用。
// 名称：xmlBufFree
// 地址：0x2f0cc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlBufFree(void)

{
  xmlBufFree();
  return;
}
