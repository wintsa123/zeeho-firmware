// 功能：发出 QMovie 的 started 信号。
// 名称：started
// 地址：0x41afdb90
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::started() */

void __thiscall QMovie::started(QMovie *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
