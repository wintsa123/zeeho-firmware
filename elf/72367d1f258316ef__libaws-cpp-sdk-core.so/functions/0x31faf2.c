// 功能：对指向 对象 的区间调用析构函数，释放其资源
// 名称：__destroy<std::__cxx11::string*>
// 地址：0x31faf2
// 组件：libaws-cpp-sdk-core.so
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
