// 功能：功能未能确认；可见对 plist_get_node_type、plist_new_string 的调用。
// 名称：FUN_00019004
// 地址：0x19004
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void FUN_00019004(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  iVar1 = plist_get_node_type();
  if (iVar1 == 5) {
    uVar2 = plist_new_string(param_2);
    plist_dict_set_item(param_1,"Label",uVar2,param_4);
    return;
  }
  return;
}
