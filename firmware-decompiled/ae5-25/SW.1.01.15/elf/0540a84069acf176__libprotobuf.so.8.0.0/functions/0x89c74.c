// 功能：功能未能确认；可见对 Clear、Merge 的调用。
// 名称：Copy
// 地址：0x89c74
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ReflectionOps::Copy(google::protobuf::Message const&,
   google::protobuf::Message*) */

void google::protobuf::internal::ReflectionOps::Copy(Message *param_1,Message *param_2)

{
  if (param_1 == param_2) {
    return;
  }
  Clear(param_2);
  Merge(param_1,param_2);
  return;
}
