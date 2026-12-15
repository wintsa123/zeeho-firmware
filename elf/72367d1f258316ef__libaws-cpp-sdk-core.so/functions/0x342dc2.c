// 功能：调用包装器：从 Any_data 取出目录项写入 map 的回调对象并执行。
// 名称：FUN_00342dc2
// 地址：0x342dc2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00342dc2(_Any_data *param_1,undefined4 param_2,undefined4 param_3)

{
  type_info **pptVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  switch(param_3) {
  case 0:
    pptVar1 = std::_Any_data::_M_access<std::type_info_const*>(param_1);
    *pptVar1 = (type_info *)&PTR_vtable_0065d600;
    break;
  case 1:
    puVar2 = (undefined4 *)FUN_00343176(param_1);
    uVar3 = FUN_00343154(param_2);
    *puVar2 = uVar3;
    break;
  case 2:
    FUN_0034318e(param_1,param_2);
    break;
  case 3:
    FUN_003431c6(param_1);
  }
  return 0;
}
