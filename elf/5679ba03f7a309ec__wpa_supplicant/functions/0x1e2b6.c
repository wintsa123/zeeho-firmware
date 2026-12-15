// 功能：将调用转交给 FUN_00020ae4。
// 名称：FUN_0001e2b6
// 地址：0x1e2b6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001e2b6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00020ae4(param_1,3,"CTRL-EVENT-EAP-STATUS status=\'%s\' parameter=\'%s\'",param_2,param_3,
               param_2,param_3);
  return;
}
