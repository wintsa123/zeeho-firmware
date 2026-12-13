// 功能：功能未能确认；可见对 destroySubTree、QMapDataBase::freeTree 的调用。
// 名称：destroy
// 地址：0x41f990a6
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<QString, spappframework::_ModulePriority>::destroy() */

void __thiscall
QMapData<QString,spappframework::_ModulePriority>::destroy
          (QMapData<QString,spappframework::_ModulePriority> *this)

{
  if (*(QMapNode<QString,spappframework::_ModulePriority> **)(this + 0xc) !=
      (QMapNode<QString,spappframework::_ModulePriority> *)0x0) {
    QMapNode<QString,spappframework::_ModulePriority>::destroySubTree
              (*(QMapNode<QString,spappframework::_ModulePriority> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
