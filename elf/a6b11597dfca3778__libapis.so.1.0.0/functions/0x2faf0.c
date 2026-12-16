// 功能：通过过程链接表转发对 std::__cxx11::string::compare 的调用。
// 名称：compare
// 地址：0x2faf0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::compare(string *param_1)

{
  compare(param_1);
  return;
}
