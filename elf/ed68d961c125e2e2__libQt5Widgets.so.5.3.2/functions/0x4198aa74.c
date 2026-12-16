// 功能：实现 ungrabGesture：处理相关业务逻辑；调用 QScroller::ungrabGesture、scroller、QWidget::ungrabGesture、QMetaObject::cast、QGraphicsObject::ungrabGesture，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ungrabGesture
// 地址：0x4198aa74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::ungrabGesture(QObject*) */

void __thiscall QScroller::ungrabGesture(QScroller *this,QObject *param_1)

{
  int iVar1;
  QGraphicsObject *pQVar2;
  undefined4 extraout_r2;
  int iVar3;
  QScroller *pQVar4;

  pQVar4 = this;
  iVar1 = scroller((QObject *)this);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 8), *(int *)(iVar1 + 0x14) != 0)) {
    iVar3 = (uint)*(byte *)(*(int *)(this + 4) + 0x10) << 0x1f;
    if (iVar3 < 0) {
      QWidget::ungrabGesture(this,*(undefined4 *)(iVar1 + 0x18),extraout_r2,iVar3,pQVar4,param_1);
    }
    else {
      pQVar2 = (QGraphicsObject *)QMetaObject::cast((QObject *)&QGraphicsObject::staticMetaObject);
      if (pQVar2 != (QGraphicsObject *)0x0) {
        QGraphicsObject::ungrabGesture(pQVar2,*(undefined4 *)(iVar1 + 0x18));
      }
    }
    QGestureRecognizer::unregisterRecognizer(*(undefined4 *)(iVar1 + 0x18));
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  return;
}
