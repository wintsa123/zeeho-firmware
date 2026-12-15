// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<char>
// 地址：0x3436ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__enable_if<std::__is_char<char>::__value, std::ostreambuf_iterator<char,
   std::char_traits<char> > >::__type std::copy<char>(std::istreambuf_iterator<char,
   std::char_traits<char> >, std::istreambuf_iterator<char, std::char_traits<char> >,
   std::ostreambuf_iterator<char, std::char_traits<char> >) */

undefined4 *
std::copy<char>(undefined4 *param_1,streambuf *param_2,undefined4 param_3,int param_4,
               undefined4 param_5,streambuf *param_6,undefined4 param_7)

{
  bool local_11;

  if ((((param_2 != (streambuf *)0x0) && (param_4 == 0)) && ((char)param_7 != '\x01')) &&
     (std::__copy_streambufs_eof<char,std::char_traits<char>>(param_2,param_6,&local_11),
     local_11 != true)) {
    param_7 = CONCAT31(param_7._1_3_,1);
  }
  *param_1 = param_6;
  param_1[1] = param_7;
  return param_1;
}
