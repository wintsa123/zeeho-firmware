// 功能：实现 lockdownd_enter_recovery：处理相关业务逻辑；调用 plist_new_dict、FUN_00019004、plist_new_string、plist_dict_set_item、lockdownd_send，使用字符串 "EnterRecovery"，根据条件分支处理，读写参数对象字段。
// 名称：lockdownd_enter_recovery
// 地址：0x19c78
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 lockdownd_enter_recovery(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_14;

  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    local_14 = plist_new_dict();
    FUN_00019004(local_14,*(undefined4 *)(param_1 + 0x10));
    uVar2 = local_14;
    uVar1 = plist_new_string("EnterRecovery");
    plist_dict_set_item(uVar2,"Request",uVar1);
    lockdownd_send(param_1,local_14);
    plist_free(local_14);
    local_14 = 0;
    lockdownd_receive(param_1,&local_14);
    uVar2 = FUN_00018f24(local_14,"EnterRecovery");
    plist_free(local_14);
  }
  return uVar2;
}
