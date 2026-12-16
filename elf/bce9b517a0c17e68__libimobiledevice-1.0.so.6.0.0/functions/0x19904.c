// 功能：实现 lockdownd_remove_value：清理、释放相关资源或注销对象；调用 plist_new_dict、FUN_00018ebc、plist_new_string、plist_dict_set_item、lockdownd_send，使用字符串 "Domain"，根据条件分支处理，读写参数对象字段。
// 名称：lockdownd_remove_value
// 地址：0x19904
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int lockdownd_remove_value(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_1c [2];

  if (param_1 == 0) {
    iVar3 = -1;
  }
  else {
    local_1c[0] = 0;
    local_1c[0] = plist_new_dict();
    FUN_00018ebc(local_1c[0],*(undefined4 *)(param_1 + 0x10));
    uVar1 = local_1c[0];
    if (param_2 != 0) {
      uVar2 = plist_new_string(param_2);
      plist_dict_set_item(uVar1,"Domain",uVar2);
    }
    uVar1 = local_1c[0];
    if (param_3 != 0) {
      uVar2 = plist_new_string(param_3);
      plist_dict_set_item(uVar1,"Key",uVar2);
    }
    uVar1 = local_1c[0];
    uVar2 = plist_new_string("RemoveValue");
    plist_dict_set_item(uVar1,"Request",uVar2);
    iVar3 = lockdownd_send(param_1,local_1c[0]);
    plist_free(local_1c[0]);
    local_1c[0] = 0;
    if ((iVar3 == 0) && (iVar3 = lockdownd_receive(param_1,local_1c), iVar3 == 0)) {
      iVar3 = FUN_00018ddc(local_1c[0],"RemoveValue");
      plist_free(local_1c[0]);
      return iVar3;
    }
  }
  return iVar3;
}
