// 功能：发出 QDialogButtonBox 的 accepted 信号。
// 名称：accepted
// 地址：0x418d356c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::accepted() */

void __thiscall QDialogButtonBox::accepted(QDialogButtonBox *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
