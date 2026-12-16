// 功能：std::function 管理器的类型擦除操作：管理 GetAllFilePathsInDirectory 收集回调对象的生命周期。
// 名称：FUN_00342ac2
// 地址：0x342ac2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00342ac2(_Any_data *param_1,undefined4 param_2,undefined4 param_3)

{
  type_info **pptVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  switch(param_3) {
  case 0:
    pptVar1 = std::_Any_data::_M_access<std::type_info_const*>(param_1);
    *pptVar1 = (type_info *)&PTR_vtable_0065d618;
    break;
  case 1:
    puVar2 = (undefined4 *)FUN_00342f4e(param_1);
    uVar3 = FUN_00342f2c(param_2);
    *puVar2 = uVar3;
    break;
  case 2:
    FUN_00342f66(param_1,param_2);
    break;
  case 3:
    FUN_00342f98(param_1);
  }
  return 0;
}
