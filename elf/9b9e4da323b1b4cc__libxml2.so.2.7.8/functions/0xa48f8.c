// 功能：将调用转交给 xmlDocDumpFormatMemoryEnc，不传入参数。
// 名称：xmlDocDumpFormatMemory
// 地址：0xa48f8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlDocDumpFormatMemory(void)

{
  xmlDocDumpFormatMemoryEnc();
  return;
}
