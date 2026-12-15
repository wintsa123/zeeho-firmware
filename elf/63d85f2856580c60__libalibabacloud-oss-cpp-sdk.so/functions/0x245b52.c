// 功能：实现 transform<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>：转换、编码或序列化数据；调用 __gnu_cxx::__normal_iterator<char*, std::__cxx11::string > >、std::use_facet<std::__cxx11::collate<char>>、allocator、__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>…
// 名称：transform<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
// 地址：0x245b52
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string
   std::__cxx11::regex_traits<char>::transform<__gnu_cxx::__normal_iterator<char*,
   std::__cxx11::string > >(__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char*, std::__cxx11::string >) const */

char * std::__cxx11::regex_traits<char>::
       transform<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
                 (char *param_1,locale *param_2,undefined4 param_3,undefined4 param_4)

{
  string asStack_30 [24];
  allocator<char> aaStack_18 [4];
  collate *local_14;

  local_14 = std::use_facet<std::__cxx11::collate<char>>(param_2);
  std::allocator<char>::allocator();
  string::string<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,void>
            (asStack_30,param_3,param_4,aaStack_18);
  std::allocator<char>::~allocator(aaStack_18);
  std::__cxx11::string::data();
  std::__cxx11::string::data();
  std::__cxx11::string::size();
  std::__cxx11::collate<char>::transform(param_1,(char *)local_14);
  std::__cxx11::string::~string(asStack_30);
  return param_1;
}
