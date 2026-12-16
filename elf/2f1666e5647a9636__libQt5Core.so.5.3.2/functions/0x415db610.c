// 功能：发出 QAbstractEventDispatcher 的 aboutToBlock 信号。
// 名称：aboutToBlock
// 地址：0x415db610
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractEventDispatcher::aboutToBlock() */

void __thiscall QAbstractEventDispatcher::aboutToBlock(QAbstractEventDispatcher *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
