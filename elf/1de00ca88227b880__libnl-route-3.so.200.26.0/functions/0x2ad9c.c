// 功能：实现 rtnl_ematch_tree_clone：复制、移动或整理数据；调用 rtnl_ematch_tree_alloc、FUN_0002ab40，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_ematch_tree_clone
// 地址：0x2ad9c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_ematch_tree_clone(undefined2 *param_1)

{
  int iVar1;

  iVar1 = 0;
  if ((param_1 != (undefined2 *)0x0) && (iVar1 = rtnl_ematch_tree_alloc(*param_1), iVar1 != 0)) {
    FUN_0002ab40(iVar1 + 4,param_1 + 2);
  }
  return iVar1;
}
