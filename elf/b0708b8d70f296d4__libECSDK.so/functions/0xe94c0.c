// 功能：通过过程链接表转发对 std::__cxx11::string::append 的调用。
// 名称：append
// 地址：0xe94c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::__cxx11::string::append(string *this,char *param_1)

{
  append(this,param_1);
  return;
}
