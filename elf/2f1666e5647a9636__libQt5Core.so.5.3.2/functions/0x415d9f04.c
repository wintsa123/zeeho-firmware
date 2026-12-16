// 功能：发出 QIODevice 的 readChannelFinished 信号。
// 名称：readChannelFinished
// 地址：0x415d9f04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::readChannelFinished() */

void __thiscall QIODevice::readChannelFinished(QIODevice *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,(void **)0x0);
  return;
}
