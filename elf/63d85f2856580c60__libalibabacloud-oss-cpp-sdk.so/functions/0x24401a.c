// 功能：实现 transform_primary<char_const*>：转换、编码或序列化数据；调用 std::__cxx11::regex_traits<char>::transform_primary<char const*>、std::__cxx11::regex_traits<char>::transform_primary<char_const*>、std::use_facet<std::ctype<char>>、allocator、vector<char,std::allocator<char>>::…
// 名称：transform_primary<char_const*>
// 地址：0x24401a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string std::__cxx11::regex_traits<char>::transform_primary<char const*>(char
   const*, char const*) const */

char * std::__cxx11::regex_traits<char>::transform_primary<char_const*>(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *in_r2;
  char *in_r3;
  vector<char,std::allocator<char>> avStack_24 [12];
  allocator aaStack_18 [4];
  ctype *local_14;

  local_14 = std::use_facet<std::ctype<char>>(param_2);
  std::allocator<char>::allocator();
  vector<char,std::allocator<char>>::vector<char_const*,void>(avStack_24,in_r2,in_r3,aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  pcVar1 = (char *)vector<char,std::allocator<char>>::data(avStack_24);
  iVar2 = vector<char,std::allocator<char>>::data(avStack_24);
  iVar3 = vector<char,std::allocator<char>>::size(avStack_24);
  ctype<char>::tolower((ctype<char> *)local_14,pcVar1,(char *)(iVar3 + iVar2));
  vector<char,std::allocator<char>>::data(avStack_24);
  vector<char,std::allocator<char>>::data(avStack_24);
  vector<char,std::allocator<char>>::size(avStack_24);
  transform<char*>(param_1,param_2);
  vector<char,std::allocator<char>>::~vector(avStack_24);
  return param_1;
}
