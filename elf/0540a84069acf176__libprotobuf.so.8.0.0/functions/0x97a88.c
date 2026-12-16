// 功能：将调用转交给 CopyingOutputStreamAdaptor::Flush，不传入参数。
// 名称：Flush
// 地址：0x97a88
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::FileOutputStream::Flush() */

void google::protobuf::io::FileOutputStream::Flush(void)

{
  CopyingOutputStreamAdaptor::Flush();
  return;
}
