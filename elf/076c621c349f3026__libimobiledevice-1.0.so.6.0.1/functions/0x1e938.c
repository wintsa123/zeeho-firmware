// 功能：实现 mobilebackup_request_restore：处理相关业务逻辑；调用 plist_get_node_type、plist_new_dict、plist_copy、plist_dict_set_item、plist_new_string，使用字符串 "BackupManifestKey"，根据条件分支处理，返回处理结果。
// 名称：mobilebackup_request_restore
// 地址：0x1e938
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

char * mobilebackup_request_restore(int *param_1,int param_2,uint param_3,char *param_4)

{
  char *__ptr;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  uint local_28;
  char *local_24 [2];

  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    uVar5 = (uint)(param_4 == (char *)0x0);
    if (param_2 == 0) {
      uVar5 = 1;
    }
    if (uVar5 == 0) {
      iVar1 = plist_get_node_type(param_2);
      if (iVar1 != 5) {
        return (char *)0xfffffffe;
      }
      uVar2 = plist_new_dict();
      local_28 = uVar2;
      uVar3 = plist_copy(param_2);
      plist_dict_set_item(uVar2,"BackupManifestKey",uVar3);
      uVar2 = local_28;
      uVar3 = plist_new_string("kBackupMessageRestoreRequest");
      plist_dict_set_item(uVar2,"BackupMessageTypeKey",uVar3);
      uVar2 = local_28;
      uVar3 = plist_new_string(param_4);
      plist_dict_set_item(uVar2,"BackupProtocolVersion",uVar3);
      uVar2 = local_28;
      uVar3 = plist_new_bool(param_3 & 1);
      plist_dict_set_item(uVar2,"BackupNotifySpringBoard",uVar3);
      uVar2 = local_28;
      uVar3 = plist_new_bool((param_3 & 3) >> 1);
      plist_dict_set_item(uVar2,"BackupPreserveSettings",uVar3);
      uVar2 = local_28;
      uVar3 = plist_new_bool((param_3 & 7) >> 2);
      plist_dict_set_item(uVar2,"BackupPreserveCameraRoll",uVar3);
      pcVar4 = (char *)FUN_0001e63c(param_1,0,local_28);
      plist_free(local_28);
      if (pcVar4 != (char *)0x0) {
        return pcVar4;
      }
      local_28 = uVar5;
      pcVar4 = (char *)FUN_0001e5a8(param_1,"BackupMessageRestoreReplyOK",&local_28);
      if (((pcVar4 == (char *)0x0) &&
          (iVar1 = plist_dict_get_item(local_28,"BackupProtocolVersion"), iVar1 != 0)) &&
         (local_24[0] = pcVar4, plist_get_string_val(iVar1,local_24), __ptr = local_24[0],
         local_24[0] != (char *)0x0)) {
        iVar1 = strcmp(local_24[0],param_4);
        pcVar4 = (char *)0x0;
        if (iVar1 != 0) {
          pcVar4 = (char *)0xfffffffa;
        }
        free(__ptr);
      }
      if (local_28 == 0) {
        return pcVar4;
      }
      plist_free();
      return pcVar4;
    }
  }
  return (char *)0xffffffff;
}
