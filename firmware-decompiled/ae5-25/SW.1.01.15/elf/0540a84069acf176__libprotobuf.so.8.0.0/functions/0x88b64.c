// 功能：功能未能确认；可见函数指针操作。
// 名称：MutableRepeatedField<float>
// 地址：0x88b64
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::RepeatedField<float>*
   google::protobuf::Reflection::MutableRepeatedField<float>(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*) const */

RepeatedField *
google::protobuf::Reflection::MutableRepeatedField<float>(Message *param_1,FieldDescriptor *param_2)

{
  RepeatedField *pRVar1;

  pRVar1 = (RepeatedField *)(**(code **)(*(int *)param_1 + 0x110))();
  return pRVar1;
}
