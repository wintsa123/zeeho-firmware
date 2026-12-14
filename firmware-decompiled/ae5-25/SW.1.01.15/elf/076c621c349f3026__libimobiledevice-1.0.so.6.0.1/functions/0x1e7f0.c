// 功能：实现 mobilebackup_request_backup：处理相关业务逻辑；调用 plist_new_dict、plist_get_node_type、plist_copy、plist_dict_set_item、plist_new_string，使用字符串 "BackupManifestKey"，并访问全局量 LAB_0001e8d6，根据条件分支处理。
// 名称：mobilebackup_request_backup
// 地址：0x1e7f0
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

char * mobilebackup_request_backup(int *param_1,int param_2,int param_3,char *param_4)

{
  char *__ptr;
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int local_20;
  char *local_1c;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_4 == (char *)0x0 || param_3 == 0)) {
    return (char *)0xffffffff;
  }
  if (param_2 == 0) {
    local_20 = plist_new_dict();
  }
  else {
    iVar1 = plist_get_node_type(param_2);
    if (iVar1 != 5) {
      return (char *)0xfffffffe;
    }
    iVar1 = plist_new_dict();
    local_20 = iVar1;
    uVar2 = plist_copy(param_2);
    plist_dict_set_item(iVar1,"BackupManifestKey",uVar2);
  }
  iVar1 = local_20;
  uVar2 = plist_new_string(param_3);
  plist_dict_set_item(iVar1,"BackupComputerBasePathKey",uVar2);
  iVar1 = local_20;
  uVar2 = plist_new_string("BackupMessageBackupRequest");
  plist_dict_set_item(iVar1,"BackupMessageTypeKey",uVar2);
  iVar1 = local_20;
  uVar2 = plist_new_string(param_4);
  plist_dict_set_item(iVar1,"BackupProtocolVersion",uVar2);
  pcVar3 = (char *)FUN_0001e63c(param_1,0,local_20);
  plist_free(local_20);
  local_20 = 0;
  if (pcVar3 != (char *)0x0) {
    return pcVar3;
  }
  pcVar3 = (char *)FUN_0001e5a8(param_1,"BackupMessageBackupReplyOK",&local_20);
  if (pcVar3 == (char *)0x0) {
    iVar1 = plist_dict_get_item(local_20,"BackupProtocolVersion");
    if ((iVar1 != 0) &&
       (local_1c = pcVar3, plist_get_string_val(iVar1,&local_1c), __ptr = local_1c,
       local_1c != (char *)0x0)) {
      iVar1 = strcmp(local_1c,param_4);
      if (iVar1 != 0) {
        pcVar3 = (char *)0xfffffffa;
        free(__ptr);
        goto LAB_0001e8d6;
      }
      free(__ptr);
    }
    pcVar3 = (char *)FUN_0001e63c(param_1,0,local_20);
  }
LAB_0001e8d6:
  if (local_20 == 0) {
    return pcVar3;
  }
  plist_free();
  return pcVar3;
}
