// 功能：实现 GetRepeatedField<unsigned_int>：查询、读取或获取所需数据；调用 google::protobuf::Reflection::GetRepeatedField<unsigned int>、google::protobuf::Reflection::GetRepeatedField<unsigned_int>，读写参数对象字段。
// 名称：GetRepeatedField<unsigned_int>
// 地址：0x88ad8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::RepeatedField<unsigned int> const&
   google::protobuf::Reflection::GetRepeatedField<unsigned int>(google::protobuf::Message const&,
   google::protobuf::FieldDescriptor const*) const */

RepeatedField *
google::protobuf::Reflection::GetRepeatedField<unsigned_int>
          (Message *param_1,FieldDescriptor *param_2)

{
  RepeatedField *pRVar1;

  pRVar1 = (RepeatedField *)(**(code **)(*(int *)param_1 + 0x110))();
  return pRVar1;
}
