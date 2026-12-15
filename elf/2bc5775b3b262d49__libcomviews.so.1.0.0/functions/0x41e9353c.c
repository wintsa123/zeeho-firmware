// 功能：通过过程链接表转发对 QWeakPointer::QWeakPointer 的调用。
// 名称：QWeakPointer
// 地址：0x41e9353c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QWeakPointer<QObject>::QWeakPointer(QWeakPointer<QObject> *this,QWeakPointer *param_1)

{
  QWeakPointer(this,param_1);
  return;
}
