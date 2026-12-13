// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x41f9908a
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, spappframework::_ModulePriority>::destroySubTree() */

void __thiscall
QMapNode<QString,spappframework::_ModulePriority>::destroySubTree
          (QMapNode<QString,spappframework::_ModulePriority> *this)

{
  do {
    QString::~QString((QString *)(this + 0xc));
    if (*(QMapNode<QString,spappframework::_ModulePriority> **)(this + 4) !=
        (QMapNode<QString,spappframework::_ModulePriority> *)0x0) {
      destroySubTree(*(QMapNode<QString,spappframework::_ModulePriority> **)(this + 4));
    }
    this = *(QMapNode<QString,spappframework::_ModulePriority> **)(this + 8);
  } while (this != (QMapNode<QString,spappframework::_ModulePriority> *)0x0);
  return;
}
