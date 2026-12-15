// 功能：实现 RecordLegacyLocation：处理相关业务逻辑；调用 google::protobuf::compiler::Parser::LocationRecorder::RecordLegacyLocation、SourceLocationTable::Add，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：RecordLegacyLocation
// 地址：0x9ac28
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::LocationRecorder::RecordLegacyLocation(google::protobuf::Message
   const*, google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation) */

void google::protobuf::compiler::Parser::LocationRecorder::RecordLegacyLocation(int *param_1)

{
  if (*(int *)(*param_1 + 0xc) == 0) {
    return;
  }
  SourceLocationTable::Add();
  return;
}
