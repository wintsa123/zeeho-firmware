// 功能：实现 plist_array_append_item：设置、写入或发送数据；调用 plist_get_node_type、node_attach，根据条件分支处理。
// 名称：plist_array_append_item
// 地址：0x14eb4
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_array_append_item(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  if ((param_1 == 0) || (iVar1 = plist_get_node_type(), iVar1 != 4)) {
    return;
  }
  node_attach(param_1,param_2,extraout_r2,param_4);
  return;
}
