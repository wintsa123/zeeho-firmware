// 功能：实现 WriteBool：设置、写入或发送数据；调用 google::protobuf::internal::WireFormatLite::WriteBool、io::CodedOutputStream::WriteVarint32、SUB14，返回处理结果。
// 名称：WriteBool
// 地址：0x21f54
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormatLite::WriteBool(int, bool,
   google::protobuf::io::CodedOutputStream*) */

void google::protobuf::internal::WireFormatLite::WriteBool
               (int param_1,bool param_2,CodedOutputStream *param_3)

{
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3);
  io::CodedOutputStream::WriteVarint32(param_3,SUB14(param_2,0));
  return;
}
