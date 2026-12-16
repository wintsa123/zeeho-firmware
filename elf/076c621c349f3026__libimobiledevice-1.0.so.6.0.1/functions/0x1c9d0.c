// 功能：实现 instproxy_uninstall：处理相关业务逻辑；调用 plist_new_dict、plist_new_string、plist_dict_set_item、plist_copy、FUN_0001c648，使用字符串 "Uninstall"，根据条件分支处理。
// 名称：instproxy_uninstall
// 地址：0x1c9d0
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4
instproxy_uninstall(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                   undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = plist_new_dict();
  uVar2 = plist_new_string("Uninstall");
  plist_dict_set_item(uVar1,"Command",uVar2);
  if (param_3 != 0) {
    uVar2 = plist_copy(param_3);
    plist_dict_set_item(uVar1,"ClientOptions",uVar2);
  }
  uVar2 = plist_new_string(param_2);
  plist_dict_set_item(uVar1,"ApplicationIdentifier",uVar2);
  uVar2 = FUN_0001c648(param_1,uVar1,0,param_4,param_5);
  plist_free(uVar1);
  return uVar2;
}
