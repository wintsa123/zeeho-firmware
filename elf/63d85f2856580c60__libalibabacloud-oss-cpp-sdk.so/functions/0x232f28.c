// 功能：实现 _M_scan_normal：解析输入并执行相应处理流程；调用 narrow、strchr、std::__cxx11::string::assign、__throw_regex_error、_ScannerBase::_M_is_basic，使用字符串 "Unexpected end of regex when escaping."，根据条件分支处理，包含循环遍历。
// 名称：_M_scan_normal
// 地址：0x232f28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Scanner<char>::_M_scan_normal() */

void __thiscall std::__detail::_Scanner<char>::_M_scan_normal(_Scanner<char> *this)

{
  bool bVar1;
  char cVar2;
  _Scanner<char> _Var3;
  int iVar4;
  char *pcVar5;
  code *pcVar6;
  _Scanner<char> *local_18;
  char local_11;

  pcVar5 = *(char **)(this + 0x94);
  *(char **)(this + 0x94) = pcVar5 + 1;
  local_11 = *pcVar5;
  pcVar5 = *(char **)(this + 0x8c);
  iVar4 = ctype<char>::narrow(*(ctype<char> **)(this + 0x9c),local_11,' ');
  pcVar5 = strchr(pcVar5,iVar4);
  if (pcVar5 == (char *)0x0) {
    *(undefined4 *)(this + 0x84) = 1;
    std::__cxx11::string::assign((uint)(this + 0xa0),'\x01');
  }
  else {
    if (local_11 == '\\') {
      if (*(int *)(this + 0x94) == *(int *)(this + 0x98)) {
        __throw_regex_error(2,"Unexpected end of regex when escaping.");
      }
      cVar2 = _ScannerBase::_M_is_basic((_ScannerBase *)this);
      if ((cVar2 == '\x01') &&
         (((**(char **)(this + 0x94) == '(' || (**(char **)(this + 0x94) == ')')) ||
          (**(char **)(this + 0x94) == '{')))) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        if ((*(uint *)(this + 0xbc) & 1) == 0) {
          pcVar6 = *(code **)(this + 0xb8);
        }
        else {
          pcVar6 = *(code **)(*(int *)(this + (*(int *)(this + 0xbc) >> 1)) + *(int *)(this + 0xb8))
          ;
        }
        (*pcVar6)(this + (*(int *)(this + 0xbc) >> 1));
        return;
      }
      pcVar5 = *(char **)(this + 0x94);
      *(char **)(this + 0x94) = pcVar5 + 1;
      local_11 = *pcVar5;
    }
    if (local_11 == '(') {
      iVar4 = _ScannerBase::_M_is_ecma((_ScannerBase *)this);
      if ((iVar4 == 0) || (**(char **)(this + 0x94) != '?')) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        *(int *)(this + 0x94) = *(int *)(this + 0x94) + 1;
        if (*(int *)(this + 0x94) == *(int *)(this + 0x98)) {
          __throw_regex_error(5,"Unexpected end of regex when in an open parenthesis.");
        }
        if (**(char **)(this + 0x94) == ':') {
          *(int *)(this + 0x94) = *(int *)(this + 0x94) + 1;
          *(undefined4 *)(this + 0x84) = 6;
        }
        else if (**(char **)(this + 0x94) == '=') {
          *(int *)(this + 0x94) = *(int *)(this + 0x94) + 1;
          *(undefined4 *)(this + 0x84) = 7;
          std::__cxx11::string::assign((uint)(this + 0xa0),'\x01');
        }
        else if (**(char **)(this + 0x94) == '!') {
          *(int *)(this + 0x94) = *(int *)(this + 0x94) + 1;
          *(undefined4 *)(this + 0x84) = 7;
          std::__cxx11::string::assign((uint)(this + 0xa0),'\x01');
        }
        else {
          __throw_regex_error(5,"Invalid special open parenthesis.");
        }
      }
      else {
        iVar4 = regex_constants::operator&(*(undefined4 *)(this + 0x80),2);
        if (iVar4 == 0) {
          *(undefined4 *)(this + 0x84) = 5;
        }
        else {
          *(undefined4 *)(this + 0x84) = 6;
        }
      }
    }
    else if (local_11 == ')') {
      *(undefined4 *)(this + 0x84) = 8;
    }
    else if (local_11 == '[') {
      *(undefined4 *)(this + 0x7c) = 2;
      this[0x90] = (_Scanner<char>)0x1;
      if ((*(int *)(this + 0x94) == *(int *)(this + 0x98)) || (**(char **)(this + 0x94) != '^')) {
        *(undefined4 *)(this + 0x84) = 9;
      }
      else {
        *(undefined4 *)(this + 0x84) = 10;
        *(int *)(this + 0x94) = *(int *)(this + 0x94) + 1;
      }
    }
    else if (local_11 == '{') {
      *(undefined4 *)(this + 0x7c) = 1;
      *(undefined4 *)(this + 0x84) = 0xc;
    }
    else if ((local_11 == ']') || (local_11 == '}')) {
      *(undefined4 *)(this + 0x84) = 1;
      std::__cxx11::string::assign((uint)(this + 0xa0),'\x01');
    }
    else {
      _Var3 = (_Scanner<char>)ctype<char>::narrow(*(ctype<char> **)(this + 0x9c),local_11,'\0');
      for (local_18 = this; *local_18 != (_Scanner<char>)0x0; local_18 = local_18 + 8) {
        if (_Var3 == *local_18) {
          *(undefined4 *)(this + 0x84) = *(undefined4 *)(local_18 + 4);
          return;
        }
      }
    }
  }
  return;
}
