// 功能：内部函数：作为内部辅助例程执行数据处理；调用 google::protobuf::internal::LogMessage::LogMessage、google::protobuf::internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/compiler/java/java_primitive_…"，并访问全局量 DAT_00086fc4，根据条件分支处理。
// 名称：FUN_000614c0
// 地址：0x614c0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000614c0(int param_1)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_30 [4];
  LogMessage aLStack_2c [36];

  if (param_1 - 1U < 0x12) {
    return *(undefined4 *)(&DAT_00086fc4 + (param_1 - 1U) * 4);
  }
  google::protobuf::internal::LogMessage::LogMessage
            (aLStack_2c,3,"google/protobuf/compiler/java/java_primitive_field.cc",0x99);
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<(aLStack_2c,"Can\'t get here.");
  google::protobuf::internal::LogFinisher::operator=(aLStack_30,pLVar1);
  google::protobuf::internal::LogMessage::~LogMessage(aLStack_2c);
  return 0xffffffff;
}
