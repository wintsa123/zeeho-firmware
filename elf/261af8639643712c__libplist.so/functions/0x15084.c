// 功能：实现 plist_dict_remove_item：清理、释放相关资源或注销对象；调用 plist_get_node_type、plist_dict_get_item、node_prev_sibling、hash_table_remove、plist_free，根据条件分支处理，读写参数对象字段。
// 名称：plist_dict_remove_item
// 地址：0x15084
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_dict_remove_item(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  if (((param_1 == 0) || (iVar1 = plist_get_node_type(), iVar1 != 5)) ||
     (iVar1 = plist_dict_get_item(param_1,param_2), iVar1 == 0)) {
    return;
  }
  iVar2 = node_prev_sibling();
  if (**(int **)(param_1 + 0x14) != 0) {
    hash_table_remove(**(int **)(param_1 + 0x14),*(undefined4 *)(iVar2 + 0x14));
  }
  plist_free(iVar2);
  plist_free(iVar1);
  return;
}
