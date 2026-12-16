// 功能：实现 WriteUInt64：设置、写入或发送数据；调用 google::protobuf::internal::WireFormatLite::WriteUInt64、io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteVarint64，返回处理结果。
// 名称：WriteUInt64
// 地址：0x21e20
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormatLite::WriteUInt64(int, unsigned long long,
   google::protobuf::io::CodedOutputStream*) */

void google::protobuf::internal::WireFormatLite::WriteUInt64
               (int param_1,ulonglong param_2,CodedOutputStream *param_3)

{
  undefined4 extraout_r1;

  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3);
  io::CodedOutputStream::WriteVarint64(CONCAT44(extraout_r1,param_3));
  return;
}
