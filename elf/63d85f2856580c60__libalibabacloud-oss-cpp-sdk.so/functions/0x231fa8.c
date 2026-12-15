// 功能：实现 _M_eat_escape_posix：处理相关业务逻辑；调用 __throw_regex_error、narrow、strchr、_ScannerBase::_M_is_awk、_M_eat_escape_awk，使用字符串 "Unexpected end of regex when escaping."，根据条件分支处理，读写参数对象字段。
// 名称：_M_eat_escape_posix
// 地址：0x231fa8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Scanner<char>::_M_eat_escape_posix() */

void __thiscall std::__detail::_Scanner<char>::_M_eat_escape_posix(_Scanner<char> *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;

  if (*(int *)(this + 0x94) == *(int *)(this + 0x98)) {
    __throw_regex_error(2,"Unexpected end of regex when escaping.");
  }
  cVar1 = **(char **)(this + 0x94);
  pcVar4 = *(char **)(this + 0x8c);
  iVar3 = ctype<char>::narrow(*(ctype<char> **)(this + 0x9c),cVar1,'\0');
  pcVar4 = strchr(pcVar4,iVar3);
  if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
    iVar3 = _ScannerBase::_M_is_awk((_ScannerBase *)this);
    if (iVar3 != 0) {
      _M_eat_escape_awk(this);
      return;
    }
    iVar3 = _ScannerBase::_M_is_basic((_ScannerBase *)this);
    if (((iVar3 == 0) ||
        (iVar3 = ctype<char>::is(*(ctype<char> **)(this + 0x9c),0x800,cVar1), iVar3 == 0)) ||
       (cVar1 == '0')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      *(undefined4 *)(this + 0x84) = 4;
      std::__cxx11::string::assign((uint)(this + 0xa0),'\x01');
    }
    else {
      __throw_regex_error(2,"Unexpected escape character.");
    }
  }
  else {
    *(undefined4 *)(this + 0x84) = 1;
    std::__cxx11::string::assign((uint)(this + 0xa0),'\x01');
  }
  *(int *)(this + 0x94) = *(int *)(this + 0x94) + 1;
  return;
}
