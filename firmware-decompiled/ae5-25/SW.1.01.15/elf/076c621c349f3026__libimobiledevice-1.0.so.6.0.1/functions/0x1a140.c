// 功能：实现 lockdownd_deactivate：处理相关业务逻辑；调用 plist_new_dict、FUN_00019004、plist_new_string、plist_dict_set_item、lockdownd_send，使用字符串 "Deactivate"，根据条件分支处理，读写参数对象字段。
// 名称：lockdownd_deactivate
// 地址：0x1a140
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 lockdownd_deactivate(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;

  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 8) == 0) {
    uVar2 = 0xfffffff7;
  }
  else {
    local_14 = plist_new_dict();
    FUN_00019004(local_14,*(undefined4 *)(param_1 + 0x10));
    iVar1 = local_14;
    uVar2 = plist_new_string("Deactivate");
    plist_dict_set_item(iVar1,"Request",uVar2);
    lockdownd_send(param_1,local_14);
    plist_free(local_14);
    local_14 = 0;
    lockdownd_receive(param_1,&local_14);
    if (local_14 == 0) {
      uVar2 = 0xfffffffd;
    }
    else {
      uVar2 = FUN_00018f24(local_14,"Deactivate");
      plist_free(local_14);
    }
  }
  return uVar2;
}
