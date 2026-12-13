// 功能：通过过程链接表转发对 google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline 的调用。
// 名称：ReadPackedPrimitiveNoInline<int,(google::protobuf::internal::WireFormatLite::FieldType)5>
// 地址：0x5436c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

bool google::protobuf::internal::WireFormatLite::
     ReadPackedPrimitiveNoInline<int,(google::protobuf::internal::WireFormatLite::FieldType)5>
               (CodedInputStream *param_1,RepeatedField *param_2)

{
  bool bVar1;

  bVar1 = ReadPackedPrimitiveNoInline<int,(google::protobuf::internal::WireFormatLite::FieldType)5>
                    (param_1,param_2);
  return bVar1;
}
