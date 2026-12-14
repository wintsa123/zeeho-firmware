// 功能：实现 mobilesync_send_changes：设置、写入或发送数据；调用 plist_get_node_type、plist_new_array、plist_new_string、plist_array_append_item、plist_copy，使用字符串 "SDMessageProcessChanges"，根据条件分支处理，读写参数对象字段。
// 名称：mobilesync_send_changes
// 地址：0x1e278
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 mobilesync_send_changes(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (((param_1 == 0) || (param_2 == 0 || *(int *)(param_1 + 8) == 0)) ||
     (iVar1 = plist_get_node_type(param_2), iVar1 != 5)) {
    uVar2 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 4) == 1) {
    uVar3 = *(undefined4 *)(param_1 + 8);
    iVar1 = plist_new_array();
    uVar2 = plist_new_string("SDMessageProcessChanges");
    plist_array_append_item(iVar1,uVar2);
    uVar2 = plist_new_string(uVar3);
    plist_array_append_item(iVar1,uVar2);
    uVar2 = plist_copy(param_2);
    plist_array_append_item(iVar1,uVar2);
    uVar2 = plist_new_bool(param_3 == 0);
    plist_array_append_item(iVar1,uVar2);
    if (param_4 == 0) {
      uVar2 = plist_new_string("___EmptyParameterString___");
      plist_array_append_item(iVar1,uVar2);
    }
    else {
      uVar2 = plist_copy(param_4);
      plist_array_append_item(iVar1,uVar2);
    }
    uVar2 = mobilesync_send(param_1,iVar1);
    if (iVar1 != 0) {
      plist_free(iVar1);
    }
  }
  else {
    uVar2 = 0xfffffff7;
  }
  return uVar2;
}
