// 功能：返回表达式 param_1 != (_func_void_aws_signable_ptr *)0x0 的值。
// 名称：_M_not_empty_function<void(aws_signable*)>
// 地址：0x3f28a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool std::_Function_base::_Base_manager<void (*)(aws_signable*)>::_M_not_empty_function<void
   (aws_signable*)>(void (*)(aws_signable*)) */

bool std::_Function_base::_Base_manager<void(*)(aws_signable*)>::
     _M_not_empty_function<void(aws_signable*)>(_func_void_aws_signable_ptr *param_1)

{
  return param_1 != (_func_void_aws_signable_ptr *)0x0;
}
