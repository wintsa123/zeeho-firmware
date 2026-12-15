// 功能：实现 _M_add_character_class：设置、写入或发送数据；调用 std::__cxx11::string::data、std::__cxx11::string::size、__cxx11::regex_traits<char>::lookup_classname<char_const*>、_RegexMask::_RegexMask、__throw_regex_error，使用字符串 "Invalid character class."，根据条件分支处理。
// 名称：_M_add_character_class
// 地址：0x23a4dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, false,
   false>::_M_add_character_class(std::__cxx11::string const&, bool) */

void __thiscall
std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::_M_add_character_class
          (_BracketMatcher<std::__cxx11::regex_traits<char>,false,false> *this,string *param_1,
          bool param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  regex_traits<char> *this_00;
  undefined4 local_20;
  undefined4 local_1c [2];

  this_00 = *(regex_traits<char> **)(this + 0x38);
  pcVar1 = (char *)std::__cxx11::string::data();
  iVar2 = std::__cxx11::string::data();
  iVar3 = std::__cxx11::string::size();
  local_20 = __cxx11::regex_traits<char>::lookup_classname<char_const*>
                       (this_00,pcVar1,(char *)(iVar2 + iVar3),false);
  __cxx11::regex_traits<char>::_RegexMask::_RegexMask((_RegexMask *)local_1c,0,'\0');
  iVar2 = __cxx11::regex_traits<char>::_RegexMask::operator==((_RegexMask *)&local_20,local_1c[0]);
  if (iVar2 != 0) {
    __throw_regex_error(0,"Invalid character class.");
  }
  if (param_2) {
    vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
    ::push_back((vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
                 *)(this + 0x24),(_RegexMask *)&local_20);
  }
  else {
    __cxx11::regex_traits<char>::_RegexMask::operator|=((_RegexMask *)(this + 0x30),local_20);
  }
  return;
}
