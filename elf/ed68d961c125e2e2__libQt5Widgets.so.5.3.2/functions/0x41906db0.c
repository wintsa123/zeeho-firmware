// 功能：构造 QWidgetResizeHandler 对象。
// 名称：QWidgetResizeHandler
// 地址：0x41906db0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetResizeHandler::QWidgetResizeHandler(QWidget*, QWidget*) */

QWidgetResizeHandler * __thiscall
QWidgetResizeHandler::QWidgetResizeHandler
          (QWidgetResizeHandler *this,QWidget *param_1,QWidget *param_2)

{
  QFrame *this_00;
  int iVar1;
  QWidgetResizeHandler *pQVar2;
  QWidget *pQVar3;
  QWidget *pQVar4;

  pQVar2 = this;
  pQVar3 = param_1;
  pQVar4 = param_2;
  QObject::QObject((QObject *)this,(QObject *)param_1);
  if (param_2 == (QWidget *)0x0) {
    param_2 = param_1;
  }
  *(QWidget **)(this + 8) = param_1;
  this[0x30] = (QWidgetResizeHandler)((byte)this[0x30] & 0xe4 | 0x18);
  *(undefined ***)this = &PTR_metaObject_41a32dac;
  *(QWidget **)(this + 0xc) = param_2;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  QWidget::setAttribute(param_1,2,1,0,pQVar2,pQVar3,pQVar4);
  this_00 = (QFrame *)QMetaObject::cast((QObject *)&QFrame::staticMetaObject);
  if (this_00 == (QFrame *)0x0) {
    iVar1 = 4;
  }
  else {
    iVar1 = QFrame::frameWidth(this_00);
  }
  if (iVar1 < 4) {
    iVar1 = 4;
  }
  *(int *)(this + 0x2c) = iVar1;
  this[0x30] = (QWidgetResizeHandler)((byte)this[0x30] & 0xdb | 0x24);
  QObject::installEventFilter(*(QObject **)(this + 8));
  return this;
}
