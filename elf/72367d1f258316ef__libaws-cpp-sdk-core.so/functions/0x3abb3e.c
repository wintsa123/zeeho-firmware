// 功能：调用 strlen 计算字符串长度。
// 名称：Write
// 地址：0x3abb3e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::Write(char const*) */

void __thiscall Aws::External::tinyxml2::XMLPrinter::Write(XMLPrinter *this,char *param_1)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  Write(this,param_1,sVar1);
  return;
}
