// 功能：实现 _M_eat_class：处理相关业务逻辑；调用 std::__cxx11::string::clear、__throw_regex_error，使用字符串 "Unexpected end of character class."，并访问全局量 LAB_0023455e，根据条件分支处理。
// 名称：_M_eat_class
// 地址：0x2344bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Scanner<char>::_M_eat_class(char) */

void __thiscall std::__detail::_Scanner<char>::_M_eat_class(_Scanner<char> *this,char param_1)

{
  bool bVar1;
  char *pcVar2;

  std::__cxx11::string::clear();
  while ((*(int *)(this + 0x94) != *(int *)(this + 0x98) && (param_1 != **(char **)(this + 0x94))))
  {
    pcVar2 = *(char **)(this + 0x94);
    *(char **)(this + 0x94) = pcVar2 + 1;
    std::__cxx11::string::operator+=((string *)(this + 0xa0),*pcVar2);
  }
  if (*(int *)(this + 0x94) != *(int *)(this + 0x98)) {
    pcVar2 = *(char **)(this + 0x94);
    *(char **)(this + 0x94) = pcVar2 + 1;
    if ((param_1 == *pcVar2) && (*(int *)(this + 0x94) != *(int *)(this + 0x98))) {
      pcVar2 = *(char **)(this + 0x94);
      *(char **)(this + 0x94) = pcVar2 + 1;
      if (*pcVar2 == ']') {
        bVar1 = false;
        goto LAB_0023455e;
      }
    }
  }
  bVar1 = true;
LAB_0023455e:
  if (bVar1) {
    if (param_1 == ':') {
      __throw_regex_error(1,"Unexpected end of character class.");
    }
    else {
      __throw_regex_error(0,"Unexpected end of character class.");
    }
  }
  return;
}
