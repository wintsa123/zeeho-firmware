// 功能：实现 MergeFrom：复制、移动或整理数据；调用 google::protobuf::compiler::CodeGeneratorResponse::MergeFrom、google::protobuf::internal::LogMessage::LogMessage、google::protobuf::internal::LogMessage::~LogMessage、google::protobuf::internal::RepeatedPtrFieldBase::Reserve、operator…
// 名称：MergeFrom
// 地址：0x3f31c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse::MergeFrom(google::protobuf::compiler::CodeGeneratorResponse
   const&) */

void __thiscall
google::protobuf::compiler::CodeGeneratorResponse::MergeFrom
          (CodeGeneratorResponse *this,CodeGeneratorResponse *param_1)

{
  CodeGeneratorResponse_File *this_00;
  LogMessage *pLVar1;
  string *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  CodeGeneratorResponse_File *pCVar6;
  LogFinisher aLStack_48 [4];
  LogMessage aLStack_44 [36];

  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_44,3,"google/protobuf/compiler/plugin.pb.cc",0x40e);
    pLVar1 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_44,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_48,pLVar1);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_44);
  }
  google::protobuf::internal::RepeatedPtrFieldBase::Reserve((int)(this + 0xc));
  if (0 < *(int *)(param_1 + 0x10)) {
    iVar5 = 0;
    do {
      iVar4 = *(int *)(this + 0x10);
      iVar3 = *(int *)(this + 0x14);
      pCVar6 = *(CodeGeneratorResponse_File **)(*(int *)(param_1 + 0xc) + iVar5 * 4);
      if (iVar4 < iVar3) {
        *(int *)(this + 0x10) = iVar4 + 1;
        this_00 = *(CodeGeneratorResponse_File **)(*(int *)(this + 0xc) + iVar4 * 4);
      }
      else {
        if (iVar3 == *(int *)(this + 0x18)) {
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve((int)(this + 0xc));
          iVar3 = *(int *)(this + 0x14);
        }
        *(int *)(this + 0x14) = iVar3 + 1;
        this_00 = operator_new(0x1c);
        CodeGeneratorResponse_File::CodeGeneratorResponse_File(this_00);
        iVar3 = *(int *)(this + 0x10);
        *(int *)(this + 0x10) = iVar3 + 1;
        *(CodeGeneratorResponse_File **)(*(int *)(this + 0xc) + iVar3 * 4) = this_00;
      }
      CodeGeneratorResponse_File::MergeFrom(this_00,pCVar6);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x10));
  }
  if (((*(uint *)(param_1 + 0x20) & 0xff) != 0) && ((int)(*(uint *)(param_1 + 0x20) << 0x1f) < 0)) {
    psVar2 = *(string **)(this + 8);
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
    if (psVar2 == (string *)&internal::kEmptyString_abi_cxx11_) {
      psVar2 = operator_new(0x18);
      *(string **)(this + 8) = psVar2;
      *(string **)psVar2 = psVar2 + 8;
      *(undefined4 *)(psVar2 + 4) = 0;
      psVar2[8] = (string)0x0;
    }
    std::__cxx11::string::_M_assign(psVar2);
  }
  google::protobuf::UnknownFieldSet::MergeFrom((UnknownFieldSet *)(this + 4));
  return;
}
