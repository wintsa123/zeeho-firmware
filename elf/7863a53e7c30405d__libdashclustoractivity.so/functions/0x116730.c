// 功能：QMapData<QString,QSharedPointer<OperatorWidget>>::destroy：销毁红黑树节点子树并释放树节点内存，最后释放 QMap 数据块。
// 名称：destroy
// 地址：0x116730
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMapData<QString, QSharedPointer<OperatorWidget> >::destroy() */

void __thiscall
QMapData<QString,QSharedPointer<OperatorWidget>>::destroy
          (QMapData<QString,QSharedPointer<OperatorWidget>> *this)

{
  if (*(QMapNode<QString,QSharedPointer<OperatorWidget>> **)(this + 0xc) !=
      (QMapNode<QString,QSharedPointer<OperatorWidget>> *)0x0) {
    QMapNode<QString,QSharedPointer<OperatorWidget>>::destroySubTree
              (*(QMapNode<QString,QSharedPointer<OperatorWidget>> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
