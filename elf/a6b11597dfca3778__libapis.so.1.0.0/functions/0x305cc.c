// 功能：通过过程链接表转发对 QMapNode::destroySubTree 的调用。
// 名称：destroySubTree
// 地址：0x305cc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::destroySubTree
          (QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *this)

{
  destroySubTree(this);
  return;
}
