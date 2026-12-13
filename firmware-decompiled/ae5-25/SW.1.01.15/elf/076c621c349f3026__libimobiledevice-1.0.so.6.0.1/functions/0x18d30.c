// 功能：功能未能确认；可见对 plist_get_node_type、plist_new_array 的调用。
// 名称：FUN_00018d30
// 地址：0x18d30
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int FUN_00018d30(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (((param_1 == (int *)0x0) || (param_2 == 0 || *param_1 == 0)) ||
     (iVar1 = plist_get_node_type(param_2), iVar1 != 5)) {
    iVar1 = -1;
  }
  else {
    uVar2 = plist_new_array();
    uVar3 = plist_new_string("DLMessageProcessMessage");
    plist_array_append_item(uVar2,uVar3);
    uVar3 = plist_copy(param_2);
    plist_array_append_item(uVar2,uVar3);
    iVar1 = property_list_service_send_binary_plist(*param_1,uVar2);
    if (5 < iVar1 + 5U) {
      iVar1 = -0x100;
    }
    plist_free(uVar2);
  }
  return iVar1;
}
