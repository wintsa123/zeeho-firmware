// 功能：实现 GetRepeatedField<long_long>：查询、读取或获取所需数据；调用 google::protobuf::Reflection::GetRepeatedField<long long>、google::protobuf::Reflection::GetRepeatedField<long_long>，读写参数对象字段。
// 名称：GetRepeatedField<long_long>
// 地址：0x88aa0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::RepeatedField<long long> const&
   google::protobuf::Reflection::GetRepeatedField<long long>(google::protobuf::Message const&,
   google::protobuf::FieldDescriptor const*) const */

RepeatedField *
google::protobuf::Reflection::GetRepeatedField<long_long>(Message *param_1,FieldDescriptor *param_2)

{
  RepeatedField *pRVar1;

  pRVar1 = (RepeatedField *)(**(code **)(*(int *)param_1 + 0x110))();
  return pRVar1;
}
