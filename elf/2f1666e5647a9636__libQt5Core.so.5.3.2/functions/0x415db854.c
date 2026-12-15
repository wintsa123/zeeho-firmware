// 功能：发出 QCoreApplication 的 applicationVersionChanged 信号。
// 名称：applicationVersionChanged
// 地址：0x415db854
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::applicationVersionChanged() */

void __thiscall QCoreApplication::applicationVersionChanged(QCoreApplication *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,(void **)0x0);
  return;
}
