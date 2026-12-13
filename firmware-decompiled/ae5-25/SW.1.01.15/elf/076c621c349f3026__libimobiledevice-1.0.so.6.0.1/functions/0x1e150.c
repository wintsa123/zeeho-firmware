// 功能：功能未能确认；可见对 plist_new_array、plist_new_string 的调用。
// 名称：mobilesync_acknowledge_changes_from_device
// 地址：0x1e150
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 mobilesync_acknowledge_changes_from_device(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar1 = plist_new_array();
    uVar2 = plist_new_string("SDMessageAcknowledgeChangesFromDevice");
    plist_array_append_item(uVar1,uVar2);
    uVar2 = plist_new_string(*(undefined4 *)(param_1 + 8));
    plist_array_append_item(uVar1,uVar2);
    uVar2 = mobilesync_send(param_1,uVar1);
    plist_free(uVar1);
  }
  return uVar2;
}
