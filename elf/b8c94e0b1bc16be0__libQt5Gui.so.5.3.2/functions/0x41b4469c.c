// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b44d8c、FUN_41b1761c、QTextObject::document、QTextDocument::docHandle、FUN_41b2fe64，操作全局量 LAB_41b27072、LAB_41b2711e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b4469c
// 地址：0x41b4469c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4469c(int param_1,ushort param_2,int param_3)

{
  QTextDocument *this;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  QTextObject *this_00;
  int iVar11;
  int iVar12;
  uint local_24;
  int iStack_20;
  int local_1c;

  *(undefined1 *)(param_1 + 0x70) = 1;
  if (*(char *)(param_1 + 0x71) != '\0') {
    return;
  }
  if (param_2 == 0xfdd0) {
    iStack_20 = param_1;
    local_1c = param_3;
    iVar5 = FUN_41b44d8c(param_1 + 0x5c,&local_1c);
    if (iVar5 != -1) {
      FUN_41b1761c(param_1 + 0x5c);
      iVar6 = *(int *)(param_1 + 0x5c);
      iVar7 = *(int *)(iVar6 + 0xc);
      piVar10 = (int *)(iVar6 + 0x10 + (*(int *)(iVar6 + 8) + iVar5) * 4);
      piVar4 = (int *)(iVar6 + 0x10 + iVar7 * 4);
      piVar3 = piVar10;
      while (piVar10 = piVar10 + 1, piVar4 != piVar10) {
        if (param_3 != *piVar10) {
          *piVar3 = *piVar10;
          piVar3 = piVar3 + 1;
        }
      }
      *(int *)(iVar6 + 0xc) = iVar7 - ((int)piVar4 - (int)piVar3 >> 2);
    }
    if (*(int *)(param_1 + 0x48) != param_3) {
      return;
    }
    iVar5 = *(int *)(param_1 + 0x5c);
    if ((*(int *)(iVar5 + 0xc) != *(int *)(iVar5 + 8)) &&
       (iVar5 = *(int *)(iVar5 + *(int *)(iVar5 + 8) * 4 + 0x10), *(int *)(param_1 + 0x48) = iVar5,
       iVar5 != param_3)) {
      return;
    }
  }
  local_24 = (uint)param_2;
  if (local_24 == 0xfdd0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  else {
    if (local_24 != 0xfdd1) {
      if (local_24 != 0xfffc) goto LAB_41b27072;
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
LAB_41b27072:
  this_00 = *(QTextObject **)(param_1 + 4);
  iVar5 = *(int *)(param_1 + 0x50);
  if ((*(int *)(param_1 + 0x48) == 0) && (*(int *)(param_1 + 0x4c) == 0)) {
    if (iVar5 == 0) {
      this = (QTextDocument *)QTextObject::document(this_00);
      uVar1 = QTextDocument::docHandle(this);
      FUN_41b2fe64(uVar1,this_00);
      return;
    }
  }
  else if (iVar5 == 0) {
    return;
  }
  iVar6 = *(int *)(*(int *)(iVar5 + 4) + 0x54);
  iVar5 = *(int *)(iVar6 + 8);
  if (*(int *)(iVar6 + 0xc) - iVar5 < 1) {
LAB_41b2711e:
    iVar5 = -1;
  }
  else {
    iVar7 = iVar6 + 0x10;
    piVar3 = (int *)(iVar7 + iVar5 * 4);
    do {
      piVar4 = piVar3;
      if ((int *)(iVar7 + *(int *)(iVar6 + 0xc) * 4) == piVar4) goto LAB_41b2711e;
      piVar3 = piVar4 + 1;
    } while (this_00 != (QTextObject *)*piVar4);
    iVar5 = (int)piVar4 - (iVar7 + iVar5 * 4) >> 2;
  }
  iVar7 = 0;
  iVar6 = param_1;
  while( true ) {
    iVar8 = *(int *)(param_1 + 0x54);
    iVar11 = iVar5 + iVar7;
    iVar2 = *(int *)(*(int *)(param_1 + 0x50) + 4);
    iVar12 = iVar2 + 0x54;
    if (*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8) <= iVar7) break;
    iVar8 = *(int *)(iVar8 + (*(int *)(iVar8 + 8) + iVar7) * 4 + 0x10);
    if (**(uint **)(iVar2 + 0x54) < 2) {
      piVar3 = (int *)QListData::insert(iVar12);
      *piVar3 = iVar8;
    }
    else {
      piVar3 = (int *)FUN_41b27500(iVar12,iVar11,1,**(uint **)(iVar2 + 0x54),iVar6);
      *piVar3 = iVar8;
    }
    iVar7 = iVar7 + 1;
    *(undefined4 *)(*(int *)(iVar8 + 4) + 0x50) = *(undefined4 *)(param_1 + 0x50);
  }
  if ((-1 < iVar11) && (puVar9 = *(uint **)(iVar2 + 0x54), iVar11 < (int)(puVar9[3] - puVar9[2]))) {
    if (1 < *puVar9) {
      FUN_41b2793a(iVar12);
    }
    QListData::remove(iVar12);
  }
  local_24 = *(uint *)(param_1 + 0x54);
  *(undefined4 **)(param_1 + 0x54) = &QListData::shared_null;
  FUN_41b2735a(&local_24);
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}
