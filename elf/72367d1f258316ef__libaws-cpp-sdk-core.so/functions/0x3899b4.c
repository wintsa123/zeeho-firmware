// 功能：按给定标志输出 XML 声明（含版本/编码）与 BOM 前缀，或直接输出 BOM。
// 名称：PushHeader
// 地址：0x3899b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::PushHeader(bool, bool) */

void __thiscall
Aws::External::tinyxml2::XMLPrinter::PushHeader(XMLPrinter *this,bool param_1,bool param_2)

{
  if (param_1) {
    Write(this,&DAT_00589bd8);
  }
  if (param_2) {
    PushDeclaration(this,"xml version=\"1.0\"");
  }
  return;
}
