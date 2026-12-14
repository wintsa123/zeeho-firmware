// 功能：实现 RemoveLast：清理、释放相关资源或注销对象；调用 google::protobuf::internal::GeneratedMessageReflection::RemoveLast、FUN_00083f14、LogMessage::LogMessage、end、bounds，使用字符串 "RemoveLast"，并访问全局量 LAB_00056a9e，按多分支选择处理路径。
// 名称：RemoveLast
// 地址：0x870d8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::RemoveLast(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*) const */

void __thiscall
google::protobuf::internal::GeneratedMessageReflection::RemoveLast
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2)

{
  LogMessage *pLVar1;
  Message *pMVar2;
  int *piVar3;
  Message *pMVar4;
  Message *pMVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  Message *pMVar9;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [28];

  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"RemoveLast","Field does not match message type.");
  }
  if (*(int *)(param_2 + 0x1c) != 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"RemoveLast",
                 "Field is singular; the method requires a repeated field.");
  }
  if (param_2[0x20] == (FieldDescriptor)0x0) {
    switch(*(undefined4 *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4)) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
      iVar7 = *(int *)(*(int *)(this + 0xc) +
                      ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c)
      ;
      *(int *)(param_1 + iVar7 + 4) = *(int *)(param_1 + iVar7 + 4) + -1;
      break;
    case 9:
      iVar7 = *(int *)(*(int *)(this + 0xc) +
                      ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c)
      ;
      iVar8 = *(int *)(param_1 + iVar7 + 4);
      *(int *)(param_1 + iVar7 + 4) = iVar8 + -1;
      puVar6 = *(undefined4 **)(*(int *)(param_1 + iVar7) + (iVar8 + -1) * 4);
      puVar6[1] = 0;
      *(undefined1 *)*puVar6 = 0;
      break;
    case 10:
      iVar7 = *(int *)(*(int *)(this + 0xc) +
                      ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c)
      ;
      iVar8 = *(int *)(param_1 + iVar7 + 4);
      *(int *)(param_1 + iVar7 + 4) = iVar8 + -1;
                    /* WARNING: Could not recover jumptable at 0x000871cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(*(int *)(param_1 + iVar7) + (iVar8 + -1) * 4) + 0x10))();
      return;
    }
    return;
  }
  pMVar9 = param_1 + *(int *)(this + 0x18) + 4;
  if (*(Message **)(param_1 + *(int *)(this + 0x18) + 8) != (Message *)0x0) {
    pMVar2 = pMVar9;
    pMVar4 = *(Message **)(param_1 + *(int *)(this + 0x18) + 8);
    do {
      if (*(int *)(pMVar4 + 0x10) < *(int *)(param_2 + 0x14)) {
        pMVar5 = *(Message **)(pMVar4 + 0xc);
      }
      else {
        pMVar5 = *(Message **)(pMVar4 + 8);
        pMVar2 = pMVar4;
      }
      pMVar4 = pMVar5;
    } while (pMVar5 != (Message *)0x0);
    if ((pMVar9 != pMVar2) && (*(int *)(pMVar2 + 0x10) <= *(int *)(param_2 + 0x14)))
    goto LAB_00056a9e;
  }
  LogMessage::LogMessage(aLStack_34,3,"google/protobuf/extension_set.cc",0x248);
  pLVar1 = (LogMessage *)
           LogMessage::operator<<(aLStack_34,"CHECK failed: iter != extensions_.end(): ");
  pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_38,pLVar1);
  LogMessage::~LogMessage(aLStack_34);
  pMVar2 = pMVar9;
LAB_00056a9e:
  switch(*(undefined4 *)(WireFormatLite::kFieldTypeToCppTypeMap + (uint)(byte)pMVar2[0x20] * 4)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    *(int *)(*(int *)(pMVar2 + 0x18) + 4) = *(int *)(*(int *)(pMVar2 + 0x18) + 4) + -1;
    break;
  case 9:
    piVar3 = *(int **)(pMVar2 + 0x18);
    iVar7 = piVar3[1];
    piVar3[1] = iVar7 + -1;
    puVar6 = *(undefined4 **)(*piVar3 + (iVar7 + -1) * 4);
    puVar6[1] = 0;
    *(undefined1 *)*puVar6 = 0;
    break;
  case 10:
    piVar3 = *(int **)(pMVar2 + 0x18);
    iVar7 = piVar3[1];
    piVar3[1] = iVar7 + -1;
    (**(code **)(**(int **)(*piVar3 + (iVar7 + -1) * 4) + 0x10))();
  }
  return;
}
