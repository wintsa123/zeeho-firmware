// 功能：QMapData<int,QString>::destroy：销毁根节点子树、释放树节点内存，最后释放 QMap 数据块。
// 名称：destroy
// 地址：0x1227e6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMapData<int, QString>::destroy() */

void __thiscall QMapData<int,QString>::destroy(QMapData<int,QString> *this)

{
  if (*(QMapNode<int,QString> **)(this + 0xc) != (QMapNode<int,QString> *)0x0) {
    QMapNode<int,QString>::destroySubTree(*(QMapNode<int,QString> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
