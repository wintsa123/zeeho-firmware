// 功能：通过过程链接表转发对 QMapNode::copy 的调用。
// 名称：copy
// 地址：0xa2be8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QMapNode<QString,QString>::copy(QMapNode<QString,QString> *this,QMapData *param_1)

{
  copy(this,param_1);
  return;
}
