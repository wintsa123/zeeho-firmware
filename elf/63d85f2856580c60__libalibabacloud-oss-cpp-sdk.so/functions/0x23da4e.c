// 功能：实现 _Destroy<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::pair<std::__cxx11::string,std…：清理、释放相关资源或注销对象；调用 std::pair<std::__cxx11::string, std::__cxx11::string > >、std::pair<std::__cxx11::string,std::__cxx11::string>>、_Destroy<std::pair<std::__…
// 名称：_Destroy<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::pair<std::__cxx11::string,std::__cxx11::string>>
// 地址：0x23da4e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::pair<std::__cxx11::string, std::__cxx11::string >*,
   std::pair<std::__cxx11::string, std::__cxx11::string > >(std::pair<std::__cxx11::string,
   std::__cxx11::string >*, std::pair<std::__cxx11::string, std::__cxx11::string >*,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > >&) */

void std::
     _Destroy<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::pair<std::__cxx11::string,std::__cxx11::string>>
               (pair *param_1,pair *param_2,allocator *param_3)

{
  _Destroy<std::pair<std::__cxx11::string,std::__cxx11::string>*>(param_1,param_2);
  return;
}
