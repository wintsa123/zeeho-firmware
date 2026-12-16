// 功能：实现 WriteMessage：输出日志或调试信息；调用 google::protobuf::internal::WireFormatLite::WriteMessage、io::CodedOutputStream::WriteVarint32，读写参数对象字段，返回处理结果。
// 名称：WriteMessage
// 地址：0x22080
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormatLite::WriteMessage(int, google::protobuf::MessageLite
   const&, google::protobuf::io::CodedOutputStream*) */

void google::protobuf::internal::WireFormatLite::WriteMessage
               (int param_1,MessageLite *param_2,CodedOutputStream *param_3)

{
  uint uVar1;

  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 2);
  uVar1 = (**(code **)(*(int *)param_2 + 0x30))(param_2);
  io::CodedOutputStream::WriteVarint32(param_3,uVar1);
                    /* WARNING: Could not recover jumptable at 0x000220ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_2 + 0x28))(param_2,param_3);
  return;
}
