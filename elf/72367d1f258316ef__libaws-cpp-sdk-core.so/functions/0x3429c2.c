// 功能：取出 std::function 保存的 DeepDeleteDirectory 删除回调目标，转调 FUN_00341d86 执行删除。
// 名称：FUN_003429c2
// 地址：0x3429c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003429c2(_Any_data *param_1,undefined4 param_2,undefined4 param_3)

{
  type_info **pptVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  switch(param_3) {
  case 0:
    pptVar1 = std::_Any_data::_M_access<std::type_info_const*>(param_1);
    *pptVar1 = (type_info *)&PTR_vtable_0065d620;
    break;
  case 1:
    puVar2 = (undefined4 *)FUN_00342e92(param_1);
    uVar3 = FUN_00342e70(param_2);
    *puVar2 = uVar3;
    break;
  case 2:
    FUN_00342eaa(param_1,param_2);
    break;
  case 3:
    FUN_00342ee2(param_1);
  }
  return 0;
}
