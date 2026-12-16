// 功能：实现 plist_array_get_item：查询、读取或获取所需数据；调用 plist_get_node_type、node_nth_child，根据条件分支处理。
// 名称：plist_array_get_item
// 地址：0x14e34
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined4
plist_array_get_item(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if ((param_1 == 0) || (iVar2 = plist_get_node_type(), iVar2 != 4)) {
    return 0;
  }
  uVar1 = node_nth_child(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}
