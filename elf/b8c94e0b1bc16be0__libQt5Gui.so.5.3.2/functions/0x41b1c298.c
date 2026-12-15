// 功能：实现 calculateTabWidth：处理相关业务逻辑；调用 QTextEngine::calculateTabWidth、FUN_41b1dfc0、qt_defaultDpiY、VectorSignedToFloat、VectorFloatToSignedFixed，操作全局量 LAB_41b1c36e、LAB_41b1c472，根据条件分支处理，包含循环遍历。
// 名称：calculateTabWidth
// 地址：0x41b1c298
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::calculateTabWidth(int, QFixed) const */

int __thiscall QTextEngine::calculateTabWidth(QTextEngine *this,int param_1,int param_3)

{
  int *piVar1;
  QAbstractTextDocumentLayout *this_00;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  uint *puVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  uint in_fpscr;
  float fVar14;
  int local_70;
  undefined4 local_5c;
  uint *local_58;
  uint *local_54;
  float fStack_50;
  float local_4c;
  uint *local_48;
  int local_44;
  int local_40;
  int local_38;

  piVar1 = (int *)FUN_41b1dfc0(*(undefined4 *)(this + 0x5c));
  local_5c = 0x40;
  if ((*(int *)(this + 0x28) == 0) ||
     (this_00 = *(QAbstractTextDocumentLayout **)(*(int *)(this + 0x28) + 0x94),
     this_00 == (QAbstractTextDocumentLayout *)0x0)) {
    uVar5 = *(undefined4 *)(*(int *)(this + 0x1c) + 0x30);
    uVar4 = qt_defaultDpiY();
    fVar12 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
LAB_41b1c36e:
    fVar14 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    local_5c = VectorFloatToSignedFixed(fVar12 / fVar14,0x20,6);
  }
  else {
    piVar2 = (int *)QAbstractTextDocumentLayout::paintDevice(this_00);
    if (piVar2 != (int *)0x0) {
      uVar5 = (**(code **)(*piVar2 + 0x10))(piVar2,8);
      uVar4 = qt_defaultDpiY();
      fVar12 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
      goto LAB_41b1c36e;
    }
  }
  QTextOption::tabs();
  if (local_58[3] != local_58[2]) {
    iVar3 = isRightToLeft(this);
    if (iVar3 != 0) {
      local_54 = &QListData::shared_null;
      FUN_41b1e1c2(&local_58);
      puVar10 = local_58 + local_58[2] + 4;
      while (FUN_41b1e1c2(&local_58), puVar10 != local_58 + local_58[3] + 4) {
        puVar8 = (undefined4 *)*puVar10;
        puVar10 = puVar10 + 1;
        local_48 = (uint *)*puVar8;
        local_44 = puVar8[1];
        local_40 = puVar8[2];
        if (local_44 == 0) {
          local_44 = 1;
        }
        else if (local_44 == 1) {
          local_44 = 0;
        }
        if (*local_54 < 2) {
          uVar4 = QListData::append();
        }
        else {
          uVar4 = FUN_41b1e1d0(&local_54,0x7fffffff,1);
        }
        FUN_41b1818e(uVar4,&local_48);
      }
      if (local_58 != local_54) {
        FUN_41b1daf2(&local_48,&local_54);
        puVar10 = local_58;
        local_58 = local_48;
        local_48 = puVar10;
        FUN_41b1da44(&local_48);
      }
      FUN_41b1da44(&local_54);
    }
    for (iVar3 = 0; iVar3 < (int)(local_58[3] - local_58[2]); iVar3 = iVar3 + 1) {
      FUN_41b1e1c2(&local_58);
      uVar4 = VectorFloatToSignedFixed(*(undefined4 *)local_58[local_58[2] + iVar3 + 4],0x20,6);
      local_70 = FUN_41b17f82(uVar4,&local_5c);
      if (param_3 < local_70) {
        FUN_41b1e1c2(&local_58);
        pfVar9 = (float *)local_58[iVar3 + local_58[2] + 4];
        local_54 = (uint *)*pfVar9;
        fStack_50 = pfVar9[1];
        local_4c = pfVar9[2];
        fVar12 = pfVar9[1];
        fVar14 = *pfVar9;
        iVar3 = *(int *)(*(int *)(*(int *)(this + 0x5c) + 0x34) + 4);
        if (1 < (int)fVar12 - 1U) {
          if (fVar12 == 4.2039e-45) {
            iVar11 = QString::indexOf(*(int *)(this + 0x5c) + 0x34,(uint)local_4c & 0xffff,*piVar1,1
                                     );
            iVar3 = iVar11 + 1;
            if (iVar11 + 1 < *piVar1) {
              iVar3 = *piVar1;
            }
          }
          goto LAB_41b1c472;
        }
        local_70 = (int)(fVar14 * 64.0);
        iVar11 = param_1;
        goto LAB_41b1c456;
      }
    }
  }
  local_48 = (uint *)VectorFloatToSignedFixed(*(undefined4 *)(this + 0x3c),0x20,6);
  if ((int)local_48 < 1) {
    local_48 = (uint *)0x1400;
  }
  FUN_41b17f22(&local_48,local_5c);
  iVar3 = FUN_41b17eca(param_3,local_48);
  local_70 = (int)local_48 + ((iVar3 >> 6) * (int)local_48 - param_3);
LAB_41b1c580:
  FUN_41b1da44(&local_58);
  return local_70;
  while (piVar2 = (int *)FUN_41b1dfc0(*(int **)(this + 0x5c),iVar11),
        (*(byte *)((int)piVar2 + 5) & 0xe0) != 0xc0) {
LAB_41b1c456:
    iVar11 = iVar11 + 1;
    if (*(int *)(**(int **)(this + 0x5c) + 4) <= iVar11) goto LAB_41b1c472;
  }
  iVar3 = *piVar2;
LAB_41b1c472:
  if (*piVar1 < iVar3) {
    iVar11 = 0;
    for (; param_1 < *(int *)(**(int **)(this + 0x5c) + 4); param_1 = param_1 + 1) {
      piVar2 = (int *)FUN_41b1dfc0(*(int **)(this + 0x5c),param_1);
      if ((*piVar2 <= iVar3) && (*piVar1 < *piVar2)) {
        shape(this,param_1);
        if ((*(byte *)((int)piVar2 + 5) & 0xe0) == 0xe0) {
          iVar11 = iVar11 + piVar2[5];
        }
        else {
          FUN_41b18242(&local_48,*(undefined4 *)(this + 0x5c));
          iVar6 = *piVar2;
          iVar13 = (uint)*(ushort *)((int)piVar2 + 6) + iVar6;
          if (iVar3 < iVar13) {
            iVar6 = iVar3 - iVar6;
          }
          else {
            iVar6 = iVar13 - iVar6;
          }
          for (iVar7 = 0; iVar7 < iVar6; iVar7 = iVar7 + 1) {
            iVar11 = *(int *)(local_40 + iVar7 * 4) *
                     -((int)((*(byte *)(local_38 + iVar7) ^ 2) << 0x1e) >> 0x1f) + iVar11;
          }
          if ((iVar3 <= iVar13) && (fVar12 == 4.2039e-45)) {
            iVar11 = iVar11 - (*(int *)(local_40 + iVar6 * 4) / 2) *
                              -((int)((*(byte *)(local_38 + iVar6) ^ 2) << 0x1e) >> 0x1f);
          }
        }
      }
    }
    if (fVar12 == 2.8026e-45) {
      iVar11 = iVar11 / 2;
    }
    else if (((uint)fVar12 & 0xfffffffd) != 1) goto LAB_41b1c57a;
    uVar4 = VectorFloatToSignedFixed(fVar14,0x20,6);
    local_70 = FUN_41b17f82(uVar4,&local_5c);
    local_70 = local_70 - iVar11;
    if (local_70 < param_3) {
      local_70 = 0;
      goto LAB_41b1c580;
    }
  }
LAB_41b1c57a:
  local_70 = local_70 - param_3;
  goto LAB_41b1c580;
}
