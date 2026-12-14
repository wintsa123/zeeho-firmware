// 功能：实现 CrossLinkPrototypes：处理相关业务逻辑；调用 google::protobuf::DynamicMessage::CrossLinkPrototypes、internal::LogMessage::LogMessage、is_prototype、internal::LogMessage::~LogMessage、DynamicMessageFactory::GetPrototypeNoLock，使用字符串 "google/protobuf/dynamic_message.cc"，根据条…
// 名称：CrossLinkPrototypes
// 地址：0x81dd0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DynamicMessage::CrossLinkPrototypes() */

void __thiscall google::protobuf::DynamicMessage::CrossLinkPrototypes(DynamicMessage *this)

{
  undefined4 uVar1;
  LogMessage *pLVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  DynamicMessageFactory *this_00;
  int iVar7;
  LogFinisher aLStack_48 [4];
  LogMessage aLStack_44 [36];

  iVar3 = *(int *)(this + 4);
  if (*(DynamicMessage **)(iVar3 + 0x24) != (DynamicMessage *)0x0 &&
      this != *(DynamicMessage **)(iVar3 + 0x24)) {
    internal::LogMessage::LogMessage(aLStack_44,3,"google/protobuf/dynamic_message.cc",0x18c);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_44,"CHECK failed: is_prototype(): ");
    internal::LogFinisher::operator=(aLStack_48,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_44);
    iVar3 = *(int *)(this + 4);
  }
  iVar6 = *(int *)(iVar3 + 0x18);
  this_00 = *(DynamicMessageFactory **)(iVar3 + 0x10);
  iVar7 = *(int *)(iVar6 + 0x18);
  if (iVar7 < 1) {
    return;
  }
  iVar5 = 0;
  do {
    iVar4 = iVar5 * 0x48 + *(int *)(iVar6 + 0x1c);
    if ((*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(iVar4 + 0x18) * 4) == 10) &&
       (*(int *)(iVar4 + 0x1c) != 3)) {
      iVar3 = *(int *)(*(int *)(iVar3 + 0x1c) + iVar5 * 4);
      uVar1 = DynamicMessageFactory::GetPrototypeNoLock(this_00,*(Descriptor **)(iVar4 + 0x2c));
      iVar7 = *(int *)(iVar6 + 0x18);
      *(undefined4 *)(this + iVar3) = uVar1;
      if (iVar7 <= iVar5 + 1) {
        return;
      }
    }
    else if (iVar7 <= iVar5 + 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    iVar3 = *(int *)(this + 4);
  } while( true );
}
