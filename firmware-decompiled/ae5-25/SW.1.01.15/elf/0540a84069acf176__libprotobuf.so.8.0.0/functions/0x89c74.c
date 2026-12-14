// 功能：实现 Copy：复制、移动或整理数据；调用 google::protobuf::internal::ReflectionOps::Copy、Clear、Merge，根据条件分支处理，返回处理结果。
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
