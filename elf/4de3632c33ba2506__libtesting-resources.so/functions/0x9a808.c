// 功能：通过过程链接表转发对 testing::internal::XmlUnitTestResultPrinter::PrintXmlUnitTest 的调用。
// 名称：PrintXmlUnitTest
// 地址：0x9a808
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::XmlUnitTestResultPrinter::PrintXmlUnitTest
               (ostream *param_1,UnitTest *param_2)

{
  PrintXmlUnitTest(param_1,param_2);
  return;
}
