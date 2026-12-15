// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Any_data::_M_access<std::type_info_const*>、FUN_002a5daa、FUN_002a5d88、FUN_002a5dc2、FUN_002a5dec，操作全局量 PTR_vtable_00344c14，按多分支选择处理路径，返回处理结果。
// 名称：FUN_0029ba3a
// 地址：0x29ba3a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029ba3a(_Any_data *param_1,undefined4 param_2,undefined4 param_3)

{
  type_info **pptVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  switch(param_3) {
  case 0:
    pptVar1 = std::_Any_data::_M_access<std::type_info_const*>(param_1);
    *pptVar1 = (type_info *)&PTR_vtable_00344c14;
    break;
  case 1:
    puVar2 = (undefined4 *)FUN_002a5daa(param_1);
    uVar3 = FUN_002a5d88(param_2);
    *puVar2 = uVar3;
    break;
  case 2:
    FUN_002a5dc2(param_1,param_2);
    break;
  case 3:
    FUN_002a5dec(param_1);
  }
  return 0;
}
