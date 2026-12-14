// 功能：实现 CopyFrom：复制、移动或整理数据；调用 google::protobuf::FieldOptions::CopyFrom，根据条件分支处理，返回处理结果。
// 名称：CopyFrom
// 地址：0x6fab0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldOptions::CopyFrom(google::protobuf::Message const&) */

void __thiscall google::protobuf::FieldOptions::CopyFrom(FieldOptions *this,Message *param_1)

{
  if (this == (FieldOptions *)param_1) {
    return;
  }
  (**(code **)(*(int *)this + 0x10))();
                    /* WARNING: Could not recover jumptable at 0x0006facc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x38))(this,param_1);
  return;
}
