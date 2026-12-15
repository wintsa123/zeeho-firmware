// 功能：通过过程链接表转发对 std::_Function_base::_Base_manager::_M_not_empty_function 的调用。
// 名称：_M_not_empty_function<void(aws_signable*)>
// 地址：0x2fc448
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool std::_Function_base::_Base_manager<void(*)(aws_signable*)>::
     _M_not_empty_function<void(aws_signable*)>(_func_void_aws_signable_ptr *param_1)

{
  bool bVar1;

  bVar1 = _M_not_empty_function<void(aws_signable*)>(param_1);
  return bVar1;
}
