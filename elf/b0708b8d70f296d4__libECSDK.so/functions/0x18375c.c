// 功能：实现 _M_manager：处理相关业务逻辑；调用 operator_new、operator_delete，按多分支选择处理路径，读写参数对象字段。
// 名称：_M_manager
// 地址：0x18375c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::_Bind<int
   (CarbitECSDK::ECHandler::*(CarbitECSDK::ECHandler*, std::_Placeholder<1>))(void*)>
   >::_M_manager(std::_Any_data&, std::_Any_data const&, std::_Manager_operation) */

undefined4
std::_Function_base::
_Base_manager<std::_Bind<int(CarbitECSDK::ECHandler::*(CarbitECSDK::ECHandler*,std::_Placeholder<1>))(void*)>>
::_M_manager(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  switch(param_3) {
  case 0:
    *param_1 = &_Bind<int(CarbitECSDK::ECHandler::*(CarbitECSDK::ECHandler*,std::_Placeholder<1>))(void*)>
                ::typeinfo;
    return 0;
  case 1:
    *param_1 = *param_2;
    return 0;
  case 2:
    param_2 = (undefined4 *)*param_2;
    puVar1 = operator_new(0xc);
    uVar2 = *param_2;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    *param_1 = puVar1;
    *puVar1 = uVar2;
    puVar1[1] = uVar3;
    puVar1[2] = uVar4;
    return 0;
  case 3:
    operator_delete((void *)*param_1);
  }
  return 0;
}
