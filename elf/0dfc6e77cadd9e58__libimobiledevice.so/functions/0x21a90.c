// 功能：实现 mobilesync_finish：处理相关业务逻辑；调用 plist_new_array、plist_new_string、plist_array_append_item、mobilesync_send、plist_free，使用字符串 "SDMessageFinishSessionOnDevice"，根据条件分支处理，读写参数对象字段。
// 名称：mobilesync_finish
// 地址：0x21a90
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int mobilesync_finish(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_18;
  void *local_14;
  undefined4 uStack_10;

  if ((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) {
    return -1;
  }
  local_18 = 0;
  local_14 = (void *)0x0;
  uStack_10 = param_3;
  iVar1 = plist_new_array();
  local_18 = iVar1;
  uVar2 = plist_new_string("SDMessageFinishSessionOnDevice");
  plist_array_append_item(iVar1,uVar2);
  iVar1 = local_18;
  uVar2 = plist_new_string(*(undefined4 *)(param_1 + 8));
  plist_array_append_item(iVar1,uVar2);
  iVar1 = mobilesync_send(param_1,local_18);
  if (iVar1 == 0) {
    plist_free(local_18);
    local_18 = iVar1;
    iVar1 = mobilesync_receive(param_1,&local_18);
    if ((iVar1 == 0) &&
       ((iVar3 = plist_array_get_item(local_18,0), iVar3 == 0 ||
        (plist_get_string_val(iVar3,&local_14), local_14 == (void *)0x0)))) {
      iVar1 = -2;
    }
  }
  if (local_14 != (void *)0x0) {
    free(local_14);
    local_14 = (void *)0x0;
  }
  if (local_18 != 0) {
    plist_free();
  }
  free(*(void **)(param_1 + 8));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return iVar1;
}
