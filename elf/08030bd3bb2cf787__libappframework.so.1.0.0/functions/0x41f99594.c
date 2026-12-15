// 功能：QMapData<QString,QSharedPointer<QPluginLoader>>::destroy：销毁插件加载器映射的节点树并释放 QMapData。
// 名称：destroy
// 地址：0x41f99594
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<QString, QSharedPointer<QPluginLoader> >::destroy() */

void __thiscall
QMapData<QString,QSharedPointer<QPluginLoader>>::destroy
          (QMapData<QString,QSharedPointer<QPluginLoader>> *this)

{
  if (*(QMapNode<QString,QSharedPointer<QPluginLoader>> **)(this + 0xc) !=
      (QMapNode<QString,QSharedPointer<QPluginLoader>> *)0x0) {
    QMapNode<QString,QSharedPointer<QPluginLoader>>::destroySubTree
              (*(QMapNode<QString,QSharedPointer<QPluginLoader>> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
