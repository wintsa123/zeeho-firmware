// 功能：实现 mobilebackup_send_restore_complete：设置、写入或发送数据；调用 FUN_0001e63c、mobilebackup_receive、plist_free、plist_get_node_type、plist_array_get_size，使用字符串 "BackupMessageRestoreComplete"，并访问全局量 LAB_0001eae8，根据条件分支处理。
// 名称：mobilebackup_send_restore_complete
// 地址：0x1eaac
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

char * mobilebackup_send_restore_complete(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *local_18;
  char *local_14 [2];

  local_18 = (char *)FUN_0001e63c(param_1,"BackupMessageRestoreComplete",0);
  if (local_18 != (char *)0x0) {
    return local_18;
  }
  pcVar1 = (char *)mobilebackup_receive(param_1,&local_18);
  if (pcVar1 != (char *)0x0) {
    if (local_18 == (char *)0x0) {
      return pcVar1;
    }
LAB_0001eae8:
    plist_free();
    return pcVar1;
  }
  if (local_18 == (char *)0x0) {
    return (char *)0xfffffffe;
  }
  iVar2 = plist_get_node_type();
  if ((iVar2 != 4) || (iVar2 = plist_array_get_size(local_18), iVar2 != 2)) {
    pcVar1 = (char *)0xfffffffe;
    if (local_18 == (char *)0x0) {
      return (char *)0xfffffffe;
    }
    goto LAB_0001eae8;
  }
  iVar2 = plist_array_get_item(local_18,0);
  local_14[0] = pcVar1;
  if (iVar2 != 0) {
    iVar3 = plist_get_node_type();
    if (iVar3 == 3) {
      plist_get_string_val(iVar2,local_14);
    }
    if ((local_14[0] != (char *)0x0) &&
       (iVar2 = strcmp(local_14[0],"DLMessageDisconnect"), iVar2 == 0)) {
      FUN_00018a88(*param_1);
      *param_1 = 0;
      pcVar1 = (char *)0x0;
      goto LAB_0001eb26;
    }
  }
  pcVar1 = (char *)0xfffffffe;
LAB_0001eb26:
  plist_free(local_18);
  if (local_14[0] != (char *)0x0) {
    free(local_14[0]);
  }
  return pcVar1;
}
