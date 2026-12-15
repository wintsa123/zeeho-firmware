// 功能：通过过程链接表转发对 std::__ostream_insert 的调用。
// 名称：__ostream_insert<wchar_t,std::char_traits<wchar_t>>
// 地址：0x41c959f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

wostream *
std::__ostream_insert<wchar_t,std::char_traits<wchar_t>>
          (wostream *param_1,wchar_t *param_2,int param_3)

{
  wostream *pwVar1;

  pwVar1 = __ostream_insert<wchar_t,std::char_traits<wchar_t>>(param_1,param_2,param_3);
  return pwVar1;
}
