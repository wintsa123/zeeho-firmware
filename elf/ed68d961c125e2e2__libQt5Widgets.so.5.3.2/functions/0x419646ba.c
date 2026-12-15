// 功能：析构 QGraphicsProxyWidget 对象。
// 名称：~QGraphicsProxyWidget
// 地址：0x419646ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::~QGraphicsProxyWidget() */

QGraphicsProxyWidget * __thiscall
QGraphicsProxyWidget::~QGraphicsProxyWidget(QGraphicsProxyWidget *this)

{
  QObject *pQVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(this + 0xc);
  *(undefined ***)this = &PTR_metaObject_41a2f1c8;
  *(undefined ***)(this + 8) = &PTR__QGraphicsProxyWidget_41a2f2b0;
  *(undefined ***)(this + 0x10) = &PTR__QGraphicsProxyWidget_41a2f34c;
  pQVar1 = (QObject *)FUN_4186e0fe(iVar3 + 0xfc);
  if (pQVar1 != (QObject *)0x0) {
    QObject::disconnect(pQVar1,"2destroyed()",(QObject *)this,"1_q_removeWidgetSlot()");
    piVar2 = (int *)FUN_4186e0fe(iVar3 + 0xfc);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))();
    }
  }
  QGraphicsWidget::~QGraphicsWidget((QGraphicsWidget *)this);
  return this;
}
