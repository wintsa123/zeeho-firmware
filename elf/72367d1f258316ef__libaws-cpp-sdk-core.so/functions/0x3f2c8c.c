// 功能：_Base_manager：取得内部指针。
// 名称：_M_get_pointer
// 地址：0x3f2c8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<void (*)(aws_signable*)>::_M_get_pointer(std::_Any_data
   const&) */

undefined4
std::_Function_base::_Base_manager<void(*)(aws_signable*)>::_M_get_pointer(_Any_data *param_1)

{
  aws_signable *extraout_r0;
  undefined4 extraout_r0_00;

  __const_std___Any_data___M_access<void(*)(aws_signable*)>__const_((aws_signable *)param_1);
  __const_std____addressof<void(*const)(aws_signable*)>_void__const___aws_signable____(extraout_r0);
  return extraout_r0_00;
}
