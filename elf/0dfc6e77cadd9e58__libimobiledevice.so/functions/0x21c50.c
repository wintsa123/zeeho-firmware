// 功能：实现 mobilesync_clear_all_records_on_device：清理、释放相关资源或注销对象；调用 plist_new_array、plist_new_string、plist_array_append_item、mobilesync_send、plist_free，使用字符串 "SDMessageClearAllRecordsOnDevice"，并访问全局量 LAB_00021d18，根据条件分支处理。
// 名称：mobilesync_clear_all_records_on_device
// 地址：0x21c50
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void * mobilesync_clear_all_records_on_device(int param_1)

{
  char *__s1;
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  void *local_1c;
  char *local_18;
  void *local_14 [2];

  if ((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) {
    return (void *)0xffffffff;
  }
  local_1c = (void *)0x0;
  local_18 = (char *)0x0;
  pvVar1 = (void *)plist_new_array();
  local_1c = pvVar1;
  uVar2 = plist_new_string("SDMessageClearAllRecordsOnDevice");
  plist_array_append_item(pvVar1,uVar2);
  pvVar1 = local_1c;
  uVar2 = plist_new_string(*(undefined4 *)(param_1 + 8));
  plist_array_append_item(pvVar1,uVar2);
  pvVar1 = local_1c;
  uVar2 = plist_new_string("___EmptyParameterString___");
  plist_array_append_item(pvVar1,uVar2);
  pvVar1 = (void *)mobilesync_send(param_1,local_1c);
  if (pvVar1 == (void *)0x0) {
    plist_free(local_1c);
    local_1c = pvVar1;
    pvVar1 = (void *)mobilesync_receive(param_1,&local_1c);
    if (pvVar1 == (void *)0x0) {
      iVar3 = plist_array_get_item(local_1c,0);
      if ((iVar3 != 0) &&
         (plist_get_string_val(iVar3,&local_18), __s1 = local_18, local_18 != (char *)0x0)) {
        iVar3 = strcmp(local_18,"SDMessageCancelSession");
        if (iVar3 == 0) {
          local_14[0] = pvVar1;
          uVar2 = plist_array_get_item(local_1c,2);
          pvVar1 = (void *)0xfffffffa;
          plist_get_string_val(uVar2,local_14);
          debug_info_real("mobilesync_clear_all_records_on_device","src/mobilesync.c",0x1d1,
                          "Device cancelled: %s",local_14[0]);
          free(local_14[0]);
          goto LAB_00021d18;
        }
        iVar3 = strcmp(__s1,"SDMessageDeviceWillClearAllRecords");
        pvVar1 = (void *)0x0;
        if (iVar3 == 0) goto LAB_00021d18;
      }
      pvVar1 = (void *)0xfffffffe;
    }
  }
LAB_00021d18:
  if (local_18 != (char *)0x0) {
    free(local_18);
    local_18 = (char *)0x0;
  }
  if (local_1c != (void *)0x0) {
    plist_free();
  }
  return pvVar1;
}
