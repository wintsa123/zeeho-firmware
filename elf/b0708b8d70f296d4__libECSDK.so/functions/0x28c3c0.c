// 功能：stdio_filebuf：交换对象内容。
// 名称：swap
// 地址：0x28c3c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_filebuf<wchar_t, std::char_traits<wchar_t>
   >::swap(__gnu_cxx::stdio_filebuf<wchar_t, std::char_traits<wchar_t> >&) */

void __gnu_cxx::stdio_filebuf<wchar_t,std::char_traits<wchar_t>>::swap(stdio_filebuf *param_1)

{
  (*(code *)&LAB_000e7940)(param_1);
  return;
}
