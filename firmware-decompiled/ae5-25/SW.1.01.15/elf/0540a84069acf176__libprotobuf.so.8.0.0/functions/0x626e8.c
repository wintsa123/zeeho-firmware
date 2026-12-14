// 功能：实现 AddWithoutInterpreting：设置、写入或发送数据；调用 google::protobuf::DescriptorBuilder::OptionInterpreter::AddWithoutInterpreting、std::__cxx11::string::_M_construct<char_const*>、Descriptor::FindFieldByName、operator_delete、internal::LogMessage::LogMessage，使用字符串 "uninte…
// 名称：AddWithoutInterpreting
// 地址：0x626e8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::OptionInterpreter::AddWithoutInterpreting(google::protobuf::UninterpretedOption
   const&, google::protobuf::Message*) */

void __thiscall
google::protobuf::DescriptorBuilder::OptionInterpreter::AddWithoutInterpreting
          (OptionInterpreter *this,UninterpretedOption *param_1,Message *param_2)

{
  Descriptor *this_00;
  int iVar1;
  int *piVar2;
  LogMessage *pLVar3;
  code *pcVar4;
  LogFinisher aLStack_48 [4];
  Descriptor *local_44;
  int *local_40;
  undefined1 auStack_3c [32];

  (**(code **)(*(int *)param_2 + 0x4c))((string *)&local_44,param_2);
  this_00 = local_44;
  local_44 = (Descriptor *)auStack_3c;
  std::__cxx11::string::_M_construct<char_const*>((string *)&local_44,"uninterpreted_option","",0);
  iVar1 = Descriptor::FindFieldByName(this_00,(string *)&local_44);
  if (local_44 != (Descriptor *)auStack_3c) {
    operator_delete(local_44);
  }
  if (iVar1 == 0) {
    internal::LogMessage::LogMessage
              ((LogMessage *)&local_44,3,"google/protobuf/descriptor.cc",0x118f);
    pLVar3 = (LogMessage *)
             internal::LogMessage::operator<<
                       ((LogMessage *)&local_44,"CHECK failed: field != NULL: ");
    internal::LogFinisher::operator=(aLStack_48,pLVar3);
    internal::LogMessage::~LogMessage((LogMessage *)&local_44);
  }
  pcVar4 = *(code **)(*(int *)param_2 + 0x48);
  if (pcVar4 == Message::GetReflection) {
    (**(code **)(*(int *)param_2 + 0x4c))((string *)&local_44,param_2);
  }
  else {
    local_40 = (int *)(*pcVar4)(param_2);
  }
  piVar2 = (int *)(**(code **)(*local_40 + 0x104))(local_40,param_2,iVar1,0);
  (**(code **)(*piVar2 + 0x34))(piVar2,param_1);
  return;
}
