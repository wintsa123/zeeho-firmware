// 功能：实现 expand：处理相关业务逻辑；调用 QTreeViewPrivate::expand、FUN_418cd8e0、prepareAnimatedOperation、QAbstractItemView::setState、QPersistentModelIndex::QPersistentModelIndex，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：expand
// 地址：0x41940b4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::expand(int, bool) */

void __thiscall QTreeViewPrivate::expand(QTreeViewPrivate *this,int param_1,bool param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  QTreeView *this_00;
  QPersistentModelIndex aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if ((param_1 != -1) &&
     (puVar3 = (undefined4 *)
               (*(int *)(this + 0x2e4) + param_1 * 0x1c + *(int *)(*(int *)(this + 0x2e4) + 0xc)),
     -1 < (int)((uint)*(byte *)(puVar3 + 5) << 0x1f))) {
    this_00 = *(QTreeView **)(this + 4);
    local_30 = *puVar3;
    uStack_2c = puVar3[1];
    uStack_28 = puVar3[2];
    uStack_24 = puVar3[3];
    uVar1 = FUN_418cd8e0((QModelIndex *)&local_30);
    if ((uVar1 & 0x80) == 0) {
      if ((param_2) && (this[0x30c] != (QTreeViewPrivate)0x0)) {
        prepareAnimatedOperation(this,param_1);
      }
      if (*(int *)(this + 0x1e0) != 6) {
        *(int *)(this + 0x1e4) = *(int *)(this + 0x1e0);
      }
      QAbstractItemView::setState((QAbstractItemView *)this_00,4);
      QPersistentModelIndex::QPersistentModelIndex(aQStack_34,(QModelIndex *)&local_30);
      FUN_419432be(this,aQStack_34);
      QPersistentModelIndex::~QPersistentModelIndex(aQStack_34);
      iVar2 = FUN_4194304a(this + 0x2e4,param_1);
      *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
      layout(this,param_1,false,false);
      QAbstractItemView::setState((QAbstractItemView *)this_00,*(undefined4 *)(this + 0x1e4));
      iVar2 = (**(code **)(**(int **)(this + 0x18c) + 0x94))
                        (*(int **)(this + 0x18c),(QModelIndex *)&local_30);
      if (iVar2 != 0) {
        (**(code **)(**(int **)(this + 0x18c) + 0x90))
                  (*(int **)(this + 0x18c),(QModelIndex *)&local_30);
      }
      if ((param_2) &&
         (QTreeView::expanded(this_00,(QModelIndex *)&local_30),
         this[0x30c] != (QTreeViewPrivate)0x0)) {
        beginAnimatedOperation(this);
      }
    }
  }
  return;
}
