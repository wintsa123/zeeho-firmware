// 功能：实现 SwapElements：复制、移动或整理数据；调用 google::protobuf::internal::GeneratedMessageReflection::SwapElements、FUN_00083f14、LogMessage::LogMessage、end、bounds，使用字符串 "Field does not match message type."，并访问全局量 DAT_000a3b0c，按多分支选择处理路径。
// 名称：SwapElements
// 地址：0x86f30
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::SwapElements(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, int, int) const */

void __thiscall
google::protobuf::internal::GeneratedMessageReflection::SwapElements
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2,int param_3,
          int param_4)

{
  undefined1 uVar1;
  LogMessage *pLVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  Message *pMVar7;
  Message *pMVar8;
  Message *pMVar9;
  undefined4 *puVar10;
  Message *pMVar11;
  undefined4 *puVar12;
  LogFinisher aLStack_48 [4];
  LogMessage aLStack_44 [36];

  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,&DAT_000a3b0c,"Field does not match message type.");
  }
  if (*(int *)(param_2 + 0x1c) != 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,&DAT_000a3b0c,
                 "Field is singular; the method requires a repeated field.");
  }
  if (param_2[0x20] != (FieldDescriptor)0x0) {
    pMVar11 = param_1 + *(int *)(this + 0x18) + 4;
    if (*(Message **)(param_1 + *(int *)(this + 0x18) + 8) != (Message *)0x0) {
      pMVar7 = *(Message **)(param_1 + *(int *)(this + 0x18) + 8);
      pMVar9 = pMVar11;
      do {
        if (*(int *)(pMVar7 + 0x10) < *(int *)(param_2 + 0x14)) {
          pMVar8 = *(Message **)(pMVar7 + 0xc);
        }
        else {
          pMVar8 = *(Message **)(pMVar7 + 8);
          pMVar9 = pMVar7;
        }
        pMVar7 = pMVar8;
      } while (pMVar8 != (Message *)0x0);
      if ((pMVar11 != pMVar9) && (*(int *)(pMVar9 + 0x10) <= *(int *)(param_2 + 0x14)))
      goto LAB_00056c18;
    }
    LogMessage::LogMessage(aLStack_44,3,"google/protobuf/extension_set.cc",0x27b);
    pLVar2 = (LogMessage *)
             LogMessage::operator<<(aLStack_44,"CHECK failed: iter != extensions_.end(): ");
    pLVar2 = (LogMessage *)LogMessage::operator<<(pLVar2,"Index out-of-bounds (field is empty).");
    LogFinisher::operator=(aLStack_48,pLVar2);
    LogMessage::~LogMessage(aLStack_44);
    pMVar9 = pMVar11;
LAB_00056c18:
    switch(*(undefined4 *)(WireFormatLite::kFieldTypeToCppTypeMap + (uint)(byte)pMVar9[0x20] * 4)) {
    case 1:
    case 3:
    case 8:
    case 9:
    case 10:
      iVar5 = **(int **)(pMVar9 + 0x18);
      uVar3 = *(undefined4 *)(iVar5 + param_3 * 4);
      *(undefined4 *)(iVar5 + param_3 * 4) = *(undefined4 *)(iVar5 + param_4 * 4);
      *(undefined4 *)(iVar5 + param_4 * 4) = uVar3;
      break;
    case 2:
    case 4:
      puVar12 = (undefined4 *)(**(int **)(pMVar9 + 0x18) + param_4 * 8);
      puVar10 = (undefined4 *)(**(int **)(pMVar9 + 0x18) + param_3 * 8);
      uVar3 = puVar12[1];
      uVar4 = *puVar10;
      uVar6 = puVar10[1];
      *puVar10 = *puVar12;
      puVar10[1] = uVar3;
      *puVar12 = uVar4;
      puVar12[1] = uVar6;
      return;
    case 5:
      puVar12 = (undefined4 *)(**(int **)(pMVar9 + 0x18) + param_4 * 8);
      puVar10 = (undefined4 *)(**(int **)(pMVar9 + 0x18) + param_3 * 8);
      uVar3 = puVar12[1];
      uVar4 = *puVar10;
      uVar6 = puVar10[1];
      *puVar10 = *puVar12;
      puVar10[1] = uVar3;
      *puVar12 = uVar4;
      puVar12[1] = uVar6;
      break;
    case 6:
      puVar12 = (undefined4 *)(**(int **)(pMVar9 + 0x18) + param_4 * 4);
      puVar10 = (undefined4 *)(**(int **)(pMVar9 + 0x18) + param_3 * 4);
      uVar3 = *puVar10;
      *puVar10 = *puVar12;
      *puVar12 = uVar3;
      break;
    case 7:
      iVar5 = **(int **)(pMVar9 + 0x18);
      uVar1 = *(undefined1 *)(iVar5 + param_3);
      *(undefined1 *)(iVar5 + param_3) = *(undefined1 *)(iVar5 + param_4);
      *(undefined1 *)(iVar5 + param_4) = uVar1;
    }
    return;
  }
  switch(*(undefined4 *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4)) {
  case 1:
  case 3:
  case 8:
    iVar5 = *(int *)(*(int *)(this + 0xc) +
                    ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c);
    goto LAB_00086fb2;
  case 2:
  case 4:
    puVar12 = (undefined4 *)
              (*(int *)(param_1 +
                       *(int *)(*(int *)(this + 0xc) +
                               ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) *
                               -0x1c71c71c)) + param_4 * 8);
    puVar10 = (undefined4 *)
              (*(int *)(param_1 +
                       *(int *)(*(int *)(this + 0xc) +
                               ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) *
                               -0x1c71c71c)) + param_3 * 8);
    uVar3 = puVar12[1];
    uVar4 = *puVar10;
    uVar6 = puVar10[1];
    *puVar10 = *puVar12;
    puVar10[1] = uVar3;
    *puVar12 = uVar4;
    puVar12[1] = uVar6;
    return;
  case 5:
    puVar12 = (undefined4 *)
              (*(int *)(param_1 +
                       *(int *)(*(int *)(this + 0xc) +
                               ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) *
                               -0x1c71c71c)) + param_4 * 8);
    puVar10 = (undefined4 *)
              (*(int *)(param_1 +
                       *(int *)(*(int *)(this + 0xc) +
                               ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) *
                               -0x1c71c71c)) + param_3 * 8);
    uVar3 = puVar12[1];
    uVar4 = *puVar10;
    uVar6 = puVar10[1];
    *puVar10 = *puVar12;
    puVar10[1] = uVar3;
    *puVar12 = uVar4;
    puVar12[1] = uVar6;
    break;
  case 6:
    puVar10 = (undefined4 *)
              (*(int *)(param_1 +
                       *(int *)(*(int *)(this + 0xc) +
                               ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) *
                               -0x1c71c71c)) + param_3 * 4);
    puVar12 = (undefined4 *)
              (*(int *)(param_1 +
                       *(int *)(*(int *)(this + 0xc) +
                               ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) *
                               -0x1c71c71c)) + param_4 * 4);
    uVar3 = *puVar10;
    *puVar10 = *puVar12;
    *puVar12 = uVar3;
    break;
  case 7:
    iVar5 = *(int *)(param_1 +
                    *(int *)(*(int *)(this + 0xc) +
                            ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) *
                            -0x1c71c71c));
    uVar1 = *(undefined1 *)(iVar5 + param_3);
    *(undefined1 *)(iVar5 + param_3) = *(undefined1 *)(iVar5 + param_4);
    *(undefined1 *)(iVar5 + param_4) = uVar1;
    break;
  case 9:
  case 10:
    iVar5 = *(int *)(*(int *)(this + 0xc) +
                    ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c);
LAB_00086fb2:
    iVar5 = *(int *)(param_1 + iVar5);
    uVar3 = *(undefined4 *)(iVar5 + param_3 * 4);
    *(undefined4 *)(iVar5 + param_3 * 4) = *(undefined4 *)(iVar5 + param_4 * 4);
    *(undefined4 *)(iVar5 + param_4 * 4) = uVar3;
  }
  return;
}
