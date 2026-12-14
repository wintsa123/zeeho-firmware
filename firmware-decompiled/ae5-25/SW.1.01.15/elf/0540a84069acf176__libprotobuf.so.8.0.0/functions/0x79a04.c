// 功能：实现 MergeFrom：复制、移动或整理数据；调用 google::protobuf::FileOptions::MergeFrom、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、internal::RepeatedPtrFieldBase::Reserve、operator_new，使用字符串 "google/protobuf/descriptor.pb.cc"，根据条件分支处理，包含循环遍历。
// 名称：MergeFrom
// 地址：0x79a04
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileOptions::MergeFrom(google::protobuf::FileOptions const&) */

void __thiscall google::protobuf::FileOptions::MergeFrom(FileOptions *this,FileOptions *param_1)

{
  FileOptions FVar1;
  UninterpretedOption *this_00;
  LogMessage *pLVar2;
  string *psVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  UninterpretedOption *pUVar8;
  LogFinisher aLStack_48 [4];
  LogMessage aLStack_44 [36];

  if (param_1 == this) {
    internal::LogMessage::LogMessage(aLStack_44,3,"google/protobuf/descriptor.pb.cc",0x133d);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_44,"CHECK failed: (&from) != (this): ");
    internal::LogFinisher::operator=(aLStack_48,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_44);
  }
  internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0x34),*(int *)(this + 0x38) + *(int *)(param_1 + 0x38))
  ;
  if (0 < *(int *)(param_1 + 0x38)) {
    iVar7 = 0;
    do {
      iVar5 = *(int *)(this + 0x38);
      iVar4 = *(int *)(this + 0x3c);
      pUVar8 = *(UninterpretedOption **)(*(int *)(param_1 + 0x34) + iVar7 * 4);
      if (iVar5 < iVar4) {
        *(int *)(this + 0x38) = iVar5 + 1;
        this_00 = *(UninterpretedOption **)(*(int *)(this + 0x34) + iVar5 * 4);
      }
      else {
        if (iVar4 == *(int *)(this + 0x40)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 0x34),iVar4 + 1);
          iVar4 = *(int *)(this + 0x3c);
        }
        *(int *)(this + 0x3c) = iVar4 + 1;
        this_00 = operator_new(0x48);
        UninterpretedOption::UninterpretedOption(this_00);
        iVar4 = *(int *)(this + 0x38);
        *(int *)(this + 0x38) = iVar4 + 1;
        *(UninterpretedOption **)(*(int *)(this + 0x34) + iVar4 * 4) = this_00;
      }
      UninterpretedOption::MergeFrom(this_00,pUVar8);
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(param_1 + 0x38));
  }
  uVar6 = *(uint *)(param_1 + 0x4c);
  if ((uVar6 & 0xff) != 0) {
    if ((int)(uVar6 << 0x1f) < 0) {
      psVar3 = *(string **)(this + 0x20);
      *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 1;
      if (psVar3 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar3 = operator_new(0x18);
        *(string **)(this + 0x20) = psVar3;
        *(string **)psVar3 = psVar3 + 8;
        *(undefined4 *)(psVar3 + 4) = 0;
        psVar3[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar3);
      uVar6 = *(uint *)(param_1 + 0x4c);
    }
    if ((int)(uVar6 << 0x1e) < 0) {
      psVar3 = *(string **)(this + 0x24);
      *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 2;
      if (psVar3 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar3 = operator_new(0x18);
        *(string **)(this + 0x24) = psVar3;
        *(string **)psVar3 = psVar3 + 8;
        *(undefined4 *)(psVar3 + 4) = 0;
        psVar3[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar3);
      uVar6 = *(uint *)(param_1 + 0x4c);
    }
    if ((int)(uVar6 << 0x1d) < 0) {
      FVar1 = param_1[0x2c];
      *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 4;
      uVar6 = *(uint *)(param_1 + 0x4c);
      this[0x2c] = FVar1;
    }
    if ((int)(uVar6 << 0x1c) < 0) {
      FVar1 = param_1[0x2d];
      *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 8;
      uVar6 = *(uint *)(param_1 + 0x4c);
      this[0x2d] = FVar1;
    }
    if ((int)(uVar6 << 0x1b) < 0) {
      *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
      *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 0x10;
      uVar6 = *(uint *)(param_1 + 0x4c);
    }
    if ((int)(uVar6 << 0x1a) < 0) {
      psVar3 = *(string **)(this + 0x30);
      *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 0x20;
      if (psVar3 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar3 = operator_new(0x18);
        *(string **)(this + 0x30) = psVar3;
        *(string **)psVar3 = psVar3 + 8;
        *(undefined4 *)(psVar3 + 4) = 0;
        psVar3[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar3);
      uVar6 = *(uint *)(param_1 + 0x4c);
    }
    if ((int)(uVar6 << 0x19) < 0) {
      FVar1 = param_1[0x2e];
      *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 0x40;
      uVar6 = *(uint *)(param_1 + 0x4c);
      this[0x2e] = FVar1;
    }
    if ((int)(uVar6 << 0x18) < 0) {
      FVar1 = param_1[0x2f];
      *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 0x80;
      uVar6 = *(uint *)(param_1 + 0x4c);
      this[0x2f] = FVar1;
    }
  }
  if (((uVar6 & 0xff00) != 0) && ((int)(uVar6 << 0x17) < 0)) {
    this[0x44] = param_1[0x44];
    *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 0x100;
  }
  internal::ExtensionSet::MergeFrom((ExtensionSet *)(this + 4),(ExtensionSet *)(param_1 + 4));
  UnknownFieldSet::MergeFrom((UnknownFieldSet *)(this + 0x1c),(UnknownFieldSet *)(param_1 + 0x1c));
  return;
}
