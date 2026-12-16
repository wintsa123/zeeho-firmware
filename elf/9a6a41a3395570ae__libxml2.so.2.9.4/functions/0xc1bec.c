// 功能：将调用转交给 xmlDocDumpFormatMemoryEnc，不传入参数。
// 名称：xmlDocDumpMemory
// 地址：0xc1bec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlDocDumpMemory(void)

{
  xmlDocDumpFormatMemoryEnc();
  return;
}
