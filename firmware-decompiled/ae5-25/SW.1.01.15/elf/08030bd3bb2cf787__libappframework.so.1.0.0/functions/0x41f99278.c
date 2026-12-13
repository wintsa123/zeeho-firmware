// 功能：功能未能确认；可见对 destroySubTree、QMapDataBase::freeTree 的调用。
// 名称：destroy
// 地址：0x41f99278
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<QString, QMap<QString, QVariant> >::destroy() */

void __thiscall
QMapData<QString,QMap<QString,QVariant>>::destroy(QMapData<QString,QMap<QString,QVariant>> *this)

{
  if (*(QMapNode<QString,QMap<QString,QVariant>> **)(this + 0xc) !=
      (QMapNode<QString,QMap<QString,QVariant>> *)0x0) {
    QMapNode<QString,QMap<QString,QVariant>>::destroySubTree
              (*(QMapNode<QString,QMap<QString,QVariant>> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
