// 功能：实现 MutableRepeatedField<int>：处理相关业务逻辑；调用 google::protobuf::Reflection::MutableRepeatedField<int>，读写参数对象字段。
// 名称：MutableRepeatedField<int>
// 地址：0x88a84
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::RepeatedField<int>*
   google::protobuf::Reflection::MutableRepeatedField<int>(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*) const */

RepeatedField *
google::protobuf::Reflection::MutableRepeatedField<int>(Message *param_1,FieldDescriptor *param_2)

{
  RepeatedField *pRVar1;

  pRVar1 = (RepeatedField *)(**(code **)(*(int *)param_1 + 0x110))();
  return pRVar1;
}
