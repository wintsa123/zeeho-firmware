// 功能：功能未能确认；可见对 SourceLocationTable::Add 的调用。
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
