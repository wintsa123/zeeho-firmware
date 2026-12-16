// 功能：实现 _M_bracket_expression：处理相关业务逻辑；调用 _M_match_token、_M_insert_bracket_matcher<false,false>、_M_insert_bracket_matcher<false,true>、_M_insert_bracket_matcher<true,false>、_M_insert_bracket_matcher<true,true>，根据条件分支处理，返回处理结果。
// 名称：_M_bracket_expression
// 地址：0x237fdc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Compiler<std::__cxx11::regex_traits<char> >::_M_bracket_expression() */

undefined4 __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_bracket_expression
          (_Compiler<std::__cxx11::regex_traits<char>> *this)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;

  bVar2 = (bool)_M_match_token(this,10);
  if ((bVar2 == true) || (cVar3 = _M_match_token(this,9), cVar3 == '\x01')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    uVar5 = 0;
  }
  else {
    iVar4 = regex_constants::operator&(*(undefined4 *)this,1);
    if (iVar4 == 0) {
      iVar4 = regex_constants::operator&(*(undefined4 *)this,8);
      if (iVar4 == 0) {
        _M_insert_bracket_matcher<false,false>(this,bVar2);
      }
      else {
        _M_insert_bracket_matcher<false,true>(this,bVar2);
      }
    }
    else {
      iVar4 = regex_constants::operator&(*(undefined4 *)this,8);
      if (iVar4 == 0) {
        _M_insert_bracket_matcher<true,false>(this,bVar2);
      }
      else {
        _M_insert_bracket_matcher<true,true>(this,bVar2);
      }
    }
    uVar5 = 1;
  }
  return uVar5;
}
