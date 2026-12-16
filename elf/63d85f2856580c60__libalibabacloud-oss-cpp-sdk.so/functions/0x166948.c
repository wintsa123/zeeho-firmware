// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<char,char,true>
// 地址：0x166948
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<char,char>::pair<char,char,true>(pair<char,char> *this,char *param_1,char *param_2)

{
  pair<char,char,true>(this,param_1,param_2);
  return;
}
