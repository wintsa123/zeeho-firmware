// 功能：实现 GetRepeatedField<bool>：查询、读取或获取所需数据；调用 google::protobuf::Reflection::GetRepeatedField<bool>，读写参数对象字段。
// 名称：GetRepeatedField<bool>
// 地址：0x88bb8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::RepeatedField<bool> const&
   google::protobuf::Reflection::GetRepeatedField<bool>(google::protobuf::Message const&,
   google::protobuf::FieldDescriptor const*) const */

RepeatedField *
google::protobuf::Reflection::GetRepeatedField<bool>(Message *param_1,FieldDescriptor *param_2)

{
  RepeatedField *pRVar1;

  pRVar1 = (RepeatedField *)(**(code **)(*(int *)param_1 + 0x110))();
  return pRVar1;
}
