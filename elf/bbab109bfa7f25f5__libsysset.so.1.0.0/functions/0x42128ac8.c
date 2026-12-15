// 功能：通过过程链接表转发对 QMapNode::destroySubTree 的调用。
// 名称：destroySubTree
// 地址：0x42128ac8
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapNode<QString,QMap<QString,QVariant>>::destroySubTree
          (QMapNode<QString,QMap<QString,QVariant>> *this)

{
  destroySubTree(this);
  return;
}
