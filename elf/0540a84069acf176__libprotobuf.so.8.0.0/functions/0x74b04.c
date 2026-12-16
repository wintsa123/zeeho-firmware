// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00074b04
// 地址：0x74b04
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

DescriptorProto_ExtensionRange * FUN_00074b04(DescriptorProto_ExtensionRange *param_1)

{
  google::protobuf::DescriptorProto_ExtensionRange::~DescriptorProto_ExtensionRange(param_1);
  operator_delete(param_1,0x18);
  return param_1;
}
