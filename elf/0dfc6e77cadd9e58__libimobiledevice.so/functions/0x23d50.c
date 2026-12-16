// 功能：实现 restored_reboot：处理相关业务逻辑；调用 plist_new_dict、FUN_00023764、plist_new_string、plist_dict_set_item、restored_send，使用字符串 "Reboot"，根据条件分支处理，读写参数对象字段。
// 名称：restored_reboot
// 地址：0x23d50
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int restored_reboot(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r3;
  int iVar3;
  int local_14;

  if (param_1 == 0) {
    iVar2 = -1;
  }
  else {
    local_14 = 0;
    iVar3 = param_1;
    local_14 = plist_new_dict();
    FUN_00023764(local_14,*(undefined4 *)(param_1 + 8));
    iVar2 = local_14;
    uVar1 = plist_new_string("Reboot");
    plist_dict_set_item(iVar2,"Request",uVar1,extraout_r3,iVar3);
    iVar2 = restored_send(param_1,local_14);
    plist_free(local_14);
    local_14 = 0;
    if ((iVar2 == 0) && (iVar2 = restored_receive(param_1,&local_14), iVar2 == 0)) {
      if (local_14 == 0) {
        iVar2 = -3;
      }
      else {
        plist_free();
      }
    }
  }
  return iVar2;
}
