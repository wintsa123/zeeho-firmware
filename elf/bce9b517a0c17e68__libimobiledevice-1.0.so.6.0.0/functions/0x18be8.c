// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 plist_get_node_type、plist_new_array、plist_new_string、plist_array_append_item、plist_copy，使用字符串 "DLMessageProcessMessage"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018be8
// 地址：0x18be8
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int FUN_00018be8(int *param_1,int param_2)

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
