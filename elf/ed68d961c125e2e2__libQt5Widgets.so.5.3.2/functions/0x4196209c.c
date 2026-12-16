// 功能：QGraphicsItemAnimation：设置 TimeLine。
// 名称：setTimeLine
// 地址：0x4196209c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::setTimeLine(QTimeLine*) */

void __thiscall QGraphicsItemAnimation::setTimeLine(QGraphicsItemAnimation *this,QTimeLine *param_1)

{
  QTimeLine *pQVar1;
  int iVar2;
  Connection aCStack_14 [8];

  iVar2 = *(int *)(*(int *)(this + 8) + 4);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) {
    pQVar1 = *(QTimeLine **)(*(int *)(this + 8) + 8);
    if (param_1 == pQVar1) {
      return;
    }
    if (pQVar1 != (QTimeLine *)0x0) {
      (**(code **)(*(int *)pQVar1 + 0x10))();
    }
  }
  if (param_1 != (QTimeLine *)0x0) {
    FUN_4186e10c(*(int *)(this + 8) + 4,param_1);
    QObject::connect(aCStack_14,param_1,"2valueChanged(qreal)",this,"1setStep(qreal)",0);
    QMetaObject::Connection::~Connection(aCStack_14);
  }
  return;
}
