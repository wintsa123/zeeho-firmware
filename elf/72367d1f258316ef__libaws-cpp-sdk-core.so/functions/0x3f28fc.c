// 功能：_Function_handler：调用所包装的可调用对象。
// 名称：_M_invoke
// 地址：0x3f28fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_handler<void (aws_signable*), void (*)(aws_signable*)>::_M_invoke(std::_Any_data
   const&, aws_signable*&&) */

void std::_Function_handler<void(aws_signable*),void(*)(aws_signable*)>::_M_invoke
               (_Any_data *param_1,aws_signable **param_2)

{
  undefined4 *puVar1;
  aws_signable **ppaVar2;
  code *pcVar3;

  puVar1 = (undefined4 *)
           _Function_base::_Base_manager<void(*)(aws_signable*)>::_M_get_pointer(param_1);
  pcVar3 = (code *)*puVar1;
  ppaVar2 = forward<aws_signable*>((type *)param_2);
  (*pcVar3)(*ppaVar2);
  return;
}
