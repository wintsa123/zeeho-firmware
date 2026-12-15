// 功能：ClientRecordRt：读取 TotalBufferSize。
// 名称：getTotalBufferSize
// 地址：0x225a4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::getTotalBufferSize() */

undefined4 __thiscall ClientRecordRt::getTotalBufferSize(ClientRecordRt *this)

{
  return *(undefined4 *)(this + 0x68);
}
