// 功能：通过过程链接表转发对 std::ctype_byname::ctype_byname 的调用。
// 名称：ctype_byname
// 地址：0xe3d40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::ctype_byname<wchar_t>::ctype_byname(ctype_byname<wchar_t> *this,char *param_1,uint param_2)

{
  ctype_byname(this,param_1,param_2);
  return;
}
