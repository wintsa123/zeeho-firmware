// 功能：通过表中偏移 0x110 处的函数指针转发调用。
// 名称：MutableRawRepeatedString
// 地址：0x88bf0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Reflection::MutableRawRepeatedString(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, bool) const */

void google::protobuf::Reflection::MutableRawRepeatedString
               (Message *param_1,FieldDescriptor *param_2,bool param_3)

{
  (**(code **)(*(int *)param_1 + 0x110))(param_1,param_2,param_3,9,0,0);
  return;
}
