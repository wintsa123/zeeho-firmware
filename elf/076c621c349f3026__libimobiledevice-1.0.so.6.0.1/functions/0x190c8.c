// 功能：实现 lockdownd_stop_session：清理、释放相关资源或注销对象；调用 plist_new_dict、FUN_00019004、plist_new_string、plist_dict_set_item、lockdownd_send，使用字符串 "StopSession"，根据条件分支处理，返回处理结果。
// 名称：lockdownd_stop_session
// 地址：0x190c8
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 lockdownd_stop_session(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint local_1c;

  uVar3 = (uint)(param_2 == 0);
  if (param_1 == (undefined4 *)0x0) {
    uVar3 = 1;
  }
  if (uVar3 == 0) {
    local_1c = plist_new_dict();
    FUN_00019004(local_1c,param_1[4]);
    uVar1 = local_1c;
    uVar2 = plist_new_string("StopSession");
    plist_dict_set_item(uVar1,"Request",uVar2);
    uVar1 = local_1c;
    uVar2 = plist_new_string(param_2);
    plist_dict_set_item(uVar1,"SessionID",uVar2);
    lockdownd_send(param_1,local_1c);
    plist_free(local_1c);
    local_1c = uVar3;
    lockdownd_receive(param_1,&local_1c);
    if (local_1c == 0) {
      uVar2 = 0xfffffffd;
    }
    else {
      uVar2 = FUN_00018f24(local_1c,"StopSession");
      plist_free(local_1c);
      local_1c = uVar3;
      if ((void *)param_1[2] != (void *)0x0) {
        free((void *)param_1[2]);
        param_1[2] = 0;
      }
      if (param_1[1] != 0) {
        property_list_service_disable_ssl(*param_1);
        param_1[1] = 0;
        return uVar2;
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
