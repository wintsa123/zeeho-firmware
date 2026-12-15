// 功能：实现 reset：清理、释放相关资源或注销对象；调用 QTreeView::reset、FUN_41942ca4、FUN_419435ae、FUN_41942c06、FUN_41942d68，读写参数对象字段，返回处理结果。
// 名称：reset
// 地址：0x41942494
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::reset() */

void QTreeView::reset(void)

{
  QAbstractItemView *in_r0;
  int iVar1;
  undefined4 local_18;
  undefined1 auStack_14 [4];

  iVar1 = *(int *)(in_r0 + 4);
  FUN_41942ca4(iVar1 + 0x308);
  FUN_41942ca4(iVar1 + 0x310);
  local_18 = *(undefined4 *)(iVar1 + 0x314);
  *(undefined4 **)(iVar1 + 0x314) = &QArrayData::shared_null;
  FUN_419435ae(auStack_14,iVar1 + 0x314);
  FUN_41942c06(auStack_14);
  FUN_41942c06(&local_18);
  FUN_41942d68(iVar1 + 0x2e4);
  QAbstractItemView::reset(in_r0);
  return;
}
