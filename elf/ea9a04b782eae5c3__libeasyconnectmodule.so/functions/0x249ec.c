// 功能：检查调试流的自动空格标志，启用时追加一个空格并返回当前流。
// 名称：maybeSpace
// 地址：0x249ec
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* QDebug::maybeSpace() */

QDebug * __thiscall QDebug::maybeSpace(QDebug *this)

{
  if ((*(QTextStream **)this)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<(*(QTextStream **)this,' ');
  }
  return this;
}
