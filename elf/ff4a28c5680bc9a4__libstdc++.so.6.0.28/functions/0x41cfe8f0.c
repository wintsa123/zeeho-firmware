// 功能：实现 operator<<：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、ios::clear、strlen、__ostream_insert<char,std::char_traits<char>>，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41cfe8f0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, unsigned char const*) */

ostream * std::operator<<(ostream *param_1,uchar *param_2)

{
  size_t sVar1;

  if (param_2 == (uchar *)0x0) {
    ios::clear((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
               *(uint *)((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | 1);
    return param_1;
  }
  sVar1 = strlen((char *)param_2);
  __ostream_insert<char,std::char_traits<char>>(param_1,(char *)param_2,sVar1);
  return param_1;
}
