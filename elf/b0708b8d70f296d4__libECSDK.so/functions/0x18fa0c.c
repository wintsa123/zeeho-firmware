// 功能：实现 x_ParseDoc：解析输入并执行相应处理流程；调用 ECSDK_MARKUP::CMarkup::x_ParseDoc、x_SetPos、operator_delete__、SavedPosMap::~SavedPosMap、operator_delete，使用字符串 "no_root_element"，并访问全局量 LAB_0018fa42，根据条件分支处理。
// 名称：x_ParseDoc
// 地址：0x18fa0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_ParseDoc() */

void __thiscall ECSDK_MARKUP::CMarkup::x_ParseDoc(CMarkup *this)

{
  uint uVar1;
  int iVar2;
  SavedPosMap *this_00;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_1c;

  x_SetPos(this,0,0,0);
  puVar5 = *(undefined4 **)(this + 0x58);
  piVar4 = (int *)*puVar5;
  if (piVar4 == (int *)0x0) goto LAB_0018fa42;
  this_00 = (SavedPosMap *)*piVar4;
  if (this_00 == (SavedPosMap *)0x0) {
LAB_0018fa86:
    operator_delete__(piVar4);
  }
  else {
    do {
      SavedPosMap::~SavedPosMap(this_00);
      operator_delete(this_00);
      piVar4 = piVar4 + 1;
      this_00 = (SavedPosMap *)*piVar4;
    } while (this_00 != (SavedPosMap *)0x0);
    piVar4 = (int *)*puVar5;
    if (piVar4 != (int *)0x0) goto LAB_0018fa86;
  }
  *puVar5 = 0;
LAB_0018fa42:
  iVar3 = *(int *)(this + 4);
  *(undefined4 *)(this + 0x3c) = 1;
  iVar2 = iVar3 + 0x3f;
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  x_AllocElemPos(this,(iVar2 >> 6) + 8);
  *(undefined4 *)(this + 0x40) = 0;
  memset(*(void **)**(undefined4 **)(this + 0x5c),0,0x20);
  if (iVar3 != 0) {
    local_28 = *(undefined4 *)(this + 0x50);
    local_38 = 0;
    local_2c = *(undefined4 *)this;
    local_30 = 0;
    local_1c = 0;
    local_34 = 0xffffffff;
    uVar1 = x_ParseElem(this,0,(TokenPos *)&local_38);
    piVar4 = (int *)**(undefined4 **)(this + 0x5c);
    iVar2 = *piVar4;
    *(int *)(iVar2 + 4) = iVar3;
    if ((int)uVar1 < 1) {
      x_AddResult(this + 0x18,"no_root_element",0,0,0xffffffff,0xffffffff);
    }
    else {
      *(uint *)(iVar2 + 0x14) = uVar1;
      if (*(int *)(piVar4[(int)uVar1 >> 0x10] + (uVar1 & 0xffff) * 0x20 + 0x18) != 0) {
        x_AddResult(this + 0x18,"root_has_sibling",0,0,0xffffffff,0xffffffff);
      }
    }
  }
  x_SetPos(this,0,0,0);
  IsWellFormed(this);
  return;
}
