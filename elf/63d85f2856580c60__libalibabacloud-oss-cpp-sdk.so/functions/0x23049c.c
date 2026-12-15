// 功能：reverse_iterator：执行递增操作。
// 名称：operator++
// 地址：0x23049c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::reverse_iterator<__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >
   >::TEMPNAMEPLACEHOLDERVALUE() */

reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> * __thiscall
std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::operator++
          (reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> *this)

{
  __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator--
            ((__normal_iterator<char*,std::__cxx11::string> *)this);
  return this;
}
