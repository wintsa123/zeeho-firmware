// 功能：通过过程链接表转发对 QList::first 的调用。
// 名称：first
// 地址：0x17550
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

void QList<QByteArray>::first(void)

{
  first();
  return;
}
