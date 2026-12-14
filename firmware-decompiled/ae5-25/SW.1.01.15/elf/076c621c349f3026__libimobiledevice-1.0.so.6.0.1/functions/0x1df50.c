// 功能：实现 mobilesync_get_all_records_from_device：查询、读取或获取所需数据；调用 plist_new_array、plist_new_string、plist_array_append_item、mobilesync_send、plist_free，使用字符串 "SDMessageGetAllRecordsFromDevice"，根据条件分支处理，读写参数对象字段。
// 名称：mobilesync_get_all_records_from_device
// 地址：0x1df50
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 mobilesync_get_all_records_from_device(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = plist_new_array();
    uVar2 = plist_new_string("SDMessageGetAllRecordsFromDevice");
    plist_array_append_item(iVar1,uVar2);
    uVar2 = plist_new_string(*(undefined4 *)(param_1 + 8));
    plist_array_append_item(iVar1,uVar2);
    uVar2 = mobilesync_send(param_1,iVar1);
    if (iVar1 != 0) {
      plist_free(iVar1);
    }
  }
  return uVar2;
}
