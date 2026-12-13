// 功能：通过表中偏移 0x38 处的函数指针转发调用。
// 名称：CheckTypeAndMergeFrom
// 地址：0x88594
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&) */

void google::protobuf::Message::CheckTypeAndMergeFrom(MessageLite *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00088598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x38))();
  return;
}
