// 功能：构造 QSharedPointer 对象。
// 名称：QSharedPointer
// 地址：0xcdbc8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<QGraphicsScene>::QSharedPointer(QGraphicsScene*) */

QSharedPointer<QGraphicsScene> * __thiscall
QSharedPointer<QGraphicsScene>::QSharedPointer
          (QSharedPointer<QGraphicsScene> *this,QGraphicsScene *param_1)

{
  QObject *pQVar1;

  *(QGraphicsScene **)this = param_1;
  if (param_1 == (QGraphicsScene *)0x0) {
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    pQVar1 = operator_new(0x10);
    *(QGraphicsScene **)(pQVar1 + 0xc) = param_1;
    *(QObject **)(this + 4) = pQVar1;
    *(code **)(pQVar1 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<QGraphicsScene,QtSharedPointer::NormalDeleter>::deleter;
    *(undefined4 *)pQVar1 = 1;
    *(undefined4 *)(pQVar1 + 4) = 1;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar1,SUB41(param_1,0));
  }
  return this;
}
