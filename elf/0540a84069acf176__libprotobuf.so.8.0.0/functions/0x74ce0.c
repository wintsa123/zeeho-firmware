// 功能：实现 CopyFrom：复制、移动或整理数据；调用 google::protobuf::DescriptorProto_ExtensionRange::CopyFrom、MergeFrom，根据条件分支处理，返回处理结果。
// 名称：CopyFrom
// 地址：0x74ce0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto_ExtensionRange::CopyFrom(google::protobuf::DescriptorProto_ExtensionRange
   const&) */

void __thiscall
google::protobuf::DescriptorProto_ExtensionRange::CopyFrom
          (DescriptorProto_ExtensionRange *this,DescriptorProto_ExtensionRange *param_1)

{
  if (param_1 == this) {
    return;
  }
  (**(code **)(*(int *)this + 0x10))();
  MergeFrom(this,param_1);
  return;
}
