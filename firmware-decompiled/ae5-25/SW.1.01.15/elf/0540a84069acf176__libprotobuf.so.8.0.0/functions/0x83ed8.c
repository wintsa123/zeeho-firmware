// 功能：返回表达式 param_1 + *(int *)(this + 0x14) 的值。
// 名称：MutableUnknownFields
// 地址：0x83ed8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::MutableUnknownFields(google::protobuf::Message*)
   const */

Message * __thiscall
google::protobuf::internal::GeneratedMessageReflection::MutableUnknownFields
          (GeneratedMessageReflection *this,Message *param_1)

{
  return param_1 + *(int *)(this + 0x14);
}
