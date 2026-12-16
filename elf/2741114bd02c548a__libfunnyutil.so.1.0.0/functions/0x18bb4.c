// 功能：通过过程链接表转发对 QMapNode::copy 的调用。
// 名称：copy
// 地址：0x18bb4
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapNode<QFunnyPlayerSession::MessageId,QVariant>::copy
          (QMapNode<QFunnyPlayerSession::MessageId,QVariant> *this,QMapData *param_1)

{
  copy(this,param_1);
  return;
}
