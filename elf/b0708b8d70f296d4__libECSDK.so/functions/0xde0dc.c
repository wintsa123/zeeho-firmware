// 功能：通过过程链接表转发对 std::__cxx11::string::replace 的调用。
// 名称：replace
// 地址：0xde0dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::string::replace(string *this,uint param_1,uint param_2,char *param_3,uint param_4)

{
  replace(this,param_1,param_2,param_3,param_4);
  return;
}
