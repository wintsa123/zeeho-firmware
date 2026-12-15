// 功能：实现 ParseFromString：解析输入并执行相应处理流程；调用 google::protobuf::MessageLite::ParseFromString、internal::LogMessage::LogMessage、FUN_0002147c、operator_delete、internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/message_lite.cc"，根据条件分支处理，读写参数对象字段。
// 名称：ParseFromString
// 地址：0x21694
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::ParseFromString(std::__cxx11::string const&) */

undefined1 __thiscall
google::protobuf::MessageLite::ParseFromString(MessageLite *this,string *param_1)

{
  int iVar1;
  LogMessage *pLVar2;
  undefined1 uVar3;
  LogFinisher aLStack_94 [4];
  undefined1 *local_90 [2];
  undefined1 auStack_88 [16];
  LogMessage aLStack_78 [36];
  undefined4 local_54;
  int iStack_50;
  int local_4c;
  int iStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined2 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iStack_50 = *(int *)param_1;
  iStack_48 = *(int *)(param_1 + 4);
  local_54 = 0;
  local_4c = iStack_50 + iStack_48;
  local_44 = 0;
  uStack_40 = 0;
  local_30 = 0x4000000;
  uStack_2c = 0x2000000;
  local_3c = 0;
  local_34 = 0;
  local_28 = 0;
  local_20 = 0;
  local_24 = io::CodedInputStream::default_recursion_limit_;
  local_1c = 0;
  local_38 = iStack_48;
  (**(code **)(*(int *)this + 0x10))();
  iVar1 = (**(code **)(*(int *)this + 0x20))(this,(CodedInputStream *)&local_54);
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*(int *)this + 0x14))(this);
    if (iVar1 == 0) {
      internal::LogMessage::LogMessage(aLStack_78,2,"google/protobuf/message_lite.cc",0x7b);
      FUN_0002147c((string *)local_90,this);
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(aLStack_78,(string *)local_90);
      internal::LogFinisher::operator=(aLStack_94,pLVar2);
      if (local_90[0] != auStack_88) {
        operator_delete(local_90[0]);
      }
      internal::LogMessage::~LogMessage(aLStack_78);
      io::CodedInputStream::~CodedInputStream((CodedInputStream *)&local_54);
      return 0;
    }
    uVar3 = (undefined1)local_3c;
  }
  io::CodedInputStream::~CodedInputStream((CodedInputStream *)&local_54);
  return uVar3;
}
