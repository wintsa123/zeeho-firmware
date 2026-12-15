// 功能：QMapData<QString,QString>::destroy：递归销毁红黑树节点并释放根节点，最后释放 QMap 控制块。
// 名称：destroy
// 地址：0x48ffc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QMapData<QString, QString>::destroy() */

void __thiscall QMapData<QString,QString>::destroy(QMapData<QString,QString> *this)

{
  if (*(QMapNode<QString,QString> **)(this + 0xc) != (QMapNode<QString,QString> *)0x0) {
    QMapNode<QString,QString>::destroySubTree(*(QMapNode<QString,QString> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
