// 功能：功能未能确认；可见对 CopyingOutputStreamAdaptor::Flush、CopyingFileOutputStream::Close 的调用。
// 名称：Close
// 地址：0x97b18
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::FileOutputStream::Close() */

byte __thiscall google::protobuf::io::FileOutputStream::Close(FileOutputStream *this)

{
  byte bVar1;
  byte bVar2;

  bVar1 = CopyingOutputStreamAdaptor::Flush();
  bVar2 = CopyingFileOutputStream::Close((CopyingFileOutputStream *)(this + 4));
  return bVar2 & bVar1;
}
