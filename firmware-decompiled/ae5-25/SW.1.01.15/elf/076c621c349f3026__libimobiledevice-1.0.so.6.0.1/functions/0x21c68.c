// 功能：功能未能确认；可见对 plist_new_dict、plist_new_string 的调用。
// 名称：companion_proxy_start_forwarding_service_port
// 地址：0x21c68
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int companion_proxy_start_forwarding_service_port
              (int param_1,undefined4 param_2,int param_3,undefined2 *param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_2c;
  undefined8 local_28;

  if (param_1 == 0) {
    iVar3 = -1;
  }
  else {
    uVar1 = plist_new_dict();
    local_2c = uVar1;
    uVar2 = plist_new_string("StartForwardingServicePort");
    plist_dict_set_item(uVar1,"Command",uVar2);
    uVar1 = local_2c;
    uVar2 = plist_new_uint(param_2,0);
    plist_dict_set_item(uVar1,"GizmoRemotePortNumber",uVar2);
    uVar1 = local_2c;
    if (param_3 != 0) {
      uVar2 = plist_new_string(param_3);
      plist_dict_set_item(uVar1,"ForwardedServiceName",uVar2);
    }
    uVar1 = local_2c;
    uVar2 = plist_new_bool(0);
    plist_dict_set_item(uVar1,"IsServiceLowPriority",uVar2);
    uVar1 = local_2c;
    uVar2 = plist_new_bool(0);
    plist_dict_set_item(uVar1,"PreferWifi",uVar2);
    if (param_5 != 0) {
      plist_dict_merge(local_2c,param_5);
    }
    iVar3 = companion_proxy_send(param_1,local_2c);
    plist_free(local_2c);
    local_2c = 0;
    if ((iVar3 == 0) && (iVar3 = companion_proxy_receive(param_1,&local_2c), iVar3 == 0)) {
      iVar3 = plist_dict_get_item(local_2c,"CompanionProxyServicePort");
      if (iVar3 == 0) {
        iVar3 = -0x100;
      }
      else {
        local_28 = 0;
        plist_get_uint_val(iVar3,&local_28);
        *param_4 = (short)local_28;
        iVar3 = 0;
      }
      plist_free(local_2c);
      return iVar3;
    }
  }
  return iVar3;
}
