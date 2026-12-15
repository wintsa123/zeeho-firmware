// 功能：ClientSink：读取 TotalBufferSize。
// 名称：getTotalBufferSize
// 地址：0x23d8c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::getTotalBufferSize() */

undefined4 __thiscall ClientSink::getTotalBufferSize(ClientSink *this)

{
  return *(undefined4 *)(this + 0x20);
}
