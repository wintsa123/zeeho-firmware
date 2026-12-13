// 功能：将调用转交给 CopyingFileInputStream::Close。
// 名称：Close
// 地址：0x979a4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::FileInputStream::Close() */

void __thiscall google::protobuf::io::FileInputStream::Close(FileInputStream *this)

{
  CopyingFileInputStream::Close((CopyingFileInputStream *)(this + 4));
  return;
}
