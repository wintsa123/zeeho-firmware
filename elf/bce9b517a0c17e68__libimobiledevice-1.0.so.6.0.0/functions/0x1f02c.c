// 功能：实现 mobilebackup2_send_request：设置、写入或发送数据；调用 plist_new_dict、plist_new_string、plist_dict_set_item、plist_copy、strcmp，使用字符串 "TargetIdentifier"，根据条件分支处理，读写参数对象字段。
// 名称：mobilebackup2_send_request
// 地址：0x1f02c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4
mobilebackup2_send_request(int *param_1,char *param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_3 == 0 || param_2 == (char *)0x0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar1 = plist_new_dict();
    uVar2 = plist_new_string(param_3);
    plist_dict_set_item(uVar1,"TargetIdentifier",uVar2);
    if (param_4 != 0) {
      uVar2 = plist_new_string(param_4);
      plist_dict_set_item(uVar1,"SourceIdentifier",uVar2);
    }
    if (param_5 != 0) {
      uVar2 = plist_copy(param_5);
      plist_dict_set_item(uVar1,"Options",uVar2);
      iVar3 = strcmp(param_2,"Unback");
      if (iVar3 == 0) {
        iVar3 = plist_dict_get_item(param_5,"Password");
        if (iVar3 != 0) {
          uVar2 = plist_copy();
          plist_dict_set_item(uVar1,"Password",uVar2);
        }
        iVar3 = strcmp(param_2,"EnableCloudBackup");
      }
      else {
        iVar3 = strcmp(param_2,"EnableCloudBackup");
      }
      if ((iVar3 == 0) && (iVar3 = plist_dict_get_item(param_5,"CloudBackupState"), iVar3 != 0)) {
        uVar2 = plist_copy();
        plist_dict_set_item(uVar1,"CloudBackupState",uVar2);
      }
    }
    uVar2 = mobilebackup2_send_message(param_1,param_2,uVar1);
    plist_free(uVar1);
  }
  return uVar2;
}
