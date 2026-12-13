// 功能：功能未能确认；可见对 QTextEngine::alignLine、QTextEngine::leadingSpaceWidth 的调用。
// rea decompile_all
// name: QTextLine::cursorToX
// address: 0x296d10
// body: available
// range: 0x296d10-0x2973cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextLine::cursorToX(int*, QTextLine::Edge) const */

undefined1  [16] __thiscall QTextLine::cursorToX(QTextLine *this,QScriptLine *param_1,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QScriptItem QVar4;
  ushort uVar5;
  ushort uVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  QScriptLine *pQVar16;
  long lVar17;
  QScriptItem *pQVar18;
  byte *pbVar19;
  long lVar20;
  int *piVar21;
  QScriptLine *pQVar22;
  QTextEngine *pQVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  undefined1 auVar28 [16];
  long local_5a8;
  int local_584;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined8 uStack_568;
  long local_560;
  undefined4 local_558;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined8 local_530;
  undefined4 local_528;
  int local_520;
  int local_51c;
  uchar *local_518;
  uchar auStack_510 [256];
  undefined1 auStack_410 [8];
  int *local_408;
  
  pQVar16 = (QScriptLine *)FUN_00298310(*(undefined8 *)(this + 8),*(undefined4 *)this);
  iVar15 = *(int *)this;
  iVar2 = *(int *)(*(long *)*(QTextEngine **)(this + 8) + 4);
  iVar9 = QTextEngine::alignLine(*(QTextEngine **)(this + 8),pQVar16);
  iVar24 = *(int *)(pQVar16 + 0xc);
  iVar10 = QTextEngine::leadingSpaceWidth(*(QTextEngine **)(this + 8),pQVar16);
  iVar10 = (iVar9 + iVar24) - iVar10;
  if (*(long *)(*(QTextEngine **)(this + 8) + 0x98) == 0) {
    QTextEngine::itemize(*(QTextEngine **)(this + 8));
  }
  iVar24 = *(int *)(pQVar16 + 0x20);
  if (*(int *)(**(long **)(*(QTextEngine **)(this + 8) + 0x98) + 4) == 0) {
    *(int *)param_1 = iVar24;
    goto LAB_00296dc8;
  }
  iVar9 = (int)((long)((ulong)*(uint *)(pQVar16 + 0x28) << 0x24) >> 0x24) + iVar24 +
          (uint)*(ushort *)(pQVar16 + 0x24);
  local_584 = iVar9;
  pQVar22 = (QScriptLine *)&local_584;
  if (*(int *)param_1 <= iVar9) {
    pQVar22 = param_1;
  }
  if (*(int *)pQVar22 <= iVar24) {
    pQVar22 = pQVar16 + 0x20;
  }
  iVar24 = *(int *)pQVar22;
  lVar17 = QTextEngine::attributes(*(QTextEngine **)(this + 8));
  if (lVar17 != 0) {
    pbVar19 = (byte *)(lVar17 + iVar24);
    for (; iVar24 < iVar9; iVar24 = iVar24 + 1) {
      if ((*pbVar19 & 1) != 0) goto LAB_00296e84;
      pbVar19 = pbVar19 + 1;
    }
    if (iVar9 == iVar24) {
      iVar11 = iVar9 + -1;
    }
    else {
LAB_00296e84:
      iVar11 = iVar24;
    }
    iVar11 = QTextEngine::findItem(*(QTextEngine **)(this + 8),iVar11,0);
    if (-1 < iVar11) {
      QTextEngine::shapeLine(*(QTextEngine **)(this + 8),pQVar16);
      pQVar18 = (QScriptItem *)FUN_00290b74(*(undefined8 *)(*(long *)(this + 8) + 0x98),iVar11);
      if (*(short *)(pQVar18 + 8) == 0) {
        QTextEngine::shape(*(QTextEngine **)(this + 8),iVar11);
      }
      iVar12 = FUN_00295cac(*(long *)(this + 8) + 0x98,iVar11);
      pQVar23 = *(QTextEngine **)(this + 8);
      uVar5 = *(ushort *)(pQVar18 + 8);
      uVar26 = (uint)uVar5;
      iVar1 = iVar24 - *(int *)pQVar18;
      if (iVar12 < iVar24 - *(int *)pQVar18) {
        iVar1 = iVar12;
      }
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      lVar17 = *(long *)(pQVar23 + 0x98);
      FUN_0027689c(&local_580,lVar17 + 0x20,*(undefined4 *)(pQVar18 + 0x1c),uVar26);
      if (iVar1 != iVar12) {
        uVar6 = *(ushort *)(*(long *)(lVar17 + 0x18) + ((long)*(int *)pQVar18 + (long)iVar1) * 2);
        uVar26 = (uint)uVar6;
        if ((param_3 == 1) && (uVar6 < uVar5)) {
          uVar26 = uVar6 + 1;
          for (pbVar19 = (byte *)(local_560 + (int)uVar26);
              ((int)uVar26 < (int)(uint)uVar5 && ((*pbVar19 & 1) == 0)); pbVar19 = pbVar19 + 1) {
            uVar26 = uVar26 + 1;
          }
        }
      }
      QVar4 = pQVar18[6];
      iVar13 = QTextEngine::findItem(pQVar23,*(int *)(pQVar16 + 0x20),0);
      iVar9 = QTextEngine::findItem(*(QTextEngine **)(this + 8),iVar9 + -1,iVar11);
      iVar24 = 0;
      if (-1 < iVar13 && iVar13 <= iVar9) {
        iVar24 = (iVar9 - iVar13) + 1;
      }
      FUN_002981ac(auStack_410,iVar24);
      local_51c = iVar24;
      if (iVar24 < 0x101) {
        local_518 = auStack_510;
        local_520 = 0x100;
      }
      else {
        local_518 = malloc((long)iVar24);
        local_520 = iVar24;
      }
      for (lVar17 = 0; (int)lVar17 < iVar24; lVar17 = lVar17 + 1) {
        lVar20 = FUN_00290b74(*(undefined8 *)(*(long *)(this + 8) + 0x98),iVar13 + (int)lVar17);
        local_518[lVar17] = *(uchar *)(lVar20 + 6);
      }
      QTextEngine::bidiReorder(iVar24,local_518,local_408);
      local_5a8 = 0;
      while( true ) {
        pQVar23 = *(QTextEngine **)(this + 8);
        lVar17 = *(long *)(pQVar23 + 0x98);
        if ((iVar24 <= (int)local_5a8) || (iVar9 = iVar13 + local_408[local_5a8], iVar11 == iVar9))
        break;
        piVar21 = (int *)FUN_00290b74(lVar17,iVar9);
        if ((short)piVar21[2] == 0) {
          QTextEngine::shape(*(QTextEngine **)(this + 8),iVar9);
        }
        if ((*(byte *)((long)piVar21 + 5) & 0xf) < 7) {
          iVar14 = FUN_00295cac(*(long *)(this + 8) + 0x98,iVar9);
          iVar3 = *piVar21;
          iVar9 = *(int *)(pQVar16 + 0x20);
          if (*(int *)(pQVar16 + 0x20) < iVar3) {
            iVar9 = iVar3;
          }
          lVar17 = *(long *)(*(long *)(*(long *)(this + 8) + 0x98) + 0x18) + (long)iVar3 * 2;
          uVar5 = *(ushort *)(lVar17 + (long)(iVar9 - iVar3) * 2);
          if (local_584 < iVar14 + iVar3) {
            uVar27 = (uint)*(ushort *)(lVar17 + (long)(local_584 - iVar3) * 2 + -2);
          }
          else {
            uVar27 = *(ushort *)(piVar21 + 2) - 1;
          }
          FUN_0027689c(&local_550,*(long *)(*(long *)(this + 8) + 0x98) + 0x20,piVar21[7],
                       (short)piVar21[2]);
          for (uVar25 = (uint)uVar5; (int)uVar25 <= (int)uVar27; uVar25 = uVar25 + 1) {
            iVar9 = FUN_0029058c(&local_550,uVar25);
            iVar10 = iVar10 + iVar9;
          }
        }
        else {
          iVar10 = iVar10 + piVar21[6];
        }
        local_5a8 = local_5a8 + 1;
      }
      lVar20 = *(long *)(lVar17 + 0x18);
      iVar9 = *(int *)pQVar18;
      FUN_0027689c(&local_550,lVar17 + 0x20,*(undefined4 *)(pQVar18 + 0x1c),
                   *(undefined2 *)(pQVar18 + 8));
      local_580 = local_550;
      uStack_578 = uStack_548;
      local_570 = local_540;
      uStack_568 = uStack_538;
      local_560 = local_530;
      local_558 = local_528;
      if (((byte)pQVar18[5] & 0xf) < 7) {
        lVar20 = lVar20 + (long)iVar9 * 2;
        iVar2 = iVar2 + -1;
        bVar7 = QTextEngine::isRightToLeft(pQVar23);
        bVar8 = FUN_002980e0(*(undefined8 *)(this + 8));
        iVar3 = *(int *)pQVar18;
        iVar9 = iVar12 + iVar3;
        if (local_584 < iVar12 + iVar3) {
          iVar9 = local_584;
        }
        iVar9 = iVar9 - iVar3;
        if (((byte)QVar4 & 1) == 0) {
          iVar3 = *(int *)(pQVar16 + 0x20) - iVar3;
          if (iVar3 < 0) {
            iVar3 = 0;
          }
          uVar27 = (uint)*(ushort *)(lVar20 + (long)iVar3 * 2);
          if ((bVar7 == 0 || bVar8 == 0) || ((iVar2 <= iVar15 && (iVar13 + *local_408 == iVar11))))
          {
            uVar25 = uVar26 - 1;
          }
          else {
            uVar25 = uVar26;
          }
          for (; (int)uVar27 <= (int)uVar25; uVar27 = uVar27 + 1) {
            iVar15 = FUN_0029058c(&local_580,uVar27);
            iVar10 = iVar10 + iVar15;
          }
          iVar15 = QTextEngine::offsetInLigature
                             (*(QTextEngine **)(this + 8),pQVar18,iVar1,iVar9,uVar26);
          goto LAB_002971ec;
        }
        if (iVar12 == iVar9) {
          uVar5 = *(ushort *)(pQVar18 + 8);
        }
        else {
          uVar5 = *(ushort *)(lVar20 + (long)iVar9 * 2);
        }
        if (((bVar8 & (bVar7 ^ 1)) == 0) ||
           ((iVar2 <= iVar15 && (iVar13 + local_408[iVar24 + -1] == iVar11)))) {
          uVar27 = uVar26;
        }
        else {
          uVar27 = uVar26 + 1;
        }
        uVar25 = (uint)uVar5;
        while (uVar25 = uVar25 - 1, (int)uVar27 <= (int)uVar25) {
          iVar15 = FUN_0029058c(&local_580,uVar25);
          iVar10 = iVar10 + iVar15;
        }
        iVar15 = QTextEngine::offsetInLigature
                           (*(QTextEngine **)(this + 8),pQVar18,iVar1,iVar9,uVar26);
        iVar10 = iVar10 - iVar15;
      }
      else {
        if (((byte)QVar4 & 1) != 0) {
          iVar12 = 0;
        }
        if (iVar1 == iVar12) {
          iVar15 = *(int *)(pQVar18 + 0x18);
LAB_002971ec:
          iVar10 = iVar10 + iVar15;
        }
      }
      if ((*(byte *)(*(long *)(this + 8) + 0x59) & 0xf) != 0) {
        if (*(int *)(pQVar16 + 0xc) + *(int *)(pQVar16 + 0x14) < iVar10) {
          iVar10 = *(int *)(pQVar16 + 0xc) + *(int *)(pQVar16 + 0x14);
        }
        if (iVar10 < 0) {
          iVar10 = 0;
        }
      }
      *(int *)param_1 = *(int *)pQVar18 + iVar1;
      if (local_518 != auStack_510) {
        free(local_518);
      }
      FUN_00298154(auStack_410);
      goto LAB_00296dc8;
    }
  }
  *(int *)param_1 = *(int *)(pQVar16 + 0x20);
LAB_00296dc8:
  auVar28._8_8_ = 0;
  auVar28._0_8_ = (double)iVar10 * 0.015625;
  return auVar28;
}

