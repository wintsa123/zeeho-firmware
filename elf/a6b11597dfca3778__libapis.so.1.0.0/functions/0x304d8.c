// 功能：通过过程链接表转发对 QMapNode::copy 的调用。
// 名称：copy
// 地址：0x304d8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapNode<std::__cxx11::string,WifiControl::WifiType>::copy
          (QMapNode<std::__cxx11::string,WifiControl::WifiType> *this,QMapData *param_1)

{
  copy(this,param_1);
  return;
}
