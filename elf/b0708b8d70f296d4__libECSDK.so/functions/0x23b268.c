// 功能：构造 string 对象。
// 名称：string
// 地址：0x23b268
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::string(unsigned int, char, std::allocator<char> const&) */

string * __thiscall
std::__cxx11::string::string(string *this,uint param_1,char param_2,allocator *param_3)

{
  *(string **)this = this + 8;
  _M_construct(this,param_1,param_2);
  return this;
}
