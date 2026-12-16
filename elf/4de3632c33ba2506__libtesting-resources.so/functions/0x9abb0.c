// 功能：通过过程链接表转发对 testing::Matcher::operator= 的调用。
// 名称：operator=
// 地址：0x9abb0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::Matcher<std::__cxx11::string>::operator=
          (Matcher<std::__cxx11::string> *this,Matcher *param_1)

{
  operator=(this,param_1);
  return;
}
