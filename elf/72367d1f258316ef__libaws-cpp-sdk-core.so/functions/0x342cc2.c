// 功能：调用包装器：从 Any_data 取出 DeepCopyDirectory 回调对象后调用其 operator()，转调文件复制函数。
// 名称：FUN_00342cc2
// 地址：0x342cc2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00342cc2(_Any_data *param_1,undefined4 param_2,undefined4 param_3)

{
  type_info **pptVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  switch(param_3) {
  case 0:
    pptVar1 = std::_Any_data::_M_access<std::type_info_const*>(param_1);
    *pptVar1 = (type_info *)&PTR_vtable_0065d608;
    break;
  case 1:
    puVar2 = (undefined4 *)FUN_003430ba(param_1);
    uVar3 = FUN_00343098(param_2);
    *puVar2 = uVar3;
    break;
  case 2:
    FUN_003430d2(param_1,param_2);
    break;
  case 3:
    FUN_00343104(param_1);
  }
  return 0;
}
