// 功能：实现 cursorToX：处理相关业务逻辑；调用 QTextLine::cursorToX、QTextEngine::itemize、FUN_41b22946、QTextEngine::alignLine、QTextEngine::leadingSpaceWidth，操作全局量 LAB_41b21c2e，根据条件分支处理，包含循环遍历。
// 名称：cursorToX
// 地址：0x41b21ae6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QTextLine::cursorToX(int*, QTextLine::Edge) const */

undefined4 __thiscall QTextLine::cursorToX(QTextLine *this,int *param_1,int param_3)

{
  ushort uVar1;
  QScriptLine *pQVar2;
  int iVar3;
  int iVar4;
  QScriptItem *pQVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  size_t __size;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  size_t sVar19;
  QTextEngine *this_00;
  uint uVar20;
  int iVar21;
  uint uVar22;
  undefined4 uVar23;
  uint local_5d8;
  size_t local_5c0;
  undefined1 local_598 [24];
  undefined1 local_580 [16];
  int local_570;
  undefined1 auStack_568 [24];
  size_t local_550;
  size_t local_54c;
  uchar *local_548;
  uchar auStack_540 [256];
  undefined1 auStack_440 [8];
  int *local_438;

  if (*(int *)(*(QTextEngine **)(this + 4) + 0x5c) == 0) {
    QTextEngine::itemize(*(QTextEngine **)(this + 4));
  }
  pQVar2 = (QScriptLine *)FUN_41b22946(*(undefined4 *)(this + 4),*(undefined4 *)this);
  iVar10 = *(int *)this;
  iVar15 = *(int *)(pQVar2 + 0xc);
  iVar11 = *(int *)(*(int *)*(QTextEngine **)(this + 4) + 4);
  iVar3 = QTextEngine::alignLine(*(QTextEngine **)(this + 4),pQVar2);
  iVar4 = QTextEngine::leadingSpaceWidth(*(QTextEngine **)(this + 4),pQVar2);
  local_5d8 = (iVar3 - iVar4) + iVar15;
  if ((*(int *)this == 0) && (*(int *)(**(int **)(*(int *)(this + 4) + 0x5c) + 4) == 0)) {
    *param_1 = 0;
  }
  else {
    iVar15 = *(int *)(pQVar2 + 0x28);
    iVar16 = *(int *)(pQVar2 + 0x20);
    uVar1 = *(ushort *)(pQVar2 + 0x24);
    iVar4 = *param_1;
    iVar3 = QTextEngine::attributes(*(QTextEngine **)(this + 4));
    if (iVar3 != 0) {
      iVar15 = ((iVar15 << 4) >> 4) + iVar16 + (uint)uVar1;
      for (; iVar4 < iVar15; iVar4 = iVar4 + 1) {
        if ((int)((uint)*(byte *)(iVar3 + iVar4) << 0x1f) < 0) goto LAB_41b21c2e;
      }
      if (iVar15 == iVar4) {
        iVar3 = iVar15 + -1;
      }
      else {
LAB_41b21c2e:
        iVar3 = iVar4;
      }
      iVar3 = QTextEngine::findItem(*(QTextEngine **)(this + 4),iVar3);
      QTextEngine::shapeLine(*(QTextEngine **)(this + 4),pQVar2);
      pQVar5 = (QScriptItem *)FUN_41b1dfc0(*(undefined4 *)(*(int *)(this + 4) + 0x5c),iVar3);
      if (*(short *)(pQVar5 + 6) == 0) {
        QTextEngine::shape(*(QTextEngine **)(this + 4),iVar3);
      }
      iVar21 = *(int *)(this + 4);
      iVar12 = *(int *)pQVar5;
      iVar16 = *(int *)(iVar21 + 0x5c);
      FUN_41b1e894(local_580,iVar16,pQVar5);
      iVar17 = *(int *)pQVar5;
      iVar16 = *(int *)(iVar16 + 0x10);
      uVar6 = FUN_41b2120a((int *)(iVar21 + 0x5c),iVar3);
      uVar13 = iVar4 - iVar12;
      if ((int)uVar6 <= iVar4 - iVar12) {
        uVar13 = uVar6;
      }
      uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
      if (uVar13 == uVar6) {
        uVar1 = *(ushort *)(pQVar5 + 6);
      }
      else {
        uVar1 = *(ushort *)(iVar16 + (iVar17 + uVar13) * 2);
      }
      uVar18 = (uint)uVar1;
      if ((param_3 == 1) && (uVar18 < *(ushort *)(pQVar5 + 6))) {
        do {
          uVar18 = uVar18 + 1;
          if ((int)(uint)*(ushort *)(pQVar5 + 6) <= (int)uVar18) break;
        } while (-1 < (int)((uint)*(byte *)(local_570 + uVar18) << 0x1f));
      }
      iVar4 = FUN_41b1dfc0(*(undefined4 *)(*(int *)(this + 4) + 0x5c),iVar3);
      uVar14 = (*(ushort *)(iVar4 + 4) & 0xff) >> 7;
      iVar4 = QTextEngine::findItem(*(QTextEngine **)(this + 4),*(int *)(pQVar2 + 0x20));
      iVar16 = QTextEngine::findItem(*(QTextEngine **)(this + 4),iVar15 + -1);
      if ((iVar4 < 0) || (iVar16 < iVar4)) {
        __size = 0;
      }
      else {
        __size = (iVar16 - iVar4) + 1;
      }
      FUN_41b228a8(auStack_440,__size);
      local_54c = __size;
      if ((int)__size < 0x101) {
        local_548 = auStack_540;
        local_550 = 0x100;
      }
      else {
        local_548 = malloc(__size);
        local_550 = __size;
      }
      for (sVar19 = 0; sVar19 != __size; sVar19 = sVar19 + 1) {
        iVar16 = FUN_41b1dfc0(*(undefined4 *)(*(int *)(this + 4) + 0x5c),iVar4 + sVar19);
        local_548[sVar19] = (uchar)((*(ushort *)(iVar16 + 4) & 0x1fff) >> 7);
      }
      QTextEngine::bidiReorder(__size,local_548,local_438);
      local_5c0 = 0;
      while( true ) {
        this_00 = *(QTextEngine **)(this + 4);
        iVar16 = *(int *)(this_00 + 0x5c);
        if ((local_5c0 == __size) || (iVar12 = local_438[local_5c0] + iVar4, iVar3 == iVar12))
        break;
        piVar7 = (int *)FUN_41b1dfc0();
        if (*(short *)((int)piVar7 + 6) == 0) {
          QTextEngine::shape(*(QTextEngine **)(this + 4),iVar12);
        }
        if (*(byte *)((int)piVar7 + 5) < 0xc0) {
          iVar17 = *piVar7;
          iVar16 = *(int *)(pQVar2 + 0x20);
          if (*(int *)(pQVar2 + 0x20) < iVar17) {
            iVar16 = iVar17;
          }
          iVar8 = FUN_41b2120a(*(int *)(this + 4) + 0x5c);
          iVar9 = *piVar7;
          iVar21 = iVar17 + iVar8;
          if (iVar15 <= iVar17 + iVar8) {
            iVar21 = iVar15;
          }
          iVar17 = *(int *)(*(int *)(*(int *)(this + 4) + 0x5c) + 0x10) + iVar9 * 2;
          uVar22 = (uint)*(ushort *)(iVar17 + (iVar16 - iVar9) * 2);
          iVar16 = FUN_41b2120a((int *)(*(int *)(this + 4) + 0x5c),iVar12);
          if (iVar9 + iVar16 == iVar21) {
            uVar20 = *(ushort *)((int)piVar7 + 6) - 1;
          }
          else {
            uVar20 = (uint)*(ushort *)(iVar17 + ((iVar21 - *piVar7) + 0x7fffffff) * 2);
          }
          FUN_41b1e894(auStack_568,*(undefined4 *)(*(int *)(this + 4) + 0x5c),piVar7);
          for (; (int)uVar22 <= (int)uVar20; uVar22 = uVar22 + 1) {
            iVar16 = FUN_41b1d8d4(auStack_568,uVar22);
            local_5d8 = local_5d8 + iVar16;
          }
        }
        else {
          local_5d8 = local_5d8 + piVar7[5];
        }
        local_5c0 = local_5c0 + 1;
      }
      iVar12 = *(int *)(iVar16 + 0x10);
      iVar17 = *(int *)pQVar5;
      FUN_41b1e894(local_598,iVar16,pQVar5);
      if ((byte)pQVar5[5] < 0xc0) {
        iVar12 = iVar12 + iVar17 * 2;
        iVar11 = iVar11 + -1;
        iVar16 = QTextEngine::isRightToLeft(this_00);
        iVar17 = FUN_41b22822(*(undefined4 *)(this + 4));
        iVar21 = *(int *)pQVar5;
        if (iVar15 < (int)(iVar21 + uVar6)) {
          uVar22 = iVar15 - iVar21;
        }
        else {
          uVar22 = (iVar21 + uVar6) - iVar21;
        }
        if (uVar14 == 0) {
          uVar6 = (uint)*(ushort *)
                         (iVar12 + (*(int *)(pQVar2 + 0x20) - iVar21 &
                                   ~(*(int *)(pQVar2 + 0x20) - iVar21 >> 0x1f)) * 2);
          if (((iVar17 == 0) || (iVar16 == 0)) ||
             ((iVar11 <= iVar10 && (iVar4 + *local_438 == iVar3)))) {
            uVar14 = uVar18 - 1;
          }
          else {
            uVar14 = uVar18;
          }
          for (; (int)uVar6 <= (int)uVar14; uVar6 = uVar6 + 1) {
            iVar3 = FUN_41b1d8d4(local_580,uVar6);
            local_5d8 = local_5d8 + iVar3;
          }
        }
        else {
          if (uVar6 == uVar22) {
            uVar1 = *(ushort *)(pQVar5 + 6);
          }
          else {
            uVar1 = *(ushort *)(iVar12 + uVar22 * 2);
          }
          uVar6 = (uint)uVar1;
          if (((iVar17 == 0) || (iVar16 != 0)) ||
             ((iVar11 <= iVar10 && (iVar4 + local_438[__size - 1] == iVar3)))) {
            uVar14 = uVar18;
          }
          else {
            uVar14 = uVar18 + 1;
          }
          while (uVar6 = uVar6 - 1, (int)uVar14 <= (int)uVar6) {
            iVar3 = FUN_41b1d8d4(local_580,uVar6);
            local_5d8 = local_5d8 + iVar3;
          }
        }
        iVar3 = QTextEngine::offsetInLigature
                          (*(QTextEngine **)(this + 4),pQVar5,uVar13,uVar22,uVar18);
        local_5d8 = local_5d8 + iVar3;
      }
      else {
        if (uVar14 != 0) {
          uVar6 = 0;
        }
        if (uVar13 == uVar6) {
          local_5d8 = local_5d8 + *(int *)(pQVar5 + 0x14);
        }
      }
      if ((*(byte *)(*(int *)(this + 4) + 0x31) & 0xf) != 0) {
        if (*(int *)(pQVar2 + 0xc) + *(int *)(pQVar2 + 0x14) <= (int)local_5d8) {
          local_5d8 = *(int *)(pQVar2 + 0xc) + *(int *)(pQVar2 + 0x14);
        }
        local_5d8 = local_5d8 & ~((int)local_5d8 >> 0x1f);
      }
      *param_1 = *(int *)pQVar5 + uVar13;
      uVar23 = VectorSignedFixedToFloat(local_5d8,0x20,6);
      FUN_41b2287c(&local_550);
      FUN_41b22866(auStack_440);
      return uVar23;
    }
    *param_1 = 0;
  }
  uVar23 = VectorSignedFixedToFloat(local_5d8,0x20,6);
  return uVar23;
}
