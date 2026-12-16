// 功能：发出 QCoreApplication 的 organizationNameChanged 信号。
// 名称：organizationNameChanged
// 地址：0x415db7f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::organizationNameChanged() */

void __thiscall QCoreApplication::organizationNameChanged(QCoreApplication *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
