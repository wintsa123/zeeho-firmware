// 功能：实现 __destroy<std::__cxx11::string*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<std::__cxx11::string*>、__addressof<std::__cxx11::string>、_Destroy<std::__cxx11::string>，包含循环遍历，返回处理结果。
// 名称：__destroy<std::__cxx11::string*>
// 地址：0x18126c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<std::__cxx11::string*>(std::__cxx11::string*,
   std::__cxx11::string*) */

void std::_Destroy_aux<false>::__destroy<std::__cxx11::string*>(string *param_1,string *param_2)

{
  string *psVar1;
  string *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x18) {
    psVar1 = __addressof<std::__cxx11::string>(local_c);
    _Destroy<std::__cxx11::string>(psVar1);
  }
  return;
}
