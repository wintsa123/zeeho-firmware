// 功能：实现 _M_eat_escape_ecma：处理相关业务逻辑；调用 __throw_regex_error、narrow、_ScannerBase::_M_find_escape、std::__cxx11::string::assign、std::__cxx11::string::erase，使用字符串 "Unexpected end of regex when escaping."，根据条件分支处理，包含循环遍历。
// 名称：_M_eat_escape_ecma
// 地址：0x231d04
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Scanner<char>::_M_eat_escape_ecma() */

void __thiscall std::__detail::_Scanner<char>::_M_eat_escape_ecma(_Scanner<char> *this)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  int local_14;

  if (*(int *)(this + 0x94) == *(int *)(this + 0x98)) {
    __throw_regex_error(2,"Unexpected end of regex when escaping.");
  }
  pcVar5 = *(char **)(this + 0x94);
  *(char **)(this + 0x94) = pcVar5 + 1;
  cVar1 = *pcVar5;
  cVar3 = ctype<char>::narrow(*(ctype<char> **)(this + 0x9c),cVar1,'\0');
  iVar4 = _ScannerBase::_M_find_escape((_ScannerBase *)this,cVar3);
  if ((iVar4 == 0) || ((cVar1 == 'b' && (*(int *)(this + 0x7c) != 2)))) {
    if (cVar1 == 'b') {
      *(undefined4 *)(this + 0x84) = 0x18;
      std::__cxx11::string::assign((uint)(this + 0xa0),'\x01');
    }
    else if (cVar1 == 'B') {
      *(undefined4 *)(this + 0x84) = 0x18;
      std::__cxx11::string::assign((uint)(this + 0xa0),'\x01');
    }
    else if (((((cVar1 == 'd') || (cVar1 == 'D')) || (cVar1 == 's')) ||
             ((cVar1 == 'S' || (cVar1 == 'w')))) || (cVar1 == 'W')) {
      *(undefined4 *)(this + 0x84) = 0xe;
      std::__cxx11::string::assign((uint)(this + 0xa0),'\x01');
    }
    else if (cVar1 == 'c') {
      if (*(int *)(this + 0x94) == *(int *)(this + 0x98)) {
        __throw_regex_error(2,"Unexpected end of regex when reading control code.");
      }
      *(undefined4 *)(this + 0x84) = 1;
      *(int *)(this + 0x94) = *(int *)(this + 0x94) + 1;
      std::__cxx11::string::assign((uint)(this + 0xa0),'\x01');
    }
    else if ((cVar1 == 'x') || (cVar1 == 'u')) {
      std::__cxx11::string::erase((uint)(this + 0xa0),0);
      local_14 = 0;
      while( true ) {
        if (cVar1 == 'x') {
          iVar4 = 2;
        }
        else {
          iVar4 = 4;
        }
        if (iVar4 <= local_14) break;
        if ((*(int *)(this + 0x94) == *(int *)(this + 0x98)) ||
           (cVar3 = ctype<char>::is(*(ctype<char> **)(this + 0x9c),0x1000,**(char **)(this + 0x94)),
           cVar3 != '\x01')) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          __throw_regex_error(2,"Unexpected end of regex when ascii character.");
        }
        pcVar5 = *(char **)(this + 0x94);
        *(char **)(this + 0x94) = pcVar5 + 1;
        std::__cxx11::string::operator+=((string *)(this + 0xa0),*pcVar5);
        local_14 = local_14 + 1;
      }
      *(undefined4 *)(this + 0x84) = 3;
    }
    else {
      iVar4 = ctype<char>::is(*(ctype<char> **)(this + 0x9c),0x800,cVar1);
      if (iVar4 == 0) {
        *(undefined4 *)(this + 0x84) = 1;
        std::__cxx11::string::assign((uint)(this + 0xa0),'\x01');
      }
      else {
        std::__cxx11::string::assign((uint)(this + 0xa0),'\x01');
        while( true ) {
          if ((*(int *)(this + 0x94) == *(int *)(this + 0x98)) ||
             (iVar4 = ctype<char>::is(*(ctype<char> **)(this + 0x9c),0x800,**(char **)(this + 0x94))
             , iVar4 == 0)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (!bVar2) break;
          pcVar5 = *(char **)(this + 0x94);
          *(char **)(this + 0x94) = pcVar5 + 1;
          std::__cxx11::string::operator+=((string *)(this + 0xa0),*pcVar5);
        }
        *(undefined4 *)(this + 0x84) = 4;
      }
    }
  }
  else {
    *(undefined4 *)(this + 0x84) = 1;
    std::__cxx11::string::assign((uint)(this + 0xa0),'\x01');
  }
  return;
}
