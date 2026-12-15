// 功能：通过过程链接表转发对 std::__ostream_insert 的调用。
// 名称：__ostream_insert<char,std::char_traits<char>>
// 地址：0x41c98d38
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ostream * std::__ostream_insert<char,std::char_traits<char>>
                    (ostream *param_1,char *param_2,int param_3)

{
  ostream *poVar1;

  poVar1 = __ostream_insert<char,std::char_traits<char>>(param_1,param_2,param_3);
  return poVar1;
}
