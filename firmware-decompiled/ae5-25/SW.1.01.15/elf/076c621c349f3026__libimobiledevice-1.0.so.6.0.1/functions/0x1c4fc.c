// 功能：功能未能确认；可见对 plist_dict_get_item、plist_get_string_val 的调用。
// 名称：instproxy_command_get_name
// 地址：0x1c4fc
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void instproxy_command_get_name(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = plist_dict_get_item(param_1,"Command");
  if (iVar1 == 0) {
    *param_2 = 0;
    return;
  }
  plist_get_string_val(iVar1,param_2);
  return;
}
