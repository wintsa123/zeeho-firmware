// 功能：通过过程链接表转发对 QSharedPointer::QSharedPointer 的调用。
// 名称：QSharedPointer
// 地址：0x41e91f5c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<QPixmap>::QSharedPointer
          (QSharedPointer<QPixmap> *this,QSharedPointer_conflict *param_1)

{
  QSharedPointer(this,param_1);
  return;
}
