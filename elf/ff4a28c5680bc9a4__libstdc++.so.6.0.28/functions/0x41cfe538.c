// 功能：实现 flush<char,std::char_traits<char>>：复制、移动或整理数据；调用 std::flush<char, std::char_traits<char> >、std::flush<char,std::char_traits<char>>、ostream::flush，返回处理结果。
// 名称：flush<char,std::char_traits<char>>
// 地址：0x41cfe538
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::flush<char, std::char_traits<char> >(std::ostream&) */

ostream * std::flush<char,std::char_traits<char>>(ostream *param_1)

{
  ostream *poVar1;

  poVar1 = (ostream *)ostream::flush(param_1);
  return poVar1;
}
