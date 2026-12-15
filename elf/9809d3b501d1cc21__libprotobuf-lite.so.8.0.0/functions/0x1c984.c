// 功能：实现 ExtensionType：处理相关业务逻辑；调用 google::protobuf::internal::ExtensionSet::ExtensionType、LogMessage::LogMessage、present、LogMessage::~LogMessage，使用字符串 "google/protobuf/extension_set.cc"，根据条件分支处理，包含循环遍历。
// 名称：ExtensionType
// 地址：0x1c984
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::ExtensionType(int) const */

ExtensionSet __thiscall
google::protobuf::internal::ExtensionSet::ExtensionType(ExtensionSet *this,int param_1)

{
  LogMessage *pLVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [40];

  if (*(ExtensionSet **)(this + 8) != (ExtensionSet *)0x0) {
    pEVar2 = *(ExtensionSet **)(this + 8);
    pEVar4 = this + 4;
    do {
      if (*(int *)(pEVar2 + 0x10) < param_1) {
        pEVar3 = *(ExtensionSet **)(pEVar2 + 0xc);
      }
      else {
        pEVar3 = *(ExtensionSet **)(pEVar2 + 8);
        pEVar4 = pEVar2;
      }
      pEVar2 = pEVar3;
    } while (pEVar3 != (ExtensionSet *)0x0);
    if ((this + 4 != pEVar4) && (*(int *)(pEVar4 + 0x10) <= param_1)) {
      if ((int)((uint)(byte)pEVar4[0x22] << 0x1f) < 0) {
        LogMessage::LogMessage(aLStack_34,2,"google/protobuf/extension_set.cc",0xcf);
        pLVar1 = (LogMessage *)
                 LogMessage::operator<<
                           (aLStack_34,"Don\'t lookup extension types if they aren\'t present (2). "
                           );
        LogFinisher::operator=(aLStack_38,pLVar1);
        LogMessage::~LogMessage(aLStack_34);
      }
      return pEVar4[0x20];
    }
  }
  LogMessage::LogMessage(aLStack_34,2,"google/protobuf/extension_set.cc",0xcb);
  pLVar1 = (LogMessage *)
           LogMessage::operator<<
                     (aLStack_34,"Don\'t lookup extension types if they aren\'t present (1). ");
  LogFinisher::operator=(aLStack_38,pLVar1);
  LogMessage::~LogMessage(aLStack_34);
  return (ExtensionSet)0x0;
}
