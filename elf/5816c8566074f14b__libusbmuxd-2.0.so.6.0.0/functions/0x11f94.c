// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strdup、plist_new_dict、plist_new_string、plist_dict_set_item、plist_new_uint，使用字符串 "libusbmuxd 2.0.2"，并访问全局量 DAT_000271b8，根据条件分支处理。
// 名称：FUN_00011f94
// 地址：0x11f94
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00011f94(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if ((DAT_000271b8 == (char *)0x0) && (program_invocation_short_name != (char *)0x0)) {
    DAT_000271b8 = strdup(program_invocation_short_name);
  }
  uVar1 = plist_new_dict();
  uVar2 = plist_new_string("libusbmuxd 2.0.2");
  plist_dict_set_item(uVar1,"ClientVersionString",uVar2);
  uVar2 = plist_new_string(param_1);
  plist_dict_set_item(uVar1,"MessageType",uVar2);
  if (DAT_000271b8 != (char *)0x0) {
    uVar2 = plist_new_string();
    plist_dict_set_item(uVar1,"ProgName",uVar2);
  }
  uVar2 = plist_new_uint(3,0);
  plist_dict_set_item(uVar1,"kLibUSBMuxVersion",uVar2);
  return uVar1;
}
