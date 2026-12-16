// 功能：依据 std::_Manager_operation 对 std::function 中 void(*)() 目标执行析构、复制或搬移，返回是否成功。
// 名称：_M_manager
// 地址：0x357658
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<void (*)()>::_M_manager(std::_Any_data&, std::_Any_data
   const&, std::_Manager_operation) */

undefined4
std::_Function_base::_Base_manager<void(*)()>::_M_manager
          (_Any_data *param_1,_Any_data *param_2,undefined4 param_3)

{
  type_info **pptVar1;
  undefined4 *extraout_r0;
  undefined4 uVar2;

  switch(param_3) {
  case 0:
    pptVar1 = _Any_data::_M_access<std::type_info_const*>(param_1);
    *pptVar1 = (type_info *)&(*)()::typeinfo;
    break;
  case 1:
    ____std___Any_data___M_access<void(**)()>___();
    uVar2 = _M_get_pointer(param_2);
    *extraout_r0 = uVar2;
    break;
  case 2:
    _M_clone(param_1,param_2);
    break;
  case 3:
    _M_destroy(param_1);
  }
  return 0;
}
