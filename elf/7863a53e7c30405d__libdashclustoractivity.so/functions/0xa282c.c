// 功能：通过过程链接表转发对 QSharedPointer::QSharedPointer 的调用。
// 名称：QSharedPointer
// 地址：0xa282c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QSharedPointer<QLabel>::QSharedPointer(QSharedPointer<QLabel> *this,QLabel *param_1)

{
  QSharedPointer(this,param_1);
  return;
}
