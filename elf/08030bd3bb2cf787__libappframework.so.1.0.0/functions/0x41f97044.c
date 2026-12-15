// 功能：通过过程链接表转发对 QMapNode::destroySubTree 的调用。
// 名称：destroySubTree
// 地址：0x41f97044
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapNode<QString,spappframework::_ModulePriority>::destroySubTree
          (QMapNode<QString,spappframework::_ModulePriority> *this)

{
  destroySubTree(this);
  return;
}
