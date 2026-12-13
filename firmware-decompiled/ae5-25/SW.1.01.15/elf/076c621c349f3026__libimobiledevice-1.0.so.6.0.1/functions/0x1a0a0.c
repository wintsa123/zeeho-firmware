// 功能：功能未能确认；可见对 plist_new_dict、plist_new_string 的调用。
// 名称：lockdownd_activate
// 地址：0x1a0a0
// 组件：libimobiledevice-1.0.so.6.0.1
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
      FUN_00019004(local_1c[0],*(undefined4 *)(param_1 + 0x10));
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
      uVar2 = FUN_00018f24(local_1c[0],"Activate");
      plist_free(local_1c[0]);
      return uVar2;
    }
  }
  return 0xffffffff;
}
