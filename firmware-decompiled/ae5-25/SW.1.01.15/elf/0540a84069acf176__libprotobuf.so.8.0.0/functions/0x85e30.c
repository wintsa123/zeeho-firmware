// 功能：实现 ReleaseLast：清理、释放相关资源或注销对象；调用 google::protobuf::internal::GeneratedMessageReflection::ReleaseLast、FUN_00083f14、FUN_00084040、LogMessage::LogMessage、end，使用字符串 "ReleaseLast"，并访问全局量 LAB_00056b72，根据条件分支处理。
// 名称：ReleaseLast
// 地址：0x85e30
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::ReleaseLast(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*) const */

undefined4 __thiscall
google::protobuf::internal::GeneratedMessageReflection::ReleaseLast
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2)

{
  LogMessage *pLVar1;
  Message *pMVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  Message *pMVar7;
  Message *pMVar8;
  int *piVar9;
  Message *pMVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [24];
  GeneratedMessageReflection *local_1c;

  local_1c = this;
  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"ReleaseLast","Field does not match message type.");
  }
  if (*(int *)(param_2 + 0x1c) != 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"ReleaseLast",
                 "Field is singular; the method requires a repeated field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4) != 10) {
    FUN_00084040(*(undefined4 *)(this + 4),param_2,"ReleaseLast",10);
  }
  if (param_2[0x20] == (FieldDescriptor)0x0) {
    iVar5 = *(int *)(*(int *)(this + 0xc) +
                    ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c);
    iVar4 = *(int *)(param_1 + iVar5);
    iVar12 = *(int *)(param_1 + iVar5 + 4);
    iVar11 = *(int *)(param_1 + iVar5 + 8);
    iVar6 = iVar12 + -1;
    iVar13 = iVar11 + -1;
    *(int *)(param_1 + iVar5 + 4) = iVar6;
    uVar3 = *(undefined4 *)(iVar4 + iVar6 * 4);
    *(int *)(param_1 + iVar5 + 8) = iVar13;
    if (iVar12 < iVar11) {
      *(undefined4 *)(iVar4 + iVar6 * 4) = *(undefined4 *)(iVar4 + iVar13 * 4);
    }
    return uVar3;
  }
  pMVar10 = param_1 + *(int *)(this + 0x18) + 4;
  if (*(Message **)(param_1 + *(int *)(this + 0x18) + 8) != (Message *)0x0) {
    pMVar2 = pMVar10;
    pMVar7 = *(Message **)(param_1 + *(int *)(this + 0x18) + 8);
    do {
      if (*(int *)(pMVar7 + 0x10) < *(int *)(param_2 + 0x14)) {
        pMVar8 = *(Message **)(pMVar7 + 0xc);
      }
      else {
        pMVar8 = *(Message **)(pMVar7 + 8);
        pMVar2 = pMVar7;
      }
      pMVar7 = pMVar8;
    } while (pMVar8 != (Message *)0x0);
    if ((pMVar10 != pMVar2) && (*(int *)(pMVar2 + 0x10) <= *(int *)(param_2 + 0x14)))
    goto LAB_00056b72;
  }
  LogMessage::LogMessage(aLStack_34,3,"google/protobuf/extension_set.cc",0x271);
  pLVar1 = (LogMessage *)
           LogMessage::operator<<(aLStack_34,"CHECK failed: iter != extensions_.end(): ");
  pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_38,pLVar1);
  LogMessage::~LogMessage(aLStack_34);
  pMVar2 = pMVar10;
LAB_00056b72:
  piVar9 = *(int **)(pMVar2 + 0x18);
  iVar4 = *piVar9;
  iVar11 = piVar9[1];
  iVar6 = piVar9[2];
  iVar5 = iVar11 + -1;
  piVar9[1] = iVar5;
  iVar12 = iVar6 + -1;
  uVar3 = *(undefined4 *)(iVar4 + iVar5 * 4);
  piVar9[2] = iVar12;
  if (iVar11 < iVar6) {
    *(undefined4 *)(iVar4 + iVar5 * 4) = *(undefined4 *)(iVar4 + iVar12 * 4);
  }
  return uVar3;
}
