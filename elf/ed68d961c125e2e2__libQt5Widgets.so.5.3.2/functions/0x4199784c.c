// 功能：发出 QGraphicsColorizeEffect 的 colorChanged 信号。
// 名称：colorChanged
// 地址：0x4199784c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsColorizeEffect::colorChanged(QColor const&) */

void __thiscall QGraphicsColorizeEffect::colorChanged(QGraphicsColorizeEffect *this,QColor *param_1)

{
  void *local_10;
  QColor *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
