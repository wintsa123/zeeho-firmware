// 功能：功能未能确认；可见对 plist_free、plist_dict_get_item 的调用。
// 名称：mobileactivation_create_activation_info_with_session
// 地址：0x21374
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int mobileactivation_create_activation_info_with_session
              (int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint local_14;

  local_14 = (uint)(param_3 == (undefined4 *)0x0);
  if (param_1 == 0) {
    local_14 = 1;
  }
  if (local_14 == 0) {
    uVar1 = FUN_000210b4(param_2);
    iVar2 = FUN_000211a0(param_1,"CreateTunnel1ActivationInfoRequest",uVar1,&local_14);
    plist_free(uVar1);
    if (iVar2 == 0) {
      iVar3 = plist_dict_get_item(local_14,"Value");
      if (iVar3 == 0) {
        iVar2 = -0x100;
      }
      else {
        uVar1 = plist_copy();
        *param_3 = uVar1;
      }
    }
    plist_free(local_14);
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
