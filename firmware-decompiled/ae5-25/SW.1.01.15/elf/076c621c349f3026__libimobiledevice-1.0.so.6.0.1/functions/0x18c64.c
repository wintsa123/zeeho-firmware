// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 plist_new_array、plist_new_string、plist_array_append_item、property_list_service_send_binary_plist、plist_free，使用字符串 "DLMessageDisconnect"，根据条件分支处理，返回处理结果。
// 名称：FUN_00018c64
// 地址：0x18c64
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int FUN_00018c64(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == (undefined4 *)0x0) {
    iVar3 = -1;
  }
  else {
    uVar1 = plist_new_array();
    uVar2 = plist_new_string("DLMessageDisconnect");
    plist_array_append_item(uVar1,uVar2);
    if (param_2 == 0) {
      uVar2 = plist_new_string("___EmptyParameterString___");
      plist_array_append_item(uVar1,uVar2);
    }
    else {
      uVar2 = plist_new_string(param_2);
      plist_array_append_item(uVar1,uVar2);
    }
    iVar3 = property_list_service_send_binary_plist(*param_1,uVar1);
    if (5 < iVar3 + 5U) {
      iVar3 = -0x100;
    }
    plist_free(uVar1);
  }
  return iVar3;
}
