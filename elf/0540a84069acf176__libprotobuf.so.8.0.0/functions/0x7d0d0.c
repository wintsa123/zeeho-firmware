// 功能：实现 MergeFrom：复制、移动或整理数据；调用 google::protobuf::SourceCodeInfo_Location::MergeFrom、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、Reserve、memcpy，使用字符串 "google/protobuf/descriptor.pb.cc"，根据条件分支处理，读写参数对象字段。
// 名称：MergeFrom
// 地址：0x7d0d0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceCodeInfo_Location::MergeFrom(google::protobuf::SourceCodeInfo_Location
   const&) */

void __thiscall
google::protobuf::SourceCodeInfo_Location::MergeFrom
          (SourceCodeInfo_Location *this,SourceCodeInfo_Location *param_1)

{
  LogMessage *pLVar1;
  string *psVar2;
  uint uVar3;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [40];

  if (param_1 == this) {
    internal::LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/descriptor.pb.cc",0x1ece);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_3c,"CHECK failed: (&from) != (this): ");
    internal::LogFinisher::operator=(aLStack_40,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_3c);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    RepeatedField<int>::Reserve
              ((RepeatedField<int> *)(this + 8),*(int *)(this + 0xc) + *(int *)(param_1 + 0xc));
    memcpy((void *)(*(int *)(this + 8) + *(int *)(this + 0xc) * 4),*(void **)(param_1 + 8),
           *(int *)(param_1 + 0xc) << 2);
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + *(int *)(param_1 + 0xc);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    RepeatedField<int>::Reserve
              ((RepeatedField<int> *)(this + 0x18),*(int *)(this + 0x1c) + *(int *)(param_1 + 0x1c))
    ;
    memcpy((void *)(*(int *)(this + 0x18) + *(int *)(this + 0x1c) * 4),*(void **)(param_1 + 0x18),
           *(int *)(param_1 + 0x1c) << 2);
    *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + *(int *)(param_1 + 0x1c);
  }
  uVar3 = *(uint *)(param_1 + 0x34);
  if ((uVar3 & 0x3fc) != 0) {
    if ((int)(uVar3 << 0x1d) < 0) {
      psVar2 = *(string **)(this + 0x28);
      *(uint *)(this + 0x34) = *(uint *)(this + 0x34) | 4;
      if (psVar2 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar2 = operator_new(0x18);
        *(string **)(this + 0x28) = psVar2;
        *(string **)psVar2 = psVar2 + 8;
        *(undefined4 *)(psVar2 + 4) = 0;
        psVar2[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar2);
      uVar3 = *(uint *)(param_1 + 0x34);
    }
    if ((int)(uVar3 << 0x1c) < 0) {
      psVar2 = *(string **)(this + 0x2c);
      *(uint *)(this + 0x34) = *(uint *)(this + 0x34) | 8;
      if (psVar2 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar2 = operator_new(0x18);
        *(string **)(this + 0x2c) = psVar2;
        *(string **)psVar2 = psVar2 + 8;
        *(undefined4 *)(psVar2 + 4) = 0;
        psVar2[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar2);
    }
  }
  UnknownFieldSet::MergeFrom((UnknownFieldSet *)(this + 4),(UnknownFieldSet *)(param_1 + 4));
  return;
}
