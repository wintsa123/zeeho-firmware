// 功能：实现 MutableRepeatedField<unsigned_int>：处理相关业务逻辑；调用 google::protobuf::Reflection::MutableRepeatedField<unsigned int>、google::protobuf::Reflection::MutableRepeatedField<unsigned_int>，读写参数对象字段。
// 名称：MutableRepeatedField<unsigned_int>
// 地址：0x88af4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::RepeatedField<unsigned int>*
   google::protobuf::Reflection::MutableRepeatedField<unsigned int>(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*) const */

RepeatedField *
google::protobuf::Reflection::MutableRepeatedField<unsigned_int>
          (Message *param_1,FieldDescriptor *param_2)

{
  RepeatedField *pRVar1;

  pRVar1 = (RepeatedField *)(**(code **)(*(int *)param_1 + 0x110))();
  return pRVar1;
}
