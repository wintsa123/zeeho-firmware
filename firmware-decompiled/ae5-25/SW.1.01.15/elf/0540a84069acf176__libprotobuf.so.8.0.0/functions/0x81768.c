// 功能：析构 DynamicMessage 对象。
// 名称：~DynamicMessage
// 地址：0x81768
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DynamicMessage::~DynamicMessage() */

DynamicMessage * __thiscall google::protobuf::DynamicMessage::~DynamicMessage(DynamicMessage *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  DynamicMessage *pDVar10;

  iVar1 = *(int *)(*(int *)(this + 4) + 8);
  iVar9 = *(int *)(*(int *)(this + 4) + 0x18);
  *(undefined ***)this = &PTR__DynamicMessage_000bf7fc;
  UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + iVar1));
  if (*(int *)(*(int *)(this + 4) + 0xc) != -1) {
    internal::ExtensionSet::~ExtensionSet
              ((ExtensionSet *)(this + *(int *)(*(int *)(this + 4) + 0xc)));
  }
  iVar1 = *(int *)(iVar9 + 0x18);
  if (0 < iVar1) {
    iVar6 = 0;
    iVar5 = 0;
    do {
      while( true ) {
        iVar3 = *(int *)(iVar9 + 0x1c) + iVar6;
        iVar7 = *(int *)(*(int *)(*(int *)(this + 4) + 0x1c) + iVar5 * 4);
        pDVar10 = this + iVar7;
        if (*(int *)(iVar3 + 0x1c) == 3) break;
        if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(iVar3 + 0x18) * 4) == 9) {
          puVar8 = *(undefined4 **)(this + iVar7);
          if (*(undefined4 **)(iVar3 + 0x40) != puVar8 && puVar8 != (undefined4 *)0x0) {
            if ((undefined4 *)*puVar8 != puVar8 + 2) {
              operator_delete((undefined4 *)*puVar8);
            }
            operator_delete(puVar8,0x18);
            iVar1 = *(int *)(iVar9 + 0x18);
          }
        }
        else {
          if (((*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(iVar3 + 0x18) * 4) != 10) ||
              (pDVar10 = *(DynamicMessage **)(*(int *)(this + 4) + 0x24),
              this == pDVar10 || pDVar10 == (DynamicMessage *)0x0)) ||
             (*(int **)(this + iVar7) == (int *)0x0)) goto switchD_000817e4_default;
          (**(code **)(**(int **)(this + iVar7) + 4))();
LAB_00081852:
          iVar1 = *(int *)(iVar9 + 0x18);
        }
switchD_000817e4_default:
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0x48;
        if (iVar1 <= iVar5) goto LAB_00081808;
      }
      switch(*(undefined4 *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(iVar3 + 0x18) * 4)) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
        pvVar4 = *(void **)(this + iVar7);
        if (pvVar4 == (void *)0x0) goto switchD_000817e4_default;
        goto LAB_000817f8;
      case 9:
        if (0 < *(int *)(pDVar10 + 8)) {
          iVar1 = 0;
          do {
            iVar3 = iVar1 * 4;
            iVar1 = iVar1 + 1;
            internal::StringTypeHandlerBase::Delete(*(string **)(*(int *)pDVar10 + iVar3));
          } while (iVar1 < *(int *)(pDVar10 + 8));
        }
        pvVar4 = *(void **)(this + iVar7);
        break;
      case 10:
        iVar1 = *(int *)(pDVar10 + 8);
        pvVar4 = *(void **)(this + iVar7);
        if (0 < iVar1) {
          iVar3 = 0;
          do {
            piVar2 = *(int **)((int)pvVar4 + iVar3 * 4);
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 4))();
              pvVar4 = *(void **)pDVar10;
              iVar1 = *(int *)(pDVar10 + 8);
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar1);
        }
        break;
      default:
        goto switchD_000817e4_default;
      }
      if (pvVar4 == (void *)0x0) goto LAB_00081852;
LAB_000817f8:
      operator_delete__(pvVar4);
      iVar1 = *(int *)(iVar9 + 0x18);
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x48;
    } while (iVar5 < iVar1);
  }
LAB_00081808:
  Message::~Message((Message *)this);
  return this;
}
