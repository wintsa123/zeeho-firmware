// 功能：实现 _M_eat_escape_awk：处理相关业务逻辑；调用 narrow、_ScannerBase::_M_find_escape、is、std::__cxx11::string::assign、__throw_regex_error，使用字符串 "Unexpected escape character."，根据条件分支处理，包含循环遍历。
// 名称：_M_eat_escape_awk
// 地址：0x232df4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Scanner<char>::_M_eat_escape_awk() */

void __thiscall std::__detail::_Scanner<char>::_M_eat_escape_awk(_Scanner<char> *this)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  int local_14;

  pcVar5 = *(char **)(this + 0x94);
  *(char **)(this + 0x94) = pcVar5 + 1;
  cVar1 = *pcVar5;
  cVar3 = ctype<char>::narrow(*(ctype<char> **)(this + 0x9c),cVar1,'\0');
  iVar4 = _ScannerBase::_M_find_escape((_ScannerBase *)this,cVar3);
  if (iVar4 == 0) {
    iVar4 = ctype<char>::is(*(ctype<char> **)(this + 0x9c),0x800,cVar1);
    if (((iVar4 == 0) || (cVar1 == '8')) || (cVar1 == '9')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::string::assign((uint)(this + 0xa0),'\x01');
      local_14 = 0;
      while( true ) {
        if (((local_14 < 2) && (*(int *)(this + 0x94) != *(int *)(this + 0x98))) &&
           ((iVar4 = ctype<char>::is(*(ctype<char> **)(this + 0x9c),0x800,**(char **)(this + 0x94)),
            iVar4 != 0 && ((**(char **)(this + 0x94) != '8' && (**(char **)(this + 0x94) != '9')))))
           ) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (!bVar2) break;
        pcVar5 = *(char **)(this + 0x94);
        *(char **)(this + 0x94) = pcVar5 + 1;
        std::__cxx11::string::operator+=((string *)(this + 0xa0),*pcVar5);
        local_14 = local_14 + 1;
      }
      *(undefined4 *)(this + 0x84) = 2;
    }
    else {
      __throw_regex_error(2,"Unexpected escape character.");
    }
  }
  else {
    *(undefined4 *)(this + 0x84) = 1;
    std::__cxx11::string::assign((uint)(this + 0xa0),'\x01');
  }
  return;
}
