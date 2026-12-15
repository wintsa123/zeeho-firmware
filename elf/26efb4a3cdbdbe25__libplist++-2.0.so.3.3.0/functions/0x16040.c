// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 plist_get_node_type、PList::Node::FromPlist、plist_free，根据条件分支处理，返回处理结果。
// 名称：FUN_00016040
// 地址：0x16040
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00016040(void *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = plist_get_node_type();
  if (iVar2 - 4U < 2) {
    uVar1 = PList::Node::FromPlist(param_1,(Node *)0x0);
    return uVar1;
  }
  plist_free(param_1);
  return 0;
}
