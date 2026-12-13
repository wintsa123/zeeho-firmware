// 功能：功能未能确认；可见对 MergeFrom 的调用。
// 名称：CopyFrom
// 地址：0x7af78
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumDescriptorProto::CopyFrom(google::protobuf::EnumDescriptorProto const&) */

void __thiscall
google::protobuf::EnumDescriptorProto::CopyFrom
          (EnumDescriptorProto *this,EnumDescriptorProto *param_1)

{
  if (param_1 == this) {
    return;
  }
  (**(code **)(*(int *)this + 0x10))();
  MergeFrom(this,param_1);
  return;
}
