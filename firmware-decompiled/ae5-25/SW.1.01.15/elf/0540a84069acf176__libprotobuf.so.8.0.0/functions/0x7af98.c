// 功能：实现 MergeFrom：复制、移动或整理数据；调用 google::protobuf::MessageOptions::MergeFrom、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、internal::RepeatedPtrFieldBase::Reserve、operator_new，使用字符串 "google/protobuf/descriptor.pb.cc"，根据条件分支处理，包含循环遍历。
// 名称：MergeFrom
// 地址：0x7af98
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageOptions::MergeFrom(google::protobuf::MessageOptions const&) */

void __thiscall
google::protobuf::MessageOptions::MergeFrom(MessageOptions *this,MessageOptions *param_1)

{
  MessageOptions MVar1;
  UninterpretedOption *this_00;
  LogMessage *pLVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  UninterpretedOption *pUVar7;
  LogFinisher aLStack_48 [4];
  LogMessage aLStack_44 [40];

  if (param_1 == this) {
    internal::LogMessage::LogMessage(aLStack_44,3,"google/protobuf/descriptor.pb.cc",0x148d);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_44,"CHECK failed: (&from) != (this): ");
    internal::LogFinisher::operator=(aLStack_48,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_44);
  }
  internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0x20),*(int *)(this + 0x24) + *(int *)(param_1 + 0x24))
  ;
  if (0 < *(int *)(param_1 + 0x24)) {
    iVar6 = 0;
    do {
      iVar4 = *(int *)(this + 0x24);
      iVar3 = *(int *)(this + 0x28);
      pUVar7 = *(UninterpretedOption **)(*(int *)(param_1 + 0x20) + iVar6 * 4);
      if (iVar4 < iVar3) {
        *(int *)(this + 0x24) = iVar4 + 1;
        this_00 = *(UninterpretedOption **)(*(int *)(this + 0x20) + iVar4 * 4);
      }
      else {
        if (iVar3 == *(int *)(this + 0x2c)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 0x20),iVar3 + 1);
          iVar3 = *(int *)(this + 0x28);
        }
        *(int *)(this + 0x28) = iVar3 + 1;
        this_00 = operator_new(0x48);
        UninterpretedOption::UninterpretedOption(this_00);
        iVar3 = *(int *)(this + 0x24);
        *(int *)(this + 0x24) = iVar3 + 1;
        *(UninterpretedOption **)(*(int *)(this + 0x20) + iVar3 * 4) = this_00;
      }
      UninterpretedOption::MergeFrom(this_00,pUVar7);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x24));
  }
  uVar5 = *(uint *)(param_1 + 0x38);
  if ((uVar5 & 0xff) != 0) {
    if ((int)(uVar5 << 0x1f) < 0) {
      MVar1 = param_1[0x30];
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 1;
      uVar5 = *(uint *)(param_1 + 0x38);
      this[0x30] = MVar1;
    }
    if ((int)(uVar5 << 0x1e) < 0) {
      this[0x31] = param_1[0x31];
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 2;
    }
  }
  internal::ExtensionSet::MergeFrom((ExtensionSet *)(this + 4),(ExtensionSet *)(param_1 + 4));
  UnknownFieldSet::MergeFrom((UnknownFieldSet *)(this + 0x1c),(UnknownFieldSet *)(param_1 + 0x1c));
  return;
}
