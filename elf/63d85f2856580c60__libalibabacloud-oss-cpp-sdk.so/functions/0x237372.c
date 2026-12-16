// 功能：实现 _M_try_char：处理相关业务逻辑；调用 _M_match_token、_M_cur_int_value、std::__cxx11::string::assign，根据条件分支处理，返回处理结果。
// 名称：_M_try_char
// 地址：0x237372
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Compiler<std::__cxx11::regex_traits<char> >::_M_try_char() */

undefined1 __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_try_char
          (_Compiler<std::__cxx11::regex_traits<char>> *this)

{
  int iVar1;
  undefined1 local_11;

  local_11 = 0;
  iVar1 = _M_match_token(this,2);
  if (iVar1 == 0) {
    iVar1 = _M_match_token(this,3);
    if (iVar1 == 0) {
      iVar1 = _M_match_token(this,1);
      if (iVar1 != 0) {
        local_11 = 1;
      }
    }
    else {
      local_11 = 1;
      _M_cur_int_value(this,0x10);
      std::__cxx11::string::assign((uint)(this + 0xcc),'\x01');
    }
  }
  else {
    local_11 = 1;
    _M_cur_int_value(this,8);
    std::__cxx11::string::assign((uint)(this + 0xcc),'\x01');
  }
  return local_11;
}
