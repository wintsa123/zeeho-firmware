// 功能：实现 GetRepeatedField<unsigned_long_long>：查询、读取或获取所需数据；调用 google::protobuf::Reflection::GetRepeatedField<unsigned long long>、google::protobuf::Reflection::GetRepeatedField<unsigned_long_long>，读写参数对象字段。
// 名称：GetRepeatedField<unsigned_long_long>
// 地址：0x88b10
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::RepeatedField<unsigned long long> const&
   google::protobuf::Reflection::GetRepeatedField<unsigned long long>(google::protobuf::Message
   const&, google::protobuf::FieldDescriptor const*) const */

RepeatedField *
google::protobuf::Reflection::GetRepeatedField<unsigned_long_long>
          (Message *param_1,FieldDescriptor *param_2)

{
  RepeatedField *pRVar1;

  pRVar1 = (RepeatedField *)(**(code **)(*(int *)param_1 + 0x110))();
  return pRVar1;
}
