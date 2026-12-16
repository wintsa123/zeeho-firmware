// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、FUN_00019868、operator_new、FUN_0001b4b0、android::RefBase::incStrong，使用字符串 "[ServiceFramework]"，并访问全局量 PTR_FUN_0001b620_1_0002e14c，读写参数对象字段。
// 名称：FUN_0001b838
// 地址：0x1b838
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001b838(undefined4 *param_1,string *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  string asStack_38 [24];

  *param_1 = &PTR_FUN_0001b620_1_0002e14c;
  std::__cxx11::string::string((string *)(param_1 + 1),param_2);
  FUN_00019868(param_1 + 7,param_3);
  piVar1 = operator_new(0x18);
  FUN_0001b4b0(piVar1,param_1);
  iVar2 = *piVar1;
  param_1[8] = piVar1;
  android::RefBase::incStrong((void *)(*(int *)(iVar2 + -0xc) + (int)piVar1));
  param_1[9] = &PTR_FUN_00018060_1_0002e040;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_Rb_tree((_Rb_tree *)(param_1 + 10));
  param_1[0x10] = 0;
  param_1[0x11] = param_5;
  std::__cxx11::string::string(asStack_38,param_2);
  piVar1 = operator_new(0x28);
  FUN_0001b458(piVar1,asStack_38,param_5);
  iVar2 = *piVar1;
  param_1[0x12] = piVar1;
  android::RefBase::incStrong((void *)(*(int *)(iVar2 + -0xc) + (int)piVar1));
  std::__cxx11::string::_M_dispose();
  FUN_000170b4(param_1 + 0x14);
  FUN_0001631c(asStack_38,"[ServiceFramework]","SubServiceProxy","SubServiceProxy",0);
  (**(code **)(*(int *)param_1[7] + 0x18))((int *)param_1[7],param_1 + 0x12,0,0);
  DAT_0002f384 = DAT_0002f384 + 1;
  param_1[0x13] = DAT_0002f384;
  FUN_000163f4(asStack_38);
  return param_1;
}
