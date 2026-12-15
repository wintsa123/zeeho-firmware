// 功能：构造 string 对象。
// 名称：string<char_const*>
// 地址：0x41ccda08
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41ccda16 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::string::string<char const*>(char const*, char const*, std::allocator<char> const&) */

string * __thiscall
std::string::string<char_const*>(string *this,char *param_1,char *param_2,allocator *param_3)

{
  char *pcVar1;

  pcVar1 = _S_construct<char_const*>(this,param_2,param_3,0);
  *(char **)this = pcVar1;
  return this;
}
