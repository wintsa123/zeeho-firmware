// 功能：实现 diagnostics_relay_shutdown：清理、释放相关资源或注销对象；调用 plist_new_dict、plist_new_string、plist_dict_set_item、plist_new_bool、FUN_0001fd60，使用字符串 "Shutdown"，根据条件分支处理，返回处理结果。
// 名称：diagnostics_relay_shutdown
// 地址：0x2005c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 diagnostics_relay_shutdown(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c [2];

  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = plist_new_dict();
    local_1c[0] = iVar1;
    uVar2 = plist_new_string("Shutdown");
    plist_dict_set_item(iVar1,"Request",uVar2);
    iVar1 = local_1c[0];
    if (param_2 << 0x1e < 0) {
      uVar2 = plist_new_bool(1);
      plist_dict_set_item(iVar1,"WaitForDisconnect",uVar2);
    }
    iVar1 = local_1c[0];
    if (param_2 << 0x1d < 0) {
      uVar2 = plist_new_bool(1);
      plist_dict_set_item(iVar1,"DisplayPass",uVar2);
    }
    iVar1 = local_1c[0];
    if (param_2 << 0x1c < 0) {
      uVar2 = plist_new_bool(1);
      plist_dict_set_item(iVar1,"DisplayFail",uVar2);
    }
    FUN_0001fd60(param_1,local_1c[0]);
    plist_free(local_1c[0]);
    local_1c[0] = 0;
    FUN_0001fe04(param_1,local_1c);
    if (local_1c[0] == 0) {
      uVar2 = 0xfffffffe;
    }
    else {
      iVar1 = FUN_0001fd80();
      uVar2 = 0;
      if (iVar1 != 0) {
        if (iVar1 == 2) {
          uVar2 = 0xfffffffc;
        }
        else {
          uVar2 = 0xffffff00;
        }
      }
      plist_free(local_1c[0]);
    }
  }
  return uVar2;
}
