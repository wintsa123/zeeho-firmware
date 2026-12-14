// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 plist_new_dict、plist_new_string、plist_dict_set_item、property_list_service_send_xml_plist、plist_free，使用字符串 "ObserveNotification"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001b9a0
// 地址：0x1b9a0
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int FUN_0001b9a0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = plist_new_dict();
  uVar2 = plist_new_string("ObserveNotification");
  plist_dict_set_item(uVar1,"Command",uVar2);
  uVar2 = plist_new_string(param_2);
  plist_dict_set_item(uVar1,"Name",uVar2);
  iVar3 = property_list_service_send_xml_plist(*param_1,uVar1);
  if (3 < iVar3 + 3U) {
    iVar3 = -0x100;
  }
  plist_free(uVar1);
  return iVar3;
}
