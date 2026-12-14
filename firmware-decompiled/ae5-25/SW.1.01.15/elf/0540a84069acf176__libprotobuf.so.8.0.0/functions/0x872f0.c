// 功能：实现 Swap：复制、移动或整理数据；调用 google::protobuf::internal::GeneratedMessageReflection::Swap、LogMessage::LogMessage、GetReflection、object、LogMessage::~LogMessage，使用字符串 "google/protobuf/generated_message_reflection.…"，并访问全局量 LAB_00087790，按多分支选择处理路径。
// 名称：Swap
// 地址：0x872f0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::Swap(google::protobuf::Message*,
   google::protobuf::Message*) const */

void __thiscall
google::protobuf::internal::GeneratedMessageReflection::Swap
          (GeneratedMessageReflection *this,Message *param_1,Message *param_2)

{
  Message MVar1;
  LogMessage *pLVar2;
  GeneratedMessageReflection *pGVar3;
  int iVar4;
  Message *pMVar5;
  Message *pMVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int local_54 [2];
  LogMessage aLStack_4c [4];
  GeneratedMessageReflection *local_48;

  if (param_1 != param_2) {
    pcVar11 = *(code **)(*(int *)param_1 + 0x48);
    if (pcVar11 == Message::GetReflection) {
      (**(code **)(*(int *)param_1 + 0x4c))(aLStack_4c);
      pGVar3 = local_48;
    }
    else {
      pGVar3 = (GeneratedMessageReflection *)(*pcVar11)(param_1);
    }
    if (this != pGVar3) {
      LogMessage::LogMessage(aLStack_4c,3,"google/protobuf/generated_message_reflection.cc",0x13b);
      pLVar2 = (LogMessage *)
               LogMessage::operator<<
                         (aLStack_4c,"CHECK failed: (message1->GetReflection()) == (this): ");
      pLVar2 = (LogMessage *)LogMessage::operator<<(pLVar2,"First argument to Swap() (of type \"");
      (**(code **)(*(int *)param_1 + 0x4c))((LogFinisher *)local_54,param_1);
      pLVar2 = (LogMessage *)LogMessage::operator<<(pLVar2,*(string **)(local_54[0] + 4));
      pLVar2 = (LogMessage *)
               LogMessage::operator<<
                         (pLVar2,
                          "\") is not compatible with this reflection object (which is for type \"")
      ;
      pLVar2 = (LogMessage *)LogMessage::operator<<(pLVar2,*(string **)(*(int *)(this + 4) + 4));
      pLVar2 = (LogMessage *)
               LogMessage::operator<<
                         (pLVar2,
                          "\").  Note that the exact same class is required; not just the same descriptor."
                         );
      LogFinisher::operator=((LogFinisher *)local_54,pLVar2);
      LogMessage::~LogMessage(aLStack_4c);
    }
    pcVar11 = *(code **)(*(int *)param_2 + 0x48);
    if (pcVar11 == Message::GetReflection) {
      (**(code **)(*(int *)param_2 + 0x4c))(aLStack_4c,param_2);
    }
    else {
      local_48 = (GeneratedMessageReflection *)(*pcVar11)(param_2);
    }
    if (this != local_48) {
      LogMessage::LogMessage(aLStack_4c,3,"google/protobuf/generated_message_reflection.cc",0x142);
      pLVar2 = (LogMessage *)
               LogMessage::operator<<
                         (aLStack_4c,"CHECK failed: (message2->GetReflection()) == (this): ");
      pLVar2 = (LogMessage *)LogMessage::operator<<(pLVar2,"Second argument to Swap() (of type \"");
      (**(code **)(*(int *)param_2 + 0x4c))((LogFinisher *)local_54,param_2);
      pLVar2 = (LogMessage *)LogMessage::operator<<(pLVar2,*(string **)(local_54[0] + 4));
      pLVar2 = (LogMessage *)
               LogMessage::operator<<
                         (pLVar2,
                          "\") is not compatible with this reflection object (which is for type \"")
      ;
      pLVar2 = (LogMessage *)LogMessage::operator<<(pLVar2,*(string **)(*(int *)(this + 4) + 4));
      pLVar2 = (LogMessage *)
               LogMessage::operator<<
                         (pLVar2,
                          "\").  Note that the exact same class is required; not just the same descriptor."
                         );
      LogFinisher::operator=((LogFinisher *)local_54,pLVar2);
      LogMessage::~LogMessage(aLStack_4c);
    }
    iVar8 = *(int *)(this + 4);
    iVar4 = *(int *)(iVar8 + 0x18);
    iVar10 = iVar4 + 0x3e;
    if (-1 < iVar4 + 0x1f) {
      iVar10 = iVar4 + 0x1f;
    }
    if (0 < iVar4) {
      iVar4 = 0;
      pMVar5 = param_1 + *(int *)(this + 0x10) + -4;
      pMVar6 = param_2 + *(int *)(this + 0x10) + -4;
      do {
        pMVar5 = pMVar5 + 4;
        uVar9 = *(undefined4 *)pMVar5;
        iVar4 = iVar4 + 1;
        pMVar6 = pMVar6 + 4;
        *(undefined4 *)pMVar5 = *(undefined4 *)pMVar6;
        *(undefined4 *)pMVar6 = uVar9;
      } while (iVar4 < iVar10 >> 5);
      if (0 < *(int *)(iVar8 + 0x18)) {
        iVar10 = 0;
        do {
          iVar4 = iVar10 * 0x48 + *(int *)(iVar8 + 0x1c);
          if (*(int *)(iVar4 + 0x1c) == 3) {
            switch(*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(iVar4 + 0x18) * 4)) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
              if (*(char *)(iVar4 + 0x20) == '\0') {
                iVar7 = *(int *)(*(int *)(iVar4 + 0x24) + 0x1c);
              }
              else if (*(int *)(iVar4 + 0x28) == 0) {
                iVar7 = *(int *)(*(int *)(iVar4 + 0x10) + 0x40);
              }
              else {
                iVar7 = *(int *)(*(int *)(iVar4 + 0x28) + 0x3c);
              }
              iVar4 = *(int *)(*(int *)(this + 0xc) + (iVar4 - iVar7 >> 3) * -0x1c71c71c);
              pMVar6 = param_1 + iVar4;
              pMVar5 = param_2 + iVar4;
              if (pMVar5 != pMVar6) {
                uVar9 = *(undefined4 *)(pMVar6 + 8);
                uVar15 = *(undefined4 *)pMVar6;
                uVar14 = *(undefined4 *)(pMVar6 + 4);
                uVar12 = *(undefined4 *)(pMVar5 + 4);
                uVar13 = *(undefined4 *)(param_2 + iVar4);
                *(undefined4 *)(pMVar6 + 8) = *(undefined4 *)(pMVar5 + 8);
                *(undefined4 *)pMVar6 = uVar13;
                *(undefined4 *)(pMVar6 + 4) = uVar12;
                *(undefined4 *)(param_2 + iVar4) = uVar15;
                *(undefined4 *)(pMVar5 + 4) = uVar14;
                *(undefined4 *)(pMVar5 + 8) = uVar9;
              }
              break;
            case 9:
            case 10:
              if (*(char *)(iVar4 + 0x20) == '\0') {
                iVar8 = *(int *)(*(int *)(iVar4 + 0x24) + 0x1c);
              }
              else if (*(int *)(iVar4 + 0x28) == 0) {
                iVar8 = *(int *)(*(int *)(iVar4 + 0x10) + 0x40);
              }
              else {
                iVar8 = *(int *)(*(int *)(iVar4 + 0x28) + 0x3c);
              }
              iVar4 = *(int *)(*(int *)(this + 0xc) + (iVar4 - iVar8 >> 3) * -0x1c71c71c);
              RepeatedPtrFieldBase::Swap
                        ((RepeatedPtrFieldBase *)(param_1 + iVar4),
                         (RepeatedPtrFieldBase *)(param_2 + iVar4));
              iVar8 = *(int *)(this + 4);
              break;
            default:
              LogMessage::LogMessage
                        (aLStack_4c,3,"google/protobuf/generated_message_reflection.cc",0x16d);
              pLVar2 = (LogMessage *)LogMessage::operator<<(aLStack_4c,"Unimplemented type: ");
              pLVar2 = (LogMessage *)
                       LogMessage::operator<<
                                 (pLVar2,*(int *)(FieldDescriptor::kTypeToCppTypeMap +
                                                 *(int *)(iVar4 + 0x18) * 4));
              LogFinisher::operator=((LogFinisher *)local_54,pLVar2);
              goto LAB_00087790;
            }
          }
          else {
            switch(*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(iVar4 + 0x18) * 4) + -1) {
            case 0:
            case 2:
            case 7:
            case 8:
            case 9:
              if (*(char *)(iVar4 + 0x20) == '\0') {
                iVar7 = *(int *)(*(int *)(iVar4 + 0x24) + 0x1c);
              }
              else if (*(int *)(iVar4 + 0x28) == 0) {
                iVar7 = *(int *)(*(int *)(iVar4 + 0x10) + 0x40);
              }
              else {
                iVar7 = *(int *)(*(int *)(iVar4 + 0x28) + 0x3c);
              }
              iVar4 = *(int *)(*(int *)(this + 0xc) + (iVar4 - iVar7 >> 3) * -0x1c71c71c);
              uVar9 = *(undefined4 *)(param_1 + iVar4);
              *(undefined4 *)(param_1 + iVar4) = *(undefined4 *)(param_2 + iVar4);
              *(undefined4 *)(param_2 + iVar4) = uVar9;
              break;
            case 1:
            case 3:
              if (*(char *)(iVar4 + 0x20) == '\0') {
                iVar7 = *(int *)(*(int *)(iVar4 + 0x24) + 0x1c);
              }
              else if (*(int *)(iVar4 + 0x28) == 0) {
                iVar7 = *(int *)(*(int *)(iVar4 + 0x10) + 0x40);
              }
              else {
                iVar7 = *(int *)(*(int *)(iVar4 + 0x28) + 0x3c);
              }
              iVar4 = *(int *)(*(int *)(this + 0xc) + (iVar4 - iVar7 >> 3) * -0x1c71c71c);
              pMVar5 = param_1 + iVar4;
              pMVar6 = param_2 + iVar4;
              uVar9 = *(undefined4 *)pMVar5;
              uVar13 = *(undefined4 *)(pMVar5 + 4);
              *(undefined8 *)pMVar5 = *(undefined8 *)pMVar6;
              *(undefined4 *)pMVar6 = uVar9;
              *(undefined4 *)(pMVar6 + 4) = uVar13;
              break;
            case 4:
              if (*(char *)(iVar4 + 0x20) == '\0') {
                iVar7 = *(int *)(*(int *)(iVar4 + 0x24) + 0x1c);
              }
              else if (*(int *)(iVar4 + 0x28) == 0) {
                iVar7 = *(int *)(*(int *)(iVar4 + 0x10) + 0x40);
              }
              else {
                iVar7 = *(int *)(*(int *)(iVar4 + 0x28) + 0x3c);
              }
              iVar4 = *(int *)(*(int *)(this + 0xc) + (iVar4 - iVar7 >> 3) * -0x1c71c71c);
              pMVar5 = param_1 + iVar4;
              pMVar6 = param_2 + iVar4;
              uVar9 = *(undefined4 *)pMVar5;
              uVar13 = *(undefined4 *)(pMVar5 + 4);
              *(undefined8 *)pMVar5 = *(undefined8 *)pMVar6;
              *(undefined4 *)pMVar6 = uVar9;
              *(undefined4 *)(pMVar6 + 4) = uVar13;
              break;
            case 5:
              if (*(char *)(iVar4 + 0x20) == '\0') {
                iVar7 = *(int *)(*(int *)(iVar4 + 0x24) + 0x1c);
              }
              else if (*(int *)(iVar4 + 0x28) == 0) {
                iVar7 = *(int *)(*(int *)(iVar4 + 0x10) + 0x40);
              }
              else {
                iVar7 = *(int *)(*(int *)(iVar4 + 0x28) + 0x3c);
              }
              iVar4 = *(int *)(*(int *)(this + 0xc) + (iVar4 - iVar7 >> 3) * -0x1c71c71c);
              uVar9 = *(undefined4 *)(param_1 + iVar4);
              *(undefined4 *)(param_1 + iVar4) = *(undefined4 *)(param_2 + iVar4);
              *(undefined4 *)(param_2 + iVar4) = uVar9;
              break;
            case 6:
              if (*(char *)(iVar4 + 0x20) == '\0') {
                iVar7 = *(int *)(*(int *)(iVar4 + 0x24) + 0x1c);
              }
              else if (*(int *)(iVar4 + 0x28) == 0) {
                iVar7 = *(int *)(*(int *)(iVar4 + 0x10) + 0x40);
              }
              else {
                iVar7 = *(int *)(*(int *)(iVar4 + 0x28) + 0x3c);
              }
              iVar4 = *(int *)(*(int *)(this + 0xc) + (iVar4 - iVar7 >> 3) * -0x1c71c71c);
              MVar1 = param_1[iVar4];
              param_1[iVar4] = param_2[iVar4];
              param_2[iVar4] = MVar1;
              break;
            default:
              LogMessage::LogMessage
                        (aLStack_4c,3,"google/protobuf/generated_message_reflection.cc",400);
              pLVar2 = (LogMessage *)LogMessage::operator<<(aLStack_4c,"Unimplemented type: ");
              pLVar2 = (LogMessage *)
                       LogMessage::operator<<
                                 (pLVar2,*(int *)(FieldDescriptor::kTypeToCppTypeMap +
                                                 *(int *)(iVar4 + 0x18) * 4));
              LogFinisher::operator=((LogFinisher *)local_54,pLVar2);
LAB_00087790:
              LogMessage::~LogMessage(aLStack_4c);
              iVar8 = *(int *)(this + 4);
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < *(int *)(iVar8 + 0x18));
      }
    }
    iVar10 = *(int *)(this + 0x18);
    if (iVar10 != -1) {
      ExtensionSet::Swap((ExtensionSet *)(param_1 + iVar10),(ExtensionSet *)(param_2 + iVar10));
    }
    if (*(code **)(*(int *)this + 0xc) == MutableUnknownFields + 1) {
      pMVar5 = param_1 + *(int *)(this + 0x14);
      pcVar11 = MutableUnknownFields + 1;
    }
    else {
      pMVar5 = (Message *)(**(code **)(*(int *)this + 0xc))(this,param_1);
      pcVar11 = *(code **)(*(int *)this + 0xc);
    }
    if (pcVar11 == MutableUnknownFields + 1) {
      pMVar6 = param_2 + *(int *)(this + 0x14);
    }
    else {
      pMVar6 = (Message *)(*pcVar11)(this,param_2);
    }
    uVar9 = *(undefined4 *)pMVar5;
    *(undefined4 *)pMVar5 = *(undefined4 *)pMVar6;
    *(undefined4 *)pMVar6 = uVar9;
  }
  return;
}
