// 功能：实现 companion_proxy_get_device_registry：查询、读取或获取所需数据；调用 plist_new_dict、plist_new_string、plist_dict_set_item、companion_proxy_send、plist_free，使用字符串 "GetDeviceRegistry"，根据条件分支处理，读写参数对象字段。
// 名称：companion_proxy_get_device_registry
// 地址：0x219f0
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int companion_proxy_get_device_registry(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint local_1c [2];

  uVar4 = (uint)(param_2 == (undefined4 *)0x0);
  if (param_1 == 0) {
    uVar4 = 1;
  }
  if (uVar4 == 0) {
    uVar1 = plist_new_dict();
    local_1c[0] = uVar1;
    uVar2 = plist_new_string("GetDeviceRegistry");
    plist_dict_set_item(uVar1,"Command",uVar2);
    iVar3 = companion_proxy_send(param_1,local_1c[0]);
    plist_free(local_1c[0]);
    if ((iVar3 == 0) &&
       (local_1c[0] = uVar4, iVar3 = companion_proxy_receive(param_1,local_1c), iVar3 == 0)) {
      if ((local_1c[0] != 0) && (iVar3 = plist_get_node_type(), iVar3 == 5)) {
        iVar3 = plist_dict_get_item(local_1c[0],"PairedDevicesArray");
        if (iVar3 == 0) {
          iVar3 = plist_dict_get_item(local_1c[0],"Error");
          if ((iVar3 == 0) ||
             (iVar3 = plist_string_val_compare(iVar3,"NoPairedWatches"), iVar3 == 0)) {
            iVar3 = -0x100;
          }
          else {
            iVar3 = -100;
          }
        }
        else {
          uVar2 = plist_copy();
          *param_2 = uVar2;
          iVar3 = 0;
        }
        plist_free(local_1c[0]);
        return iVar3;
      }
      iVar3 = -2;
    }
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}
