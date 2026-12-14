// 功能：实现 MergeFrom：复制、移动或整理数据；调用 google::protobuf::DescriptorProto_ExtensionRange::MergeFrom、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、UnknownFieldSet::MergeFrom，使用字符串 "google/protobuf/descriptor.pb.cc"，根据条件分支处理，读写参数对象字段。
// 名称：MergeFrom
// 地址：0x74b90
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto_ExtensionRange::MergeFrom(google::protobuf::DescriptorProto_ExtensionRange
   const&) */

void __thiscall
google::protobuf::DescriptorProto_ExtensionRange::MergeFrom
          (DescriptorProto_ExtensionRange *this,DescriptorProto_ExtensionRange *param_1)

{
  LogMessage *pLVar1;
  uint uVar2;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [36];

  if (param_1 == this) {
    internal::LogMessage::LogMessage(aLStack_34,3,"google/protobuf/descriptor.pb.cc",0x724);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_34,"CHECK failed: (&from) != (this): ");
    internal::LogFinisher::operator=(aLStack_38,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_34);
  }
  uVar2 = *(uint *)(param_1 + 0x14);
  if ((uVar2 & 0xff) != 0) {
    if ((int)(uVar2 << 0x1f) < 0) {
      *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
      *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 1;
      uVar2 = *(uint *)(param_1 + 0x14);
    }
    if ((int)(uVar2 << 0x1e) < 0) {
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 2;
    }
  }
  UnknownFieldSet::MergeFrom((UnknownFieldSet *)(this + 4),(UnknownFieldSet *)(param_1 + 4));
  return;
}
