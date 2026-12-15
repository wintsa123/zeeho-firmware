// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<std::pair<std::__cxx11::string,std::__cxx11::string>*>
// 地址：0x16c010
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<std::pair<std::__cxx11::string,std::__cxx11::string>*>
               (pair *param_1,pair *param_2)

{
  __destroy<std::pair<std::__cxx11::string,std::__cxx11::string>*>(param_1,param_2);
  return;
}
