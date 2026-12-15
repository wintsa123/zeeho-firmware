// 功能：caseInsensitiveLess：执行函数调用运算。
// 名称：operator()
// 地址：0x1914ea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::caseInsensitiveLess::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&,
   std::__cxx11::string const&) const */

bool AlibabaCloud::OSS::caseInsensitiveLess::operator()(string *param_1,string *param_2)

{
  bool bVar1;
  byte *pbVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;

  local_14 = std::__cxx11::string::begin();
  local_18 = std::__cxx11::string::end();
  local_1c = std::__cxx11::string::begin();
  local_20 = std::__cxx11::string::end();
  while( true ) {
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_14,(__normal_iterator *)&local_18);
    if (!bVar1) {
      bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_1c,(__normal_iterator *)&local_20);
      return bVar1;
    }
    bVar1 = __gnu_cxx::operator==((__normal_iterator *)&local_1c,(__normal_iterator *)&local_20);
    if (bVar1) break;
    pbVar2 = (byte *)__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator*
                               ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_14);
    local_c = tolower((uint)*pbVar2);
    pbVar2 = (byte *)__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator*
                               ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_1c);
    local_10 = tolower((uint)*pbVar2);
    if (local_c != local_10) {
      return local_c < local_10;
    }
    __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator++
              ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_14);
    __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator++
              ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_1c);
  }
  return false;
}
