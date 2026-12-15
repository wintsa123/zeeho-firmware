// 功能：管理 std::function 中存储的 iostream*(*)() 函数指针：拷贝构造函数目标或处理销毁
// 名称：_M_manager
// 地址：0x315718
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::iostream* (*)()>::_M_manager(std::_Any_data&,
   std::_Any_data const&, std::_Manager_operation) */

undefined4
std::_Function_base::_Base_manager<std::iostream*(*)()>::_M_manager
          (_Any_data *param_1,_Any_data *param_2,undefined4 param_3)

{
  type_info **pptVar1;
  iostream *piVar2;
  undefined4 uVar3;

  switch(param_3) {
  case 0:
    pptVar1 = _Any_data::_M_access<std::type_info_const*>(param_1);
    *pptVar1 = (type_info *)&(*)()::typeinfo;
    break;
  case 1:
    piVar2 = ____std___Any_data___M_access<std::iostream*(**)()>___();
    uVar3 = _M_get_pointer(param_2);
    *(undefined4 *)piVar2 = uVar3;
    break;
  case 2:
    _M_clone(param_1,param_2);
    break;
  case 3:
    _M_destroy(param_1);
  }
  return 0;
}
