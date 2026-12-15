// 功能：实现 accessibleTree2Index：处理相关业务逻辑；调用 QTreeViewPrivate::accessibleTree2Index、QTreeView::visualIndex、QTreeView::header，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：accessibleTree2Index
// 地址：0x4193d216
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::accessibleTree2Index(QModelIndex const&) const */

int QTreeViewPrivate::accessibleTree2Index(QModelIndex *param_1)

{
  int iVar1;
  int iVar2;
  QModelIndex *in_r1;
  QTreeView *this;
  QModelIndex *local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  this = *(QTreeView **)(param_1 + 4);
  local_20 = param_1;
  iVar1 = QTreeView::visualIndex(this,in_r1);
  iVar2 = QTreeView::header(this);
  if (iVar2 != 0) {
    iVar1 = iVar1 + 1;
  }
  local_20 = (QModelIndex *)0xffffffff;
  uStack_1c = 0xffffffff;
  local_18 = 0;
  uStack_14 = 0;
  iVar2 = (**(code **)(**(int **)(in_r1 + 0xc) + 0x40))(*(int **)(in_r1 + 0xc),&local_20);
  return iVar2 * iVar1 + *(int *)(in_r1 + 4);
}
