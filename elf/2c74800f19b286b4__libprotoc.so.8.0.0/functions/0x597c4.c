// 功能：读取并返回 param_1 偏移 0x18 处的字段。
// 名称：GetType
// 地址：0x597c4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::GetType(google::protobuf::FieldDescriptor const*) */

undefined4 google::protobuf::compiler::java::GetType(FieldDescriptor *param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}
