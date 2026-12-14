// 功能：实现 MutableRepeatedField<double>：处理相关业务逻辑；调用 google::protobuf::Reflection::MutableRepeatedField<double>，读写参数对象字段。
// 名称：MutableRepeatedField<double>
// 地址：0x88b9c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::RepeatedField<double>*
   google::protobuf::Reflection::MutableRepeatedField<double>(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*) const */

RepeatedField *
google::protobuf::Reflection::MutableRepeatedField<double>
          (Message *param_1,FieldDescriptor *param_2)

{
  RepeatedField *pRVar1;

  pRVar1 = (RepeatedField *)(**(code **)(*(int *)param_1 + 0x110))();
  return pRVar1;
}
