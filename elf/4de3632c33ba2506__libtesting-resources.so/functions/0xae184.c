// 功能：过滤字符串中 XML 1.0 不允许的字符，仅保留合法字符并返回新字符串。
// 名称：RemoveInvalidXmlCharacters
// 地址：0xae184
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::XmlUnitTestResultPrinter::RemoveInvalidXmlCharacters(std::__cxx11::string
   const&) */

string * testing::internal::XmlUnitTestResultPrinter::RemoveInvalidXmlCharacters(string *param_1)

{
  bool bVar1;
  uchar *puVar2;
  int iVar3;
  undefined4 local_10;
  undefined4 local_c;

  std::__cxx11::string::string(param_1);
  std::__cxx11::string::size();
  std::__cxx11::string::reserve((uint)param_1);
  local_10 = std::__cxx11::string::begin();
  while( true ) {
    local_c = std::__cxx11::string::end();
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_10,(__normal_iterator *)&local_c);
    if (!bVar1) break;
    puVar2 = (uchar *)__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator*
                                ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_10);
    iVar3 = IsValidXmlCharacter(*puVar2);
    if (iVar3 != 0) {
      __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator*
                ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_10);
      std::__cxx11::string::push_back((char)param_1);
    }
    __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator++
              ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_10);
  }
  return param_1;
}
