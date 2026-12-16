// 功能：实现 lockdownd_goodbye：处理相关业务逻辑；调用 plist_new_dict、FUN_0001e19c、plist_new_string、plist_dict_set_item、debug_info_real，使用字符串 "Goodbye"，根据条件分支处理，读写参数对象字段。
// 名称：lockdownd_goodbye
// 地址：0x1f544
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int lockdownd_goodbye(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_1c;
  undefined4 uStack_18;

  if (param_1 == 0) {
    iVar2 = -1;
  }
  else {
    iVar3 = param_1;
    local_1c = param_2;
    uStack_18 = param_3;
    local_1c = plist_new_dict();
    FUN_0001e19c(local_1c,*(undefined4 *)(param_1 + 0x10));
    iVar2 = local_1c;
    uVar1 = plist_new_string("Goodbye");
    plist_dict_set_item(iVar2,"Request",uVar1);
    debug_info_real("lockdownd_goodbye","src/lockdown.c",0x44f,"called",iVar3);
    lockdownd_send(param_1,local_1c);
    plist_free(local_1c);
    local_1c = 0;
    lockdownd_receive(param_1,&local_1c);
    if (local_1c == 0) {
      iVar2 = -3;
      debug_info_real("lockdownd_goodbye","src/lockdown.c",0x457,"did not get goodbye response back"
                     );
    }
    else {
      iVar2 = FUN_0001e4cc(local_1c,"Goodbye");
      if (iVar2 == 0) {
        debug_info_real("lockdownd_goodbye","src/lockdown.c",0x45d,"success");
      }
      plist_free(local_1c);
    }
  }
  return iVar2;
}
