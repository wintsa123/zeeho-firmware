// 功能：发出 QProgressDialog 的 canceled 信号。
// 名称：canceled
// 地址：0x4191af08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::canceled() */

void __thiscall QProgressDialog::canceled(QProgressDialog *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
