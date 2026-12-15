// 功能：实现 mobileactivation_create_activation_info_with_session：初始化、分配或创建对象并建立所需关联；调用 FUN_00020f6c、FUN_00021058、plist_free、plist_dict_get_item、plist_copy，使用字符串 "CreateTunnel1ActivationInfoRequest"，根据条件分支处理，读写参数对象字段。
// 名称：mobileactivation_create_activation_info_with_session
// 地址：0x2122c
// 组件：libimobiledevice-1.0.so.6.0.0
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
    uVar1 = FUN_00020f6c(param_2);
    iVar2 = FUN_00021058(param_1,"CreateTunnel1ActivationInfoRequest",uVar1,&local_14);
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
