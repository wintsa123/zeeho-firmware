// 功能：发出 QMovie 的 finished 信号。
// 名称：finished
// 地址：0x41afdc68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::finished() */

void __thiscall QMovie::finished(QMovie *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,5,(void **)0x0);
  return;
}
