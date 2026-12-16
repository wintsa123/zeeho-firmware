// 功能：实现 ParseFromCodedStream：解析输入并执行相应处理流程；调用 google::protobuf::MessageLite::ParseFromCodedStream、internal::LogMessage::LogMessage、FUN_0002147c、operator_delete、internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/message_lite.cc"，根据条件分支处理，返回处理结果。
// 名称：ParseFromCodedStream
// 地址：0x21780
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::ParseFromCodedStream(google::protobuf::io::CodedInputStream*) */

int __thiscall
google::protobuf::MessageLite::ParseFromCodedStream(MessageLite *this,CodedInputStream *param_1)

{
  int iVar1;
  int iVar2;
  LogMessage *pLVar3;
  LogFinisher aLStack_58 [4];
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  LogMessage aLStack_3c [40];

  (**(code **)(*(int *)this + 0x10))();
  iVar1 = (**(code **)(*(int *)this + 0x20))(this,param_1);
  iVar2 = 0;
  if ((iVar1 == 0) || (iVar2 = (**(code **)(*(int *)this + 0x14))(this), iVar2 != 0)) {
    return iVar2;
  }
  internal::LogMessage::LogMessage(aLStack_3c,2,"google/protobuf/message_lite.cc",0x7b);
  FUN_0002147c((string *)local_54,this);
  pLVar3 = (LogMessage *)internal::LogMessage::operator<<(aLStack_3c,(string *)local_54);
  internal::LogFinisher::operator=(aLStack_58,pLVar3);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  internal::LogMessage::~LogMessage(aLStack_3c);
  return 0;
}
