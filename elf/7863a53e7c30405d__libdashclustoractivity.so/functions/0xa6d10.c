// 功能：通过过程链接表转发对 QMapNode::copy 的调用。
// 名称：copy
// 地址：0xa6d10
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QMapNode<QString,QList<BtPhoneHistoryRecord>>::copy
          (QMapNode<QString,QList<BtPhoneHistoryRecord>> *this,QMapData *param_1)

{
  copy(this,param_1);
  return;
}
