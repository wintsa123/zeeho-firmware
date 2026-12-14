// 功能：实现 MergeFrom：复制、移动或整理数据；调用 google::protobuf::UninterpretedOption::MergeFrom、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、internal::RepeatedPtrFieldBase::Reserve、operator_new，使用字符串 "google/protobuf/descriptor.pb.cc"，根据条件分支处理，包含循环遍历。
// 名称：MergeFrom
// 地址：0x79818
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption::MergeFrom(google::protobuf::UninterpretedOption const&) */

void __thiscall
google::protobuf::UninterpretedOption::MergeFrom
          (UninterpretedOption *this,UninterpretedOption *param_1)

{
  UninterpretedOption_NamePart *this_00;
  undefined4 uVar1;
  LogMessage *pLVar2;
  string *psVar3;
  int iVar4;
  undefined4 uVar5;
  UninterpretedOption_NamePart *pUVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  LogFinisher aLStack_48 [4];
  LogMessage aLStack_44 [40];

  if (param_1 == this) {
    internal::LogMessage::LogMessage(aLStack_44,3,"google/protobuf/descriptor.pb.cc",0x1d1f);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_44,"CHECK failed: (&from) != (this): ");
    internal::LogFinisher::operator=(aLStack_48,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_44);
  }
  internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 8),*(int *)(this + 0xc) + *(int *)(param_1 + 0xc));
  if (0 < *(int *)(param_1 + 0xc)) {
    iVar9 = 0;
    do {
      iVar7 = *(int *)(this + 0xc);
      iVar4 = *(int *)(this + 0x10);
      pUVar6 = *(UninterpretedOption_NamePart **)(*(int *)(param_1 + 8) + iVar9 * 4);
      if (iVar7 < iVar4) {
        *(int *)(this + 0xc) = iVar7 + 1;
        this_00 = *(UninterpretedOption_NamePart **)(*(int *)(this + 8) + iVar7 * 4);
      }
      else {
        if (iVar4 == *(int *)(this + 0x14)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 8),iVar4 + 1);
          iVar4 = *(int *)(this + 0x10);
        }
        *(int *)(this + 0x10) = iVar4 + 1;
        this_00 = operator_new(0x18);
        UninterpretedOption_NamePart::UninterpretedOption_NamePart(this_00);
        iVar4 = *(int *)(this + 0xc);
        *(int *)(this + 0xc) = iVar4 + 1;
        *(UninterpretedOption_NamePart **)(*(int *)(this + 8) + iVar4 * 4) = this_00;
      }
      UninterpretedOption_NamePart::MergeFrom(this_00,pUVar6);
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_1 + 0xc));
  }
  uVar8 = *(uint *)(param_1 + 0x44);
  if ((uVar8 & 0x1fe) != 0) {
    if ((int)(uVar8 << 0x1e) < 0) {
      psVar3 = *(string **)(this + 0x18);
      *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 2;
      if (psVar3 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar3 = operator_new(0x18);
        *(string **)(this + 0x18) = psVar3;
        *(string **)psVar3 = psVar3 + 8;
        *(undefined4 *)(psVar3 + 4) = 0;
        psVar3[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar3);
      uVar8 = *(uint *)(param_1 + 0x44);
    }
    if ((int)(uVar8 << 0x1d) < 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x20);
      uVar5 = *(undefined4 *)(param_1 + 0x24);
      *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 4;
      uVar8 = *(uint *)(param_1 + 0x44);
      *(undefined4 *)(this + 0x20) = uVar1;
      *(undefined4 *)(this + 0x24) = uVar5;
    }
    if ((int)(uVar8 << 0x1c) < 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x28);
      uVar5 = *(undefined4 *)(param_1 + 0x2c);
      *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 8;
      uVar8 = *(uint *)(param_1 + 0x44);
      *(undefined4 *)(this + 0x28) = uVar1;
      *(undefined4 *)(this + 0x2c) = uVar5;
    }
    if ((int)(uVar8 << 0x1b) < 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x30);
      uVar5 = *(undefined4 *)(param_1 + 0x34);
      *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 0x10;
      uVar8 = *(uint *)(param_1 + 0x44);
      *(undefined4 *)(this + 0x30) = uVar1;
      *(undefined4 *)(this + 0x34) = uVar5;
    }
    if ((int)(uVar8 << 0x1a) < 0) {
      psVar3 = *(string **)(this + 0x38);
      *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 0x20;
      if (psVar3 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar3 = operator_new(0x18);
        *(string **)(this + 0x38) = psVar3;
        *(string **)psVar3 = psVar3 + 8;
        *(undefined4 *)(psVar3 + 4) = 0;
        psVar3[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar3);
      uVar8 = *(uint *)(param_1 + 0x44);
    }
    if ((int)(uVar8 << 0x19) < 0) {
      psVar3 = *(string **)(this + 0x3c);
      *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 0x40;
      if (psVar3 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar3 = operator_new(0x18);
        *(string **)(this + 0x3c) = psVar3;
        *(string **)psVar3 = psVar3 + 8;
        *(undefined4 *)(psVar3 + 4) = 0;
        psVar3[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar3);
    }
  }
  UnknownFieldSet::MergeFrom((UnknownFieldSet *)(this + 4),(UnknownFieldSet *)(param_1 + 4));
  return;
}
