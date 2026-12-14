// 功能：实现 MergeFrom：复制、移动或整理数据；调用 google::protobuf::EnumOptions::MergeFrom、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、internal::RepeatedPtrFieldBase::Reserve、operator_new，使用字符串 "google/protobuf/descriptor.pb.cc"，根据条件分支处理，包含循环遍历。
// 名称：MergeFrom
// 地址：0x7ab04
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumOptions::MergeFrom(google::protobuf::EnumOptions const&) */

void __thiscall google::protobuf::EnumOptions::MergeFrom(EnumOptions *this,EnumOptions *param_1)

{
  UninterpretedOption *this_00;
  LogMessage *pLVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  UninterpretedOption *pUVar5;
  LogFinisher aLStack_48 [4];
  LogMessage aLStack_44 [40];

  if (param_1 == this) {
    internal::LogMessage::LogMessage(aLStack_44,3,"google/protobuf/descriptor.pb.cc",0x1799);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_44,"CHECK failed: (&from) != (this): ");
    internal::LogFinisher::operator=(aLStack_48,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_44);
  }
  internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0x20),*(int *)(this + 0x24) + *(int *)(param_1 + 0x24))
  ;
  if (0 < *(int *)(param_1 + 0x24)) {
    iVar4 = 0;
    do {
      iVar3 = *(int *)(this + 0x24);
      iVar2 = *(int *)(this + 0x28);
      pUVar5 = *(UninterpretedOption **)(*(int *)(param_1 + 0x20) + iVar4 * 4);
      if (iVar3 < iVar2) {
        *(int *)(this + 0x24) = iVar3 + 1;
        this_00 = *(UninterpretedOption **)(*(int *)(this + 0x20) + iVar3 * 4);
      }
      else {
        if (iVar2 == *(int *)(this + 0x2c)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 0x20),iVar2 + 1);
          iVar2 = *(int *)(this + 0x28);
        }
        *(int *)(this + 0x28) = iVar2 + 1;
        this_00 = operator_new(0x48);
        UninterpretedOption::UninterpretedOption(this_00);
        iVar2 = *(int *)(this + 0x24);
        *(int *)(this + 0x24) = iVar2 + 1;
        *(UninterpretedOption **)(*(int *)(this + 0x20) + iVar2 * 4) = this_00;
      }
      UninterpretedOption::MergeFrom(this_00,pUVar5);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x24));
  }
  if (((*(uint *)(param_1 + 0x38) & 0xff) != 0) && ((int)(*(uint *)(param_1 + 0x38) << 0x1f) < 0)) {
    this[0x30] = param_1[0x30];
    *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 1;
  }
  internal::ExtensionSet::MergeFrom((ExtensionSet *)(this + 4),(ExtensionSet *)(param_1 + 4));
  UnknownFieldSet::MergeFrom((UnknownFieldSet *)(this + 0x1c),(UnknownFieldSet *)(param_1 + 0x1c));
  return;
}
