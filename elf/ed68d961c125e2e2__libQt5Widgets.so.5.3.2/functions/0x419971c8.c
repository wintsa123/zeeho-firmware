// 功能：发出 QScroller 的 scrollerPropertiesChanged 信号。
// 名称：scrollerPropertiesChanged
// 地址：0x419971c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::scrollerPropertiesChanged(QScrollerProperties const&) */

void __thiscall QScroller::scrollerPropertiesChanged(QScroller *this,QScrollerProperties *param_1)

{
  void *local_10;
  QScrollerProperties *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
