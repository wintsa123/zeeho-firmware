// 功能：发出 QDialog 的 accepted 信号。
// 名称：accepted
// 地址：0x41917998
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::accepted() */

void __thiscall QDialog::accepted(QDialog *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
