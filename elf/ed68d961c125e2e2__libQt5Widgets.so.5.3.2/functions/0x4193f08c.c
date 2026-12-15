// 功能：实现 itemHeight：处理相关业务逻辑；调用 QTreeViewPrivate::itemHeight、FUN_418cd85a、QTreeView::indexRowSizeHint、FUN_4194304a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：itemHeight
// 地址：0x4193f08c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::itemHeight(int) const */

uint __thiscall QTreeViewPrivate::itemHeight(QTreeViewPrivate *this,int param_1)

{
  uint uVar1;
  int iVar2;
  QModelIndex *pQVar3;

  if (this[0x2f0] == (QTreeViewPrivate)0x0) {
    iVar2 = *(int *)(this + 0x2e4);
    uVar1 = 0;
    if (*(int *)(iVar2 + 4) != 0) {
      pQVar3 = (QModelIndex *)(iVar2 + param_1 * 0x1c + *(int *)(iVar2 + 0xc));
      iVar2 = FUN_418cd85a(pQVar3);
      uVar1 = 0;
      if (iVar2 != 0) {
        uVar1 = (uint)*(short *)(pQVar3 + 0x1a);
        if ((int)uVar1 < 1) {
          uVar1 = QTreeView::indexRowSizeHint(*(QTreeView **)(this + 4),pQVar3);
          iVar2 = FUN_4194304a(this + 0x2e4,param_1);
          *(short *)(iVar2 + 0x1a) = (short)uVar1;
        }
        uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
      }
    }
  }
  else {
    uVar1 = *(uint *)(this + 0x2ec);
  }
  return uVar1;
}
