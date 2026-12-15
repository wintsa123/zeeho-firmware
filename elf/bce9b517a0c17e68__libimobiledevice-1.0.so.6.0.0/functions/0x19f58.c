// 功能：实现 lockdownd_activate：处理相关业务逻辑；调用 plist_new_dict、FUN_00018ebc、plist_new_string、plist_dict_set_item、plist_copy，使用字符串 "Activate"，根据条件分支处理，读写参数对象字段。
// 名称：lockdownd_activate
// 地址：0x19f58
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 lockdownd_activate(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c [2];

  if (param_1 != 0) {
    if (*(int *)(param_1 + 8) == 0) {
      return 0xfffffff7;
    }
    if (param_2 != 0) {
      local_1c[0] = plist_new_dict();
      FUN_00018ebc(local_1c[0],*(undefined4 *)(param_1 + 0x10));
      iVar1 = local_1c[0];
      uVar2 = plist_new_string("Activate");
      plist_dict_set_item(iVar1,"Request",uVar2);
      iVar1 = local_1c[0];
      uVar2 = plist_copy(param_2);
      plist_dict_set_item(iVar1,"ActivationRecord",uVar2);
      lockdownd_send(param_1,local_1c[0]);
      plist_free(local_1c[0]);
      local_1c[0] = 0;
      lockdownd_receive(param_1,local_1c);
      if (local_1c[0] == 0) {
        return 0xfffffffd;
      }
      uVar2 = FUN_00018ddc(local_1c[0],"Activate");
      plist_free(local_1c[0]);
      return uVar2;
    }
  }
  return 0xffffffff;
}
