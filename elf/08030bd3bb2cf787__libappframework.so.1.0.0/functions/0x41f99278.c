// 功能：QMapData<QString,QMap<QString,QVariant>>::destroy：销毁嵌套映射类型的节点树并释放 QMapData。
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
