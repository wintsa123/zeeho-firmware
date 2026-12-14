// 功能：实现 mobilesync_ready_to_send_changes_from_computer：设置、写入或发送数据；调用 mobilesync_receive、plist_array_get_item、plist_get_string_val、strcmp、free，使用字符串 "SDMessageCancelSession"，并访问全局量 LAB_0001e1ce，根据条件分支处理。
// 名称：mobilesync_ready_to_send_changes_from_computer
// 地址：0x1e19c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void * mobilesync_ready_to_send_changes_from_computer(undefined4 *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *local_1c;
  char *local_18;
  void *local_14;

  if ((param_1 == (undefined4 *)0x0) || (param_1[2] == 0)) {
    return (void *)0xffffffff;
  }
  local_1c = (char *)param_1[1];
  if (local_1c != (char *)0x0) {
    return (void *)0xfffffff7;
  }
  local_18 = local_1c;
  pvVar1 = (void *)mobilesync_receive(param_1,&local_1c);
  pcVar4 = local_18;
  if (pvVar1 == (void *)0x0) {
    iVar2 = plist_array_get_item(local_1c,0);
    if (iVar2 == 0) {
      pvVar1 = (void *)0xfffffffe;
      pcVar4 = local_18;
      goto joined_r0x0001e238;
    }
    plist_get_string_val(iVar2,&local_18);
    pcVar4 = local_18;
    if (local_18 == (char *)0x0) {
      pvVar1 = (void *)0xfffffffe;
      goto LAB_0001e1ce;
    }
    iVar2 = strcmp(local_18,"SDMessageCancelSession");
    if (iVar2 == 0) {
      local_14 = pvVar1;
      uVar3 = plist_array_get_item(local_1c,2);
      pvVar1 = (void *)0xfffffff8;
      plist_get_string_val(uVar3,&local_14);
      free(local_14);
      pcVar4 = local_18;
      goto joined_r0x0001e238;
    }
    pvVar1 = (void *)0xfffffff6;
    iVar2 = strcmp(pcVar4,"SDMessageDeviceReadyToReceiveChanges");
    if (iVar2 == 0) {
      pvVar1 = (void *)FUN_00018cd0(*param_1,"Preparing to get changes for device");
      pcVar4 = local_18;
      if ((int)pvVar1 + 6U < 7) {
        if (pvVar1 == (void *)0x0) {
          param_1[1] = 1;
        }
      }
      else {
        pvVar1 = (void *)0xffffff00;
      }
      goto joined_r0x0001e238;
    }
  }
  else {
joined_r0x0001e238:
    local_18 = pcVar4;
    if (pcVar4 == (char *)0x0) goto LAB_0001e1ce;
  }
  free(pcVar4);
  local_18 = (char *)0x0;
LAB_0001e1ce:
  if (local_1c != (char *)0x0) {
    plist_free();
  }
  return pvVar1;
}
