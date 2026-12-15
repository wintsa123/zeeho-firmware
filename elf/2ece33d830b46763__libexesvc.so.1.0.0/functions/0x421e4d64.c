// 功能：通过过程链接表转发对 QMapNode::destroySubTree 的调用。
// 名称：destroySubTree
// 地址：0x421e4d64
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapNode<QString,QSharedPointer<_DependModuleInfo>>::destroySubTree
          (QMapNode<QString,QSharedPointer<_DependModuleInfo>> *this)

{
  destroySubTree(this);
  return;
}
