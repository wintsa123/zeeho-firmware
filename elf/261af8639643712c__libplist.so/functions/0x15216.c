// 功能：实现 plist_dict_get_item_key：查询、读取或获取所需数据；调用 plist_get_parent、plist_get_node_type、node_prev_sibling、plist_get_key_val，根据条件分支处理。
// 名称：plist_dict_get_item_key
// 地址：0x15216
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_dict_get_item_key
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  plist_get_parent();
  iVar1 = plist_get_node_type();
  if (iVar1 == 5) {
    uVar2 = node_prev_sibling(param_1);
    plist_get_key_val(uVar2,param_2,extraout_r2,param_4);
    return;
  }
  return;
}
