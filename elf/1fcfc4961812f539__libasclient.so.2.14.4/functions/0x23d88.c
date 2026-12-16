// 功能：ClientSink：读取 PerLoopSize。
// 名称：getPerLoopSize
// 地址：0x23d88
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::getPerLoopSize() */

undefined4 __thiscall ClientSink::getPerLoopSize(ClientSink *this)

{
  return *(undefined4 *)(this + 0x28);
}
