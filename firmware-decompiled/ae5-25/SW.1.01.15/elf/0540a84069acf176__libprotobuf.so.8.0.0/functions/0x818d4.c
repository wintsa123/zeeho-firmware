// 功能：构造 DynamicMessage 对象。
// 名称：DynamicMessage
// 地址：0x818d4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DynamicMessage::DynamicMessage(google::protobuf::DynamicMessage::TypeInfo
   const*) */

DynamicMessage * __thiscall
google::protobuf::DynamicMessage::DynamicMessage(DynamicMessage *this,TypeInfo *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  DynamicMessage *pDVar9;

  iVar6 = *(int *)(param_1 + 8);
  *(TypeInfo **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__DynamicMessage_000bf7fc;
  iVar7 = *(int *)(param_1 + 0x18);
  UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + iVar6));
  if (*(int *)(*(int *)(this + 4) + 0xc) != -1) {
    internal::ExtensionSet::ExtensionSet
              ((ExtensionSet *)(this + *(int *)(*(int *)(this + 4) + 0xc)));
  }
  iVar6 = *(int *)(iVar7 + 0x18);
  if (0 < iVar6) {
    iVar2 = 0;
    iVar8 = *(int *)(this + 4);
    iVar3 = 0;
    do {
      iVar4 = *(int *)(iVar7 + 0x1c) + iVar2;
      iVar1 = *(int *)(*(int *)(iVar8 + 0x1c) + iVar3 * 4);
      pDVar9 = this + iVar1;
      switch(*(undefined4 *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(iVar4 + 0x18) * 4)) {
      case 1:
      case 3:
        if (*(int *)(iVar4 + 0x1c) == 3) {
LAB_000819d8:
          *(undefined4 *)(this + iVar1) = 0;
          *(undefined4 *)(pDVar9 + 4) = 0;
          *(undefined4 *)(pDVar9 + 8) = 0;
          iVar6 = *(int *)(iVar7 + 0x18);
        }
        else {
          *(undefined4 *)(this + iVar1) = *(undefined4 *)(iVar4 + 0x40);
          iVar6 = *(int *)(iVar7 + 0x18);
        }
        break;
      case 2:
      case 4:
        if (*(int *)(iVar4 + 0x1c) == 3) goto LAB_000819d8;
        uVar5 = *(undefined4 *)(iVar4 + 0x44);
        *(undefined4 *)pDVar9 = *(undefined4 *)(iVar4 + 0x40);
        *(undefined4 *)(pDVar9 + 4) = uVar5;
        break;
      case 5:
        if (*(int *)(iVar4 + 0x1c) == 3) goto LAB_000819d8;
        uVar5 = *(undefined4 *)(iVar4 + 0x44);
        *(undefined4 *)pDVar9 = *(undefined4 *)(iVar4 + 0x40);
        *(undefined4 *)(pDVar9 + 4) = uVar5;
        break;
      case 6:
        if (*(int *)(iVar4 + 0x1c) == 3) goto LAB_000819d8;
        *(undefined4 *)pDVar9 = *(undefined4 *)(iVar4 + 0x40);
        break;
      case 7:
        if (*(int *)(iVar4 + 0x1c) == 3) goto LAB_000819d8;
        this[iVar1] = *(DynamicMessage *)(iVar4 + 0x40);
        break;
      case 8:
        if (*(int *)(iVar4 + 0x1c) == 3) goto LAB_000819d8;
        *(undefined4 *)(this + iVar1) = *(undefined4 *)(*(int *)(iVar4 + 0x40) + 8);
        iVar6 = *(int *)(iVar7 + 0x18);
        break;
      case 9:
        if (*(int *)(iVar4 + 0x1c) == 3) {
          *(undefined4 *)(this + iVar1) = 0;
          *(undefined4 *)(pDVar9 + 4) = 0;
          *(undefined4 *)(pDVar9 + 8) = 0;
          *(undefined4 *)(pDVar9 + 0xc) = 0;
          iVar6 = *(int *)(iVar7 + 0x18);
        }
        else {
          pDVar9 = *(DynamicMessage **)(iVar8 + 0x24);
          if (pDVar9 == (DynamicMessage *)0x0 || this == pDVar9) {
            uVar5 = *(undefined4 *)(iVar4 + 0x40);
          }
          else {
            uVar5 = *(undefined4 *)(pDVar9 + iVar1);
          }
          *(undefined4 *)(this + iVar1) = uVar5;
        }
        break;
      case 10:
        iVar4 = *(int *)(iVar4 + 0x1c);
        *(undefined4 *)(this + iVar1) = 0;
        if (iVar4 == 3) {
          *(undefined4 *)(pDVar9 + 4) = 0;
          *(undefined4 *)(pDVar9 + 8) = 0;
          *(undefined4 *)(pDVar9 + 0xc) = 0;
          iVar6 = *(int *)(iVar7 + 0x18);
        }
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x48;
    } while (iVar3 < iVar6);
  }
  return this;
}
