// 功能：通过过程链接表转发对 QMapNode::copy 的调用。
// 名称：copy
// 地址：0x42096bb4
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

void __thiscall QMapNode<QString,QVariant>::copy(QMapNode<QString,QVariant> *this,QMapData *param_1)

{
  copy(this,param_1);
  return;
}
