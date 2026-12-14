// 功能：实现 GetRepeatedField<double>：查询、读取或获取所需数据；调用 google::protobuf::Reflection::GetRepeatedField<double>，读写参数对象字段。
// 名称：GetRepeatedField<double>
// 地址：0x88b80
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::RepeatedField<double> const&
   google::protobuf::Reflection::GetRepeatedField<double>(google::protobuf::Message const&,
   google::protobuf::FieldDescriptor const*) const */

RepeatedField *
google::protobuf::Reflection::GetRepeatedField<double>(Message *param_1,FieldDescriptor *param_2)

{
  RepeatedField *pRVar1;

  pRVar1 = (RepeatedField *)(**(code **)(*(int *)param_1 + 0x110))();
  return pRVar1;
}
