// 功能：通过过程链接表转发对 QMapNode::destroySubTree 的调用。
// 名称：destroySubTree
// 地址：0x420968b4
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

void __thiscall QMapNode<QString,int>::destroySubTree(QMapNode<QString,int> *this)

{
  destroySubTree(this);
  return;
}
