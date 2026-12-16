// 功能：将调用转交给 QIODevice::readyRead，不传入参数。
// 名称：trigger
// 地址：0x19c6e
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* InputPrivate::trigger() */

void InputPrivate::trigger(void)

{
  QIODevice::readyRead();
  return;
}
