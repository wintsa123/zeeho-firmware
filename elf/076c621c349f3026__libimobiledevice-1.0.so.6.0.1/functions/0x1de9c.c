// 功能：实现 mobilesync_finish：处理相关业务逻辑；调用 plist_new_array、plist_new_string、plist_array_append_item、mobilesync_send、plist_free，使用字符串 "SDMessageFinishSessionOnDevice"，并访问全局量 LAB_0001dee6，根据条件分支处理。
// 名称：mobilesync_finish
// 地址：0x1de9c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int mobilesync_finish(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_18;
  void *local_14 [2];

  if ((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) {
    return -1;
  }
  local_18 = 0;
  local_14[0] = (void *)0x0;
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
    if (iVar1 != 0) goto LAB_0001dee6;
    iVar3 = plist_array_get_item(local_18,0);
    if (iVar3 == 0) {
      iVar1 = -2;
      goto LAB_0001dee6;
    }
    plist_get_string_val(iVar3,local_14);
    if (local_14[0] == (void *)0x0) {
      iVar1 = -2;
      goto LAB_0001deea;
    }
  }
  else {
LAB_0001dee6:
    if (local_14[0] == (void *)0x0) goto LAB_0001deea;
  }
  free(local_14[0]);
  local_14[0] = (void *)0x0;
LAB_0001deea:
  if (local_18 != 0) {
    plist_free();
  }
  free(*(void **)(param_1 + 8));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return iVar1;
}
