// 功能：实现 ends<char,std::char_traits<char>>：处理相关业务逻辑；调用 std::ends<char, std::char_traits<char> >、std::ends<char,std::char_traits<char>>、ostream::put，返回处理结果。
// 名称：ends<char,std::char_traits<char>>
// 地址：0x41cfe530
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::ends<char, std::char_traits<char> >(std::ostream&) */

ostream * std::ends<char,std::char_traits<char>>(ostream *param_1)

{
  ostream *poVar1;

  poVar1 = (ostream *)ostream::put(param_1,'\0');
  return poVar1;
}
