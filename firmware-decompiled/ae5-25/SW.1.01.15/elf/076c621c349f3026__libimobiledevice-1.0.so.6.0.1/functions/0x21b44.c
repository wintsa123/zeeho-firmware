// 功能：实现 companion_proxy_get_value_from_registry：查询、读取或获取所需数据；调用 plist_new_dict、plist_new_string、plist_dict_set_item、companion_proxy_send、plist_free，使用字符串 "GetValueFromRegistry"，并访问全局量 LAB_00021bf8，根据条件分支处理。
// 名称：companion_proxy_get_value_from_registry
// 地址：0x21b44
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int companion_proxy_get_value_from_registry(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_24 [2];

  if (param_2 == 0 || param_1 == 0) {
    return -1;
  }
  uVar5 = (uint)(param_4 == (undefined4 *)0x0);
  if (param_3 == 0) {
    uVar5 = 1;
  }
  if (uVar5 != 0) {
    return -1;
  }
  uVar1 = plist_new_dict();
  local_24[0] = uVar1;
  uVar2 = plist_new_string("GetValueFromRegistry");
  plist_dict_set_item(uVar1,"Command",uVar2);
  uVar1 = local_24[0];
  uVar2 = plist_new_string(param_2);
  plist_dict_set_item(uVar1,"GetValueGizmoUDIDKey",uVar2);
  uVar1 = local_24[0];
  uVar2 = plist_new_string(param_3);
  plist_dict_set_item(uVar1,"GetValueKeyKey",uVar2);
  iVar3 = companion_proxy_send(param_1,local_24[0]);
  plist_free(local_24[0]);
  if (iVar3 != 0) {
    return iVar3;
  }
  local_24[0] = uVar5;
  iVar3 = companion_proxy_receive(param_1,local_24);
  if (iVar3 != 0) {
    return iVar3;
  }
  if ((local_24[0] == 0) || (iVar3 = plist_get_node_type(), iVar3 != 5)) {
    return -2;
  }
  iVar3 = plist_dict_get_item(local_24[0],"RetrievedValueDictionary");
  if (iVar3 != 0) {
    uVar2 = plist_copy();
    *param_4 = uVar2;
    iVar3 = 0;
    goto LAB_00021bf8;
  }
  iVar4 = plist_dict_get_item(local_24[0],"Error");
  if (iVar4 != 0) {
    iVar3 = plist_string_val_compare(iVar4,"UnsupportedWatchKey");
    if (iVar3 == 0) {
      iVar3 = -0x65;
      goto LAB_00021bf8;
    }
    iVar3 = -0x66;
    iVar4 = plist_string_val_compare(iVar4,"TimeoutReply");
    if (iVar4 != 0) goto LAB_00021bf8;
  }
  iVar3 = -0x100;
LAB_00021bf8:
  plist_free(local_24[0]);
  return iVar3;
}
