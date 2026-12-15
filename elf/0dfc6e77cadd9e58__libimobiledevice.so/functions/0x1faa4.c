// 功能：实现 lockdownd_deactivate：处理相关业务逻辑；调用 plist_new_dict、FUN_0001e19c、plist_new_string、plist_dict_set_item、lockdownd_send，使用字符串 "Deactivate"，根据条件分支处理，读写参数对象字段。
// 名称：lockdownd_deactivate
// 地址：0x1faa4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int lockdownd_deactivate(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_14;

  if (param_1 == 0) {
    iVar2 = -1;
  }
  else if (*(int *)(param_1 + 8) == 0) {
    iVar2 = -9;
  }
  else {
    local_14 = param_2;
    local_14 = plist_new_dict();
    FUN_0001e19c(local_14,*(undefined4 *)(param_1 + 0x10));
    iVar2 = local_14;
    uVar1 = plist_new_string("Deactivate");
    plist_dict_set_item(iVar2,"Request",uVar1);
    lockdownd_send(param_1,local_14);
    plist_free(local_14);
    local_14 = 0;
    lockdownd_receive(param_1,&local_14);
    if (local_14 == 0) {
      iVar2 = -3;
      debug_info_real("lockdownd_deactivate","src/lockdown.c",0x596,"LOCKDOWN_E_PLIST_ERROR");
    }
    else {
      iVar2 = FUN_0001e4cc(local_14,"Deactivate");
      if (iVar2 == 0) {
        debug_info_real("lockdownd_deactivate","src/lockdown.c",0x59c,"success");
      }
      plist_free(local_14);
    }
  }
  return iVar2;
}
