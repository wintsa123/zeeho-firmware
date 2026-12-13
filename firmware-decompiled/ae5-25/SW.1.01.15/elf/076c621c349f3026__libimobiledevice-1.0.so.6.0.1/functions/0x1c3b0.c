// 功能：功能未能确认；可见对 plist_dict_get_item、plist_get_uint_val 的调用。
// 名称：instproxy_status_get_percent_complete
// 地址：0x1c3b0
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void instproxy_status_get_percent_complete(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 local_10;

  local_10 = 0;
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar1 = plist_dict_get_item(param_1,"PercentComplete"), iVar1 != 0)) {
    plist_get_uint_val(iVar1,&local_10);
    *param_2 = (undefined4)local_10;
  }
  return;
}
