// 功能：实现 plist_array_insert_item：设置、写入或发送数据；调用 plist_get_node_type、node_insert，根据条件分支处理。
// 名称：plist_array_insert_item
// 地址：0x14ed2
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_array_insert_item(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = plist_get_node_type(), iVar1 != 4)) {
    return;
  }
  node_insert(param_1,param_3,param_2);
  return;
}
