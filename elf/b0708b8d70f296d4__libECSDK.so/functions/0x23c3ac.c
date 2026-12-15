// 功能：将调用转交给 rfind。
// 名称：rfind
// 地址：0x23c3ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::rfind(std::__cxx11::string const&, unsigned int) const */

void __thiscall std::__cxx11::string::rfind(string *this,string *param_1,uint param_2)

{
  rfind(this,*(char **)param_1,param_2,*(uint *)(param_1 + 4));
  return;
}
