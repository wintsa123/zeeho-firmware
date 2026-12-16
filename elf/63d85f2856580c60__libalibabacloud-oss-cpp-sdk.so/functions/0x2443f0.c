// 功能：实现 __destroy<std::pair<std::__cxx11::string,std::__cxx11::string>*>：清理、释放相关资源或注销对象；调用 __destroy<std::pair<std::__cxx11::string, std::__cxx11::string >*>、__addressof<std::pair<std::__cxx11::string,std::__cxx11::string>>、_Destroy<std::pair<std::__cxx11::strin…
// 名称：__destroy<std::pair<std::__cxx11::string,std::__cxx11::string>*>
// 地址：0x2443f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<std::pair<std::__cxx11::string, std::__cxx11::string
   >*>(std::pair<std::__cxx11::string, std::__cxx11::string >*, std::pair<std::__cxx11::string,
   std::__cxx11::string >*) */

void std::_Destroy_aux<false>::__destroy<std::pair<std::__cxx11::string,std::__cxx11::string>*>
               (pair *param_1,pair *param_2)

{
  pair *ppVar1;
  pair *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x30) {
    ppVar1 = __addressof<std::pair<std::__cxx11::string,std::__cxx11::string>>(local_c);
    _Destroy<std::pair<std::__cxx11::string,std::__cxx11::string>>(ppVar1);
  }
  return;
}
