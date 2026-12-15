// 功能：发出 QIODevice 的 aboutToClose 信号。
// 名称：aboutToClose
// 地址：0x415d9ee4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::aboutToClose() */

void __thiscall QIODevice::aboutToClose(QIODevice *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,(void **)0x0);
  return;
}
