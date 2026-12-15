// 功能：调用 operator_new 分配对象存储空间。
// 名称：_M_clone
// 地址：0x3159c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::iostream* (*)()>::_M_clone(std::_Any_data&,
   std::_Any_data const&, std::integral_constant<bool, true>) */

void std::_Function_base::_Base_manager<std::iostream*(*)()>::_M_clone(_Any_data *param_1)

{
  iostream *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  piVar1 = __const_std___Any_data___M_access<std::iostream*(*)()>__const_();
  uVar4 = *(undefined4 *)piVar1;
  pvVar2 = (void *)_Any_data::_M_access(param_1);
  puVar3 = operator_new(4,pvVar2);
  *puVar3 = uVar4;
  return;
}
