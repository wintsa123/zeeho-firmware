// 功能：QMap<QString,QList<BtPhoneHistoryRecord>>::detach_helper：无条件新建数据块并拷贝整棵红黑树，旧数据引用归零时销毁子树并释放数据块，最后重置最左节点。
// 名称：detach_helper
// 地址：0x122df2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMap<QString, QList<BtPhoneHistoryRecord> >::detach_helper() */

void __thiscall
QMap<QString,QList<BtPhoneHistoryRecord>>::detach_helper
          (QMap<QString,QList<BtPhoneHistoryRecord>> *this)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  QMapNodeBase *pQVar5;

  pQVar1 = (QMapData *)QMapDataBase::createData();
  if (*(QMapNode<QString,QList<BtPhoneHistoryRecord>> **)(*(int *)this + 0xc) !=
      (QMapNode<QString,QList<BtPhoneHistoryRecord>> *)0x0) {
    puVar2 = (uint *)QMapNode<QString,QList<BtPhoneHistoryRecord>>::copy
                               (*(QMapNode<QString,QList<BtPhoneHistoryRecord>> **)
                                 (*(int *)this + 0xc),pQVar1);
    uVar4 = *puVar2;
    *(uint **)(pQVar1 + 0xc) = puVar2;
    *puVar2 = uVar4 & 3 | (uint)(pQVar1 + 8);
  }
  iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar3 == 0) {
    pQVar5 = *(QMapNodeBase **)this;
    if (*(QMapNode<QString,QList<BtPhoneHistoryRecord>> **)(pQVar5 + 0xc) !=
        (QMapNode<QString,QList<BtPhoneHistoryRecord>> *)0x0) {
      QMapNode<QString,QList<BtPhoneHistoryRecord>>::destroySubTree
                (*(QMapNode<QString,QList<BtPhoneHistoryRecord>> **)(pQVar5 + 0xc));
      QMapDataBase::freeTree(pQVar5,*(int *)(pQVar5 + 0xc));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar5);
  }
  *(QMapData **)this = pQVar1;
  QMapDataBase::recalcMostLeftNode();
  return;
}
