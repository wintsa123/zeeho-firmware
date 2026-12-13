// 功能：功能未能确认；可见对 destroySubTree、QMapDataBase::freeTree 的调用。
// 名称：destroy
// 地址：0x41f98dec
// 组件：libappframework.so.1.0.0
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
