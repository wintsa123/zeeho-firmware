// 功能：返回表达式 param_1 != (_func_void_uint_longlong_longlong_void_ptr *)0x0 的值。
// 名称：_M_not_empty_function<void(unsigned_int,long_long,long_long,void*)>
// 地址：0x21eb96
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* bool std::_Function_base::_Base_manager<void (*)(unsigned int, long long, long long,
   void*)>::_M_not_empty_function<void (unsigned int, long long, long long, void*)>(void
   (*)(unsigned int, long long, long long, void*)) */

bool std::_Function_base::_Base_manager<void(*)(unsigned_int,long_long,long_long,void*)>::
     _M_not_empty_function<void(unsigned_int,long_long,long_long,void*)>
               (_func_void_uint_longlong_longlong_void_ptr *param_1)

{
  return param_1 != (_func_void_uint_longlong_longlong_void_ptr *)0x0;
}
