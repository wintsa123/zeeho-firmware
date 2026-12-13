// 功能：功能未能确认；可见对 destroySubTree、QMapDataBase::freeTree 的调用。
// 名称：destroy
// 地址：0x41f9915a
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<QString, QSharedPointer<spappframework::Module> >::destroy() */

void __thiscall
QMapData<QString,QSharedPointer<spappframework::Module>>::destroy
          (QMapData<QString,QSharedPointer<spappframework::Module>> *this)

{
  if (*(QMapNode<QString,QSharedPointer<spappframework::Module>> **)(this + 0xc) !=
      (QMapNode<QString,QSharedPointer<spappframework::Module>> *)0x0) {
    QMapNode<QString,QSharedPointer<spappframework::Module>>::destroySubTree
              (*(QMapNode<QString,QSharedPointer<spappframework::Module>> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
