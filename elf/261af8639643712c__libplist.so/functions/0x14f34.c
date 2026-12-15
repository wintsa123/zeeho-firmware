// 功能：实现 plist_dict_get_item：查询、读取或获取所需数据；调用 plist_get_node_type、plist_get_data、strlen、hash_table_lookup、node_first_child，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：plist_dict_get_item
// 地址：0x14f34
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined4 plist_dict_get_item(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  char *local_28 [2];
  size_t local_20;
  undefined4 local_1c;

  if ((param_1 != 0) && (iVar1 = plist_get_node_type(), iVar1 == 5)) {
    piVar2 = (int *)plist_get_data(param_1);
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      local_28[0] = param_2;
      local_20 = strlen(param_2);
      local_1c = 0;
      uVar3 = hash_table_lookup(iVar1,local_28);
      return uVar3;
    }
    iVar1 = node_first_child(param_1);
    while (iVar1 != 0) {
      puVar4 = (undefined4 *)plist_get_data(iVar1);
      if ((puVar4 != (undefined4 *)0x0) && (iVar5 = strcmp(param_2,(char *)*puVar4), iVar5 == 0)) {
        uVar3 = node_next_sibling(iVar1);
        return uVar3;
      }
      node_next_sibling(iVar1);
      iVar1 = node_next_sibling();
    }
  }
  return 0;
}
