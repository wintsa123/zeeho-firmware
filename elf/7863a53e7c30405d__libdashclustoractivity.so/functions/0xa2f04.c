// 功能：通过过程链接表转发对 QSharedPointer::internalSwap 的调用。
// 名称：internalSwap
// 地址：0xa2f04
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<ClipQGraphicsTextItem>::internalSwap
          (QSharedPointer<ClipQGraphicsTextItem> *this,QSharedPointer *param_1)

{
  internalSwap(this,param_1);
  return;
}
