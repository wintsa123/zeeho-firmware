// 功能：通过过程链接表转发对 google::protobuf::internal::WireFormatLite::ReadRepeatedPrimitiveNoInline 的调用。
// 名称：ReadRepeatedPrimitiveNoInline<int,(google::protobuf::internal::WireFormatLite::FieldType)5>
// 地址：0x519e4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

bool google::protobuf::internal::WireFormatLite::
     ReadRepeatedPrimitiveNoInline<int,(google::protobuf::internal::WireFormatLite::FieldType)5>
               (int param_1,uint param_2,CodedInputStream *param_3,RepeatedField *param_4)

{
  bool bVar1;

  bVar1 = ReadRepeatedPrimitiveNoInline<int,(google::protobuf::internal::WireFormatLite::FieldType)5>
                    (param_1,param_2,param_3,param_4);
  return bVar1;
}
