// 功能：实现 WriteGroup：设置、写入或发送数据；调用 google::protobuf::internal::WireFormatLite::WriteGroup、io::CodedOutputStream::WriteVarint32，读写参数对象字段，返回处理结果。
// 名称：WriteGroup
// 地址：0x22054
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormatLite::WriteGroup(int, google::protobuf::MessageLite const&,
   google::protobuf::io::CodedOutputStream*) */

void google::protobuf::internal::WireFormatLite::WriteGroup
               (int param_1,MessageLite *param_2,CodedOutputStream *param_3)

{
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 3);
  (**(code **)(*(int *)param_2 + 0x28))(param_2,param_3);
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 4);
  return;
}
