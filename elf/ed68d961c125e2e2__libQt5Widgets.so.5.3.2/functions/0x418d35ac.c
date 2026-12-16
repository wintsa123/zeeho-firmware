// 功能：发出 QDialogButtonBox 的 rejected 信号。
// 名称：rejected
// 地址：0x418d35ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::rejected() */

void __thiscall QDialogButtonBox::rejected(QDialogButtonBox *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,(void **)0x0);
  return;
}
