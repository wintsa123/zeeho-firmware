// 功能：实现 AddMessage：输出日志或调试信息；调用 google::protobuf::internal::GeneratedMessageReflection::AddMessage、FUN_00083f14、FUN_00084040、RepeatedPtrFieldBase::Reserve、ExtensionSet::MaybeNewExtension，使用字符串 "AddMessage"，并访问全局量 LAB_00086c3e，根据条件分支处理。
// 名称：AddMessage
// 地址：0x86bec
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::AddMessage(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, google::protobuf::MessageFactory*) const */

int __thiscall
google::protobuf::internal::GeneratedMessageReflection::AddMessage
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2,
          MessageFactory *param_3)

{
  FieldDescriptor FVar1;
  undefined4 *puVar2;
  LogMessage *pLVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  RepeatedPtrFieldBase *pRVar10;
  int iVar11;
  LogFinisher aLStack_3c [4];
  Extension *pEStack_38;
  LogMessage aLStack_34 [24];
  int local_1c;

  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"AddMessage","Field does not match message type.");
  }
  if (*(int *)(param_2 + 0x1c) != 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"AddMessage",
                 "Field is singular; the method requires a repeated field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4) == 10) {
    if (param_3 != (MessageFactory *)0x0) goto LAB_00086c3e;
LAB_00086c92:
    FVar1 = param_2[0x20];
    param_3 = *(MessageFactory **)(this + 0x24);
  }
  else {
    FUN_00084040(*(undefined4 *)(this + 4),param_2,"AddMessage",10);
    if (param_3 == (MessageFactory *)0x0) goto LAB_00086c92;
LAB_00086c3e:
    FVar1 = param_2[0x20];
  }
  if (FVar1 == (FieldDescriptor)0x0) {
    iVar11 = *(int *)(*(int *)(this + 0xc) +
                     ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c);
    pRVar10 = (RepeatedPtrFieldBase *)(param_1 + iVar11);
    iVar9 = *(int *)(pRVar10 + 4);
    if (iVar9 < *(int *)(pRVar10 + 8)) {
      iVar6 = *(int *)(param_1 + iVar11);
      *(int *)(pRVar10 + 4) = iVar9 + 1;
      iVar6 = *(int *)(iVar6 + iVar9 * 4);
      iVar9 = iVar9 + 1;
      if (iVar6 != 0) {
        return iVar6;
      }
    }
    if (iVar9 == 0) {
      piVar4 = (int *)(**(code **)(*(int *)param_3 + 8))(param_3,*(undefined4 *)(param_2 + 0x2c));
    }
    else {
      piVar4 = (int *)**(undefined4 **)(param_1 + iVar11);
    }
    local_1c = (**(code **)(*piVar4 + 0xc))();
    iVar9 = *(int *)(pRVar10 + 4);
    if (iVar9 == *(int *)(pRVar10 + 0xc)) {
      RepeatedPtrFieldBase::Reserve(pRVar10,iVar9 + 1);
      iVar9 = *(int *)(pRVar10 + 4);
      piVar4 = (int *)(*(int *)(param_1 + iVar11) + iVar9 * 4);
      *(int *)(pRVar10 + 8) = *(int *)(pRVar10 + 8) + 1;
    }
    else {
      iVar6 = *(int *)(pRVar10 + 8);
      if (*(int *)(pRVar10 + 0xc) == iVar6) {
        piVar4 = (int *)(*(int *)(param_1 + iVar11) + iVar9 * 4);
        piVar5 = *(int **)(*(int *)(param_1 + iVar11) + iVar9 * 4);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))();
          iVar9 = *(int *)(pRVar10 + 4);
          piVar4 = (int *)(*(int *)(param_1 + iVar11) + iVar9 * 4);
        }
      }
      else {
        iVar8 = *(int *)(param_1 + iVar11);
        if (iVar9 < iVar6) {
          *(undefined4 *)(iVar8 + iVar6 * 4) = *(undefined4 *)(iVar8 + iVar9 * 4);
          iVar8 = *(int *)(param_1 + iVar11);
          *(int *)(pRVar10 + 8) = iVar6 + 1;
        }
        else {
          *(int *)(pRVar10 + 8) = iVar6 + 1;
        }
        piVar4 = (int *)(iVar8 + iVar9 * 4);
      }
    }
    *(int *)(pRVar10 + 4) = iVar9 + 1;
    *piVar4 = local_1c;
    return local_1c;
  }
  iVar9 = ExtensionSet::MaybeNewExtension
                    ((ExtensionSet *)(param_1 + *(int *)(this + 0x18)),*(int *)(param_2 + 0x14),
                     param_2,&pEStack_38);
  if (iVar9 == 0) {
    piVar4 = *(int **)pEStack_38;
    iVar9 = piVar4[1];
    if (iVar9 < piVar4[2]) {
      piVar4[1] = iVar9 + 1;
      iVar11 = *(int *)(*piVar4 + iVar9 * 4);
      iVar9 = iVar9 + 1;
      if (iVar11 != 0) {
        return iVar11;
      }
    }
    if (iVar9 != 0) {
      piVar4 = *(int **)*piVar4;
      goto LAB_000822d4;
    }
  }
  else {
    uVar7 = *(undefined4 *)(param_2 + 0x18);
    pEStack_38[9] = (Extension)0x1;
    pEStack_38[8] = SUB41(uVar7,0);
    puVar2 = operator_new(0x10);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    *(undefined4 **)pEStack_38 = puVar2;
  }
  piVar4 = (int *)(**(code **)(*(int *)param_3 + 8))(param_3,*(undefined4 *)(param_2 + 0x2c));
  if (piVar4 == (int *)0x0) {
    LogMessage::LogMessage(aLStack_34,3,"google/protobuf/extension_set_heavy.cc",0xce);
    pLVar3 = (LogMessage *)LogMessage::operator<<(aLStack_34,"CHECK failed: prototype != NULL: ");
    LogFinisher::operator=(aLStack_3c,pLVar3);
    LogMessage::~LogMessage(aLStack_34);
  }
LAB_000822d4:
  iVar9 = (**(code **)(*piVar4 + 0xc))(piVar4);
  pRVar10 = *(RepeatedPtrFieldBase **)pEStack_38;
  iVar11 = *(int *)(pRVar10 + 4);
  if (iVar11 == *(int *)(pRVar10 + 0xc)) {
    RepeatedPtrFieldBase::Reserve(pRVar10,iVar11 + 1);
    iVar11 = *(int *)(pRVar10 + 4);
    *(int *)(pRVar10 + 8) = *(int *)(pRVar10 + 8) + 1;
    piVar4 = (int *)(*(int *)pRVar10 + iVar11 * 4);
  }
  else {
    iVar6 = *(int *)(pRVar10 + 8);
    if (*(int *)(pRVar10 + 0xc) == iVar6) {
      piVar4 = (int *)(*(int *)pRVar10 + iVar11 * 4);
      piVar5 = *(int **)(*(int *)pRVar10 + iVar11 * 4);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
        iVar11 = *(int *)(pRVar10 + 4);
        piVar4 = (int *)(*(int *)pRVar10 + iVar11 * 4);
      }
    }
    else {
      iVar8 = *(int *)pRVar10;
      if (iVar11 < iVar6) {
        *(undefined4 *)(iVar8 + iVar6 * 4) = *(undefined4 *)(iVar8 + iVar11 * 4);
        iVar8 = *(int *)pRVar10;
        *(int *)(pRVar10 + 8) = iVar6 + 1;
      }
      else {
        *(int *)(pRVar10 + 8) = iVar6 + 1;
      }
      piVar4 = (int *)(iVar8 + iVar11 * 4);
    }
  }
  *(int *)(pRVar10 + 4) = iVar11 + 1;
  *piVar4 = iVar9;
  return iVar9;
}
