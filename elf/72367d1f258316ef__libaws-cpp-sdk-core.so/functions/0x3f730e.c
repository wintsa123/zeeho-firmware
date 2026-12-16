// 功能：销毁 _Sp_counted_ptr_inplace<HttpClientStream> 控制块：调用 FUN_003f70ac 析构内嵌 allocator，再调用 _Sp_counted_base 析构。
// 名称：FUN_003f730e
// 地址：0x3f730e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_003f730e(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_003f730e_1_0065beb4;
  FUN_003f70ac(param_1 + 0xc);
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base(param_1);
  return param_1;
}
