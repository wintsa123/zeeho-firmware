// 功能：QMap<SetupEqMode,QList<int>>::detach：引用计数>1 时写时复制整棵树、递减旧引用并归零时销毁，然后重算最左节点。
// 名称：detach
// 地址：0x785d0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<SetupEqView::SetupEqMode, QList<int> >::detach() */

void __thiscall
QMap<SetupEqView::SetupEqMode,QList<int>>::detach(QMap<SetupEqView::SetupEqMode,QList<int>> *this)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  if (**(uint **)this < 2) {
    return;
  }
  pQVar1 = (QMapData *)QMapDataBase::createData();
  if (*(QMapNode<SetupEqView::SetupEqMode,QList<int>> **)(*(int *)this + 0xc) !=
      (QMapNode<SetupEqView::SetupEqMode,QList<int>> *)0x0) {
    puVar2 = (uint *)QMapNode<SetupEqView::SetupEqMode,QList<int>>::copy
                               (*(QMapNode<SetupEqView::SetupEqMode,QList<int>> **)
                                 (*(int *)this + 0xc),pQVar1);
    uVar4 = *puVar2;
    *(uint **)(pQVar1 + 0xc) = puVar2;
    *puVar2 = uVar4 & 3 | (uint)(pQVar1 + 8);
  }
  iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar3 == 0) {
    QMapData<SetupEqView::SetupEqMode,QList<int>>::destroy
              (*(QMapData<SetupEqView::SetupEqMode,QList<int>> **)this);
  }
  *(QMapData **)this = pQVar1;
  QMapDataBase::recalcMostLeftNode();
  return;
}
