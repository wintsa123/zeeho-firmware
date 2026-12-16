// 功能：实现 mobilebackup_send_restore_complete：设置、写入或发送数据；调用 FUN_0001c28c、mobilebackup_receive、plist_get_node_type、plist_array_get_size、plist_array_get_item，使用字符串 "BackupMessageRestoreComplete"，根据条件分支处理，返回处理结果。
// 名称：mobilebackup_send_restore_complete
// 地址：0x1c7e0
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

char * mobilebackup_send_restore_complete(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *local_18;
  char *local_14;

  local_18 = param_1;
  local_14 = param_2;
  local_18 = (char *)FUN_0001c28c(param_1,"BackupMessageRestoreComplete",0);
  if (local_18 != (char *)0x0) {
    return local_18;
  }
  pcVar1 = (char *)mobilebackup_receive(param_1,&local_18);
  if (pcVar1 == (char *)0x0) {
    if (local_18 == (char *)0x0) {
      return (char *)0xfffffffe;
    }
    iVar2 = plist_get_node_type();
    if ((iVar2 == 4) && (iVar2 = plist_array_get_size(local_18), iVar2 == 2)) {
      iVar2 = plist_array_get_item(local_18,0);
      local_14 = pcVar1;
      if ((iVar2 != 0) && (iVar3 = plist_get_node_type(), iVar3 == 3)) {
        plist_get_string_val(iVar2,&local_14);
      }
      if ((local_14 == (char *)0x0) || (iVar2 = strcmp(local_14,"DLMessageDisconnect"), iVar2 != 0))
      {
        debug_info_real("mobilebackup_send_restore_complete","src/mobilebackup.c",0x18c,
                        "ERROR: Malformed plist received:");
        pcVar1 = (char *)0xfffffffe;
        debug_plist_real("mobilebackup_send_restore_complete","src/mobilebackup.c",0x18d,local_18);
      }
      else {
        device_link_service_client_free(*(undefined4 *)param_1);
        param_1[0] = '\0';
        param_1[1] = '\0';
        param_1[2] = '\0';
        param_1[3] = '\0';
        pcVar1 = (char *)0x0;
      }
      plist_free(local_18);
      if (local_14 == (char *)0x0) {
        return pcVar1;
      }
      free(local_14);
      return pcVar1;
    }
  }
  if (local_18 != (char *)0x0) {
    debug_info_real("mobilebackup_send_restore_complete","src/mobilebackup.c",0x176,
                    "ERROR: Did not receive DLMessageDisconnect:");
    debug_plist_real("mobilebackup_send_restore_complete","src/mobilebackup.c",0x177,local_18);
    plist_free(local_18);
  }
  if (pcVar1 == (char *)0x0) {
    pcVar1 = (char *)0xfffffffe;
  }
  return pcVar1;
}
