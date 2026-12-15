// 功能：构造 QSharedPointer 对象。
// 名称：QSharedPointer
// 地址：0xeddb8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<QLabel>::QSharedPointer(QLabel*) */

QSharedPointer<QLabel> * __thiscall
QSharedPointer<QLabel>::QSharedPointer(QSharedPointer<QLabel> *this,QLabel *param_1)

{
  QObject *pQVar1;

  *(QLabel **)this = param_1;
  if (param_1 == (QLabel *)0x0) {
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    pQVar1 = operator_new(0x10);
    *(QLabel **)(pQVar1 + 0xc) = param_1;
    *(QObject **)(this + 4) = pQVar1;
    *(code **)(pQVar1 + 8) =
         QtSharedPointer::ExternalRefCountWithCustomDeleter<QLabel,QtSharedPointer::NormalDeleter>::
         deleter;
    *(undefined4 *)pQVar1 = 1;
    *(undefined4 *)(pQVar1 + 4) = 1;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar1,SUB41(param_1,0));
  }
  return this;
}
