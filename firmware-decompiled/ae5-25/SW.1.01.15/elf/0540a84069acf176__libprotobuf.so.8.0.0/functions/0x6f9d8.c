// 功能：功能未能确认；可见函数指针操作。
// 名称：CopyFrom
// 地址：0x6f9d8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumDescriptorProto::CopyFrom(google::protobuf::Message const&) */

void __thiscall
google::protobuf::EnumDescriptorProto::CopyFrom(EnumDescriptorProto *this,Message *param_1)

{
  if (this == (EnumDescriptorProto *)param_1) {
    return;
  }
  (**(code **)(*(int *)this + 0x10))();
                    /* WARNING: Could not recover jumptable at 0x0006f9f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x38))(this,param_1);
  return;
}
