// 功能：实现 diagnostics_relay_query_mobilegestalt：查询、读取或获取所需数据；调用 plist_get_node_type、plist_new_dict、plist_copy、plist_dict_set_item、plist_new_string，使用字符串 "MobileGestaltKeys"，根据条件分支处理，读写参数对象字段。
// 名称：diagnostics_relay_query_mobilegestalt
// 地址：0x1ac9c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 diagnostics_relay_query_mobilegestalt(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_1c;
  undefined4 *puStack_18;

  if (((param_1 == 0) ||
      (local_1c = param_2, puStack_18 = param_3, iVar1 = plist_get_node_type(param_2), iVar1 != 4))
     || (param_3 == (undefined4 *)0x0)) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = plist_new_dict();
    local_1c = iVar1;
    uVar3 = plist_copy(param_2);
    plist_dict_set_item(iVar1,"MobileGestaltKeys",uVar3);
    iVar1 = local_1c;
    uVar3 = plist_new_string("MobileGestalt");
    plist_dict_set_item(iVar1,"Request",uVar3);
    FUN_0001a8d8(param_1,local_1c);
    plist_free(local_1c);
    local_1c = 0;
    FUN_0001a994(param_1,&local_1c);
    if (local_1c == 0) {
      uVar3 = 0xfffffffe;
    }
    else {
      iVar1 = FUN_0001a8f4();
      if (iVar1 == 0) {
        iVar1 = plist_dict_get_item(local_1c,"Diagnostics");
        uVar3 = 0;
        if (iVar1 != 0) {
          uVar2 = plist_copy();
          *param_3 = uVar2;
        }
      }
      else if (iVar1 == 2) {
        uVar3 = 0xfffffffc;
      }
      else {
        uVar3 = 0xffffff00;
      }
      plist_free(local_1c);
    }
  }
  return uVar3;
}
