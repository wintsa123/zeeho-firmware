// 功能：实现 diagnostics_relay_query_mobilegestalt：查询、读取或获取所需数据；调用 plist_get_node_type、plist_new_dict、plist_copy、plist_dict_set_item、plist_new_string，使用字符串 "MobileGestaltKeys"，根据条件分支处理，读写参数对象字段。
// 名称：diagnostics_relay_query_mobilegestalt
// 地址：0x20114
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 diagnostics_relay_query_mobilegestalt(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_1c;

  if (param_1 != 0) {
    iVar1 = plist_get_node_type(param_2);
    uVar4 = (uint)(param_3 == (undefined4 *)0x0);
    if (iVar1 != 4) {
      uVar4 = 1;
    }
    if (uVar4 == 0) {
      uVar2 = plist_new_dict();
      local_1c = uVar2;
      uVar3 = plist_copy(param_2);
      plist_dict_set_item(uVar2,"MobileGestaltKeys",uVar3);
      uVar2 = local_1c;
      uVar3 = plist_new_string("MobileGestalt");
      plist_dict_set_item(uVar2,"Request",uVar3);
      FUN_0001fd60(param_1,local_1c);
      plist_free(local_1c);
      local_1c = uVar4;
      FUN_0001fe04(param_1,&local_1c);
      if (local_1c == 0) {
        return 0xfffffffe;
      }
      iVar1 = FUN_0001fd80();
      if (iVar1 == 0) {
        iVar1 = plist_dict_get_item(local_1c,"Diagnostics");
        if (iVar1 != 0) {
          uVar3 = plist_copy();
          *param_3 = uVar3;
        }
        plist_free(local_1c);
        return 0;
      }
      if (iVar1 == 2) {
        uVar3 = 0xfffffffc;
      }
      else {
        uVar3 = 0xffffff00;
      }
      plist_free(local_1c);
      return uVar3;
    }
  }
  return 0xffffffff;
}
