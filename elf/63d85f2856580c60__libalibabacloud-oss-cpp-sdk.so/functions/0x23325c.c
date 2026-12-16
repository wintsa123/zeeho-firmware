// 功能：实现 _M_scan_in_bracket：解析输入并执行相应处理流程；调用 __throw_regex_error、_M_eat_class、std::__cxx11::string::assign、_ScannerBase::_M_is_ecma、_ScannerBase::_M_is_awk，使用字符串 "Unexpected end of regex when in bracket expre…"，根据条件分支处理，读写参数对象字段。
// 名称：_M_scan_in_bracket
// 地址：0x23325c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Scanner<char>::_M_scan_in_bracket() */

void __thiscall std::__detail::_Scanner<char>::_M_scan_in_bracket(_Scanner<char> *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  code *pcVar5;

  if (*(int *)(this + 0x94) == *(int *)(this + 0x98)) {
    __throw_regex_error(4,"Unexpected end of regex when in bracket expression.");
  }
  pcVar4 = *(char **)(this + 0x94);
  *(char **)(this + 0x94) = pcVar4 + 1;
  cVar1 = *pcVar4;
  if (cVar1 == '-') {
    *(undefined4 *)(this + 0x84) = 0x1c;
  }
  else if (cVar1 == '[') {
    if (*(int *)(this + 0x94) == *(int *)(this + 0x98)) {
      __throw_regex_error(4,"Unexpected character class open bracket.");
    }
    if (**(char **)(this + 0x94) == '.') {
      *(undefined4 *)(this + 0x84) = 0x10;
      pcVar4 = *(char **)(this + 0x94);
      *(char **)(this + 0x94) = pcVar4 + 1;
      _M_eat_class(this,*pcVar4);
    }
    else if (**(char **)(this + 0x94) == ':') {
      *(undefined4 *)(this + 0x84) = 0xf;
      pcVar4 = *(char **)(this + 0x94);
      *(char **)(this + 0x94) = pcVar4 + 1;
      _M_eat_class(this,*pcVar4);
    }
    else if (**(char **)(this + 0x94) == '=') {
      *(undefined4 *)(this + 0x84) = 0x11;
      pcVar4 = *(char **)(this + 0x94);
      *(char **)(this + 0x94) = pcVar4 + 1;
      _M_eat_class(this,*pcVar4);
    }
    else {
      *(undefined4 *)(this + 0x84) = 1;
      std::__cxx11::string::assign((uint)(this + 0xa0),'\x01');
    }
  }
  else {
    if ((cVar1 == ']') &&
       ((iVar3 = _ScannerBase::_M_is_ecma((_ScannerBase *)this), iVar3 != 0 ||
        (this[0x90] != (_Scanner<char>)0x1)))) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      *(undefined4 *)(this + 0x84) = 0xb;
      *(undefined4 *)(this + 0x7c) = 0;
    }
    else {
      if ((cVar1 == '\\') &&
         ((iVar3 = _ScannerBase::_M_is_ecma((_ScannerBase *)this), iVar3 != 0 ||
          (iVar3 = _ScannerBase::_M_is_awk((_ScannerBase *)this), iVar3 != 0)))) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        if ((*(uint *)(this + 0xbc) & 1) == 0) {
          pcVar5 = *(code **)(this + 0xb8);
        }
        else {
          pcVar5 = *(code **)(*(int *)(this + (*(int *)(this + 0xbc) >> 1)) + *(int *)(this + 0xb8))
          ;
        }
        (*pcVar5)(this + (*(int *)(this + 0xbc) >> 1));
      }
      else {
        *(undefined4 *)(this + 0x84) = 1;
        std::__cxx11::string::assign((uint)(this + 0xa0),'\x01');
      }
    }
  }
  this[0x90] = (_Scanner<char>)0x0;
  return;
}
