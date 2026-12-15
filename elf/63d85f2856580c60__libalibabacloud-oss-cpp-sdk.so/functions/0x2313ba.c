// 功能：实现 _M_match_token：检查条件或比较数据并返回判断结果；调用 _M_get_token、_M_get_value_abi_cxx11_、_M_advance，根据条件分支处理。
// 名称：_M_match_token
// 地址：0x2313ba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Compiler<std::__cxx11::regex_traits<char>
   >::_M_match_token(std::__detail::_ScannerBase::_TokenT) */

bool __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_match_token
          (_Compiler<std::__cxx11::regex_traits<char>> *this,int param_2)

{
  int iVar1;
  string *psVar2;

  iVar1 = _Scanner<char>::_M_get_token((_Scanner<char> *)(this + 4));
  if (param_2 == iVar1) {
    psVar2 = (string *)_Scanner<char>::_M_get_value_abi_cxx11_((_Scanner<char> *)(this + 4));
    std::__cxx11::string::operator=((string *)(this + 0xcc),psVar2);
    _Scanner<char>::_M_advance((_Scanner<char> *)(this + 4));
  }
  return param_2 == iVar1;
}
