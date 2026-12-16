// 功能：QMapData<QString,QVariant>::destroy：若根节点存在则先递归析构整棵 QMap 节点树并 freeTree 释放节点，再 freeData 释放 QMapData 自身。
// 名称：destroy
// 地址：0x4212b574
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<QString, QVariant>::destroy() */

void __thiscall QMapData<QString,QVariant>::destroy(QMapData<QString,QVariant> *this)

{
  if (*(QMapNode<QString,QVariant> **)(this + 0xc) != (QMapNode<QString,QVariant> *)0x0) {
    QMapNode<QString,QVariant>::destroySubTree(*(QMapNode<QString,QVariant> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
