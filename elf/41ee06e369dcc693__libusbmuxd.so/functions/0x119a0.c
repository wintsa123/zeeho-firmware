// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 plist_new_dict、plist_new_string、plist_dict_set_item、plist_new_uint，使用字符串 "org.libimobiledevice.usbmuxd"，返回处理结果。
// 名称：FUN_000119a0
// 地址：0x119a0
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000119a0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = plist_new_dict();
  uVar2 = plist_new_string("org.libimobiledevice.usbmuxd");
  plist_dict_set_item(uVar1,"BundleID",uVar2);
  uVar2 = plist_new_string("usbmuxd built for freedom");
  plist_dict_set_item(uVar1,"ClientVersionString",uVar2);
  uVar2 = plist_new_string(param_1);
  plist_dict_set_item(uVar1,"MessageType",uVar2);
  uVar2 = plist_new_string("libusbmuxd");
  plist_dict_set_item(uVar1,"ProgName",uVar2);
  uVar2 = plist_new_uint(3,0);
  plist_dict_set_item(uVar1,"kLibUSBMuxVersion",uVar2);
  return uVar1;
}
