// 功能：QMapData<QString,QSharedPointer<QStringList>>::destroy：销毁依赖列表映射节点树并释放 QMapData。
// 名称：destroy
// 地址：0x41f99100
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<QString, QSharedPointer<QStringList> >::destroy() */

void __thiscall
QMapData<QString,QSharedPointer<QStringList>>::destroy
          (QMapData<QString,QSharedPointer<QStringList>> *this)

{
  if (*(QMapNode<QString,QSharedPointer<QStringList>> **)(this + 0xc) !=
      (QMapNode<QString,QSharedPointer<QStringList>> *)0x0) {
    QMapNode<QString,QSharedPointer<QStringList>>::destroySubTree
              (*(QMapNode<QString,QSharedPointer<QStringList>> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
