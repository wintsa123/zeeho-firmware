// 功能：构造 string 对象。
// 名称：string<__gnu_cxx::__normal_iterator<char*,std::string>>
// 地址：0x41ccd564
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41ccd572 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::string::string<__gnu_cxx::__normal_iterator<char*, std::string >
   >(__gnu_cxx::__normal_iterator<char*, std::string >, __gnu_cxx::__normal_iterator<char*,
   std::string >, std::allocator<char> const&) */

string * __thiscall
std::string::string<__gnu_cxx::__normal_iterator<char*,std::string>>
          (string *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;

  pcVar1 = _S_construct<__gnu_cxx::__normal_iterator<char*,std::string>>(this,param_3,param_4,0);
  *(char **)this = pcVar1;
  return this;
}
