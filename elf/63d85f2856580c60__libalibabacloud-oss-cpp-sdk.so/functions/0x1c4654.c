// 功能：构造 string 对象。
// 名称：string<char_const*,void>
// 地址：0x1c4654
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::string<char const*, void>(char const*, char const*, std::allocator<char>
   const&) */

string * __thiscall
std::__cxx11::string::string<char_const*,void>
          (string *this,char *param_1,char *param_2,allocator *param_3)

{
  char *pcVar1;

  pcVar1 = (char *)std::__cxx11::string::_M_local_data();
  std::__cxx11::string::_Alloc_hider::_Alloc_hider((_Alloc_hider *)this,pcVar1,param_3);
  _M_construct<char_const*>(this,param_1,param_2);
  return this;
}
