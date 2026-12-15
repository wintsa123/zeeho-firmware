// 功能：将调用转交给 htmlNodeDumpFormatOutput，不传入参数。
// 名称：htmlNodeDumpOutput
// 地址：0x5638e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void htmlNodeDumpOutput(void)

{
  htmlNodeDumpFormatOutput();
  return;
}
