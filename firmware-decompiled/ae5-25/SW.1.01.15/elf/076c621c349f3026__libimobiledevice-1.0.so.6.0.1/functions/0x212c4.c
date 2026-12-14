// 功能：实现 mobileactivation_create_activation_session_info：初始化、分配或创建对象并建立所需关联；调用 FUN_000211a0、plist_dict_get_item、plist_copy，使用字符串 "CreateTunnel1SessionInfoRequest"，根据条件分支处理，读写参数对象字段。
// 名称：mobileactivation_create_activation_session_info
// 地址：0x212c4
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int mobileactivation_create_activation_session_info(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint local_14 [2];

  local_14[0] = (uint)(param_2 == (undefined4 *)0x0);
  if (param_1 == 0) {
    local_14[0] = 1;
  }
  if (local_14[0] == 0) {
    iVar1 = FUN_000211a0(param_1,"CreateTunnel1SessionInfoRequest",0,local_14);
    if (iVar1 == 0) {
      iVar1 = plist_dict_get_item(local_14[0],"Value");
      if (iVar1 != 0) {
        uVar2 = plist_copy();
        *param_2 = uVar2;
        return 0;
      }
      iVar1 = -0x100;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
