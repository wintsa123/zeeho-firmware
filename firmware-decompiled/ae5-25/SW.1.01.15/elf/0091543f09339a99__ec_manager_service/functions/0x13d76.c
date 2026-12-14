// 功能：动作名匹配函数（AccWakeSuccessNotice）：取动作对象的动作名字符串，与 FUN_00015c20 构造的 "AccWakeSuccessNotice" 比较并返回是否相等。
// 名称：FUN_00013d76
// 地址：0x13d76
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 FUN_00013d76(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [24];

  (**(code **)(*param_2 + 0x10))(auStack_40);
  FUN_00015c20(auStack_28);
  uVar1 = FUN_00013b2c(auStack_40,auStack_28);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return uVar1;
}
