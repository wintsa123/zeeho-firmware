// 功能：实现 Close：清理、释放相关资源或注销对象；调用 google::protobuf::io::FileOutputStream::Close、CopyingOutputStreamAdaptor::Flush、CopyingFileOutputStream::Close，返回处理结果。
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
