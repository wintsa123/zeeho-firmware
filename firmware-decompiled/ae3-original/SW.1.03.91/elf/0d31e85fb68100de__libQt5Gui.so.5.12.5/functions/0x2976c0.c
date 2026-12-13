// 功能：功能未能确认；可见对 QTextEngine::itemize、textLength 的调用。
// rea decompile_all
// name: QTextLine::xToCursor
// address: 0x2976c0
// body: available
// range: 0x2976c0-0x297f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextLine::xToCursor(double, QTextLine::CursorPosition) const */

int __thiscall QTextLine::xToCursor(double param_1,QTextLine *this,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  bool bVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  QScriptLine *pQVar19;
  QTextEngine *pQVar20;
  long lVar21;
  int *piVar22;
  uint uVar23;
  ulong uVar24;
  int iVar25;
  long lVar26;
  ulong uVar27;
  uint uVar28;
  long local_5b0;
  long local_5a0;
  int local_58c;
  int local_580;
  int local_570 [2];
  void *local_568;
  undefined8 uStack_560;
  undefined8 local_558;
  undefined1 auStack_550 [32];
  long local_530;
  int local_520;
  int local_51c;
  uchar *local_518;
  uchar auStack_510 [256];
  undefined1 auStack_410 [8];
  int *local_408;
  
  pQVar19 = (QScriptLine *)FUN_00298310(*(undefined8 *)(this + 8),*(undefined4 *)this);
  iVar16 = *(int *)this;
  pQVar20 = *(QTextEngine **)(this + 8);
  iVar14 = *(int *)(*(long *)pQVar20 + 4);
  if (*(long *)(pQVar20 + 0x98) == 0) {
    QTextEngine::itemize(pQVar20);
  }
  iVar10 = textLength(this);
  if (iVar10 == 0) {
    return *(int *)(pQVar19 + 0x20);
  }
  iVar11 = QTextEngine::findItem(*(QTextEngine **)(this + 8),*(int *)(pQVar19 + 0x20),0);
  iVar12 = QTextEngine::findItem
                     (*(QTextEngine **)(this + 8),iVar10 + *(int *)(pQVar19 + 0x20) + -1,iVar11);
  if (iVar11 < 0 || iVar12 < iVar11) {
    return 0;
  }
  iVar12 = iVar12 - iVar11;
  iVar1 = iVar12 + 1;
  if (iVar1 == 0) {
    return 0;
  }
  iVar25 = *(int *)(pQVar19 + 0xc);
  iVar13 = QTextEngine::alignLine(*(QTextEngine **)(this + 8),pQVar19);
  iVar13 = ((int)(param_1 * 64.0) - iVar25) - iVar13;
  FUN_002981ac(auStack_410,iVar1);
  local_51c = iVar1;
  if (iVar1 < 0x101) {
    local_518 = auStack_510;
    local_520 = 0x100;
  }
  else {
    local_518 = malloc((long)iVar1);
    local_520 = iVar1;
  }
  for (lVar26 = 0; (int)lVar26 < iVar1; lVar26 = lVar26 + 1) {
    lVar21 = FUN_00290b74(*(undefined8 *)(*(long *)(this + 8) + 0x98),iVar11 + (int)lVar26);
    local_518[lVar26] = *(uchar *)(lVar21 + 6);
  }
  QTextEngine::bidiReorder(iVar1,local_518,local_408);
  pQVar20 = *(QTextEngine **)(this + 8);
  bVar8 = FUN_002980e0(pQVar20);
  if (iVar13 < 1) {
    iVar11 = iVar11 + *local_408;
    piVar22 = (int *)FUN_00290b74(*(undefined8 *)(pQVar20 + 0x98),iVar11);
    if ((short)piVar22[2] == 0) {
      QTextEngine::shape(*(QTextEngine **)(this + 8),iVar11);
    }
    iVar16 = *piVar22;
    if ((*(byte *)((long)piVar22 + 6) & 1) != 0) {
      iVar14 = FUN_00295cac(*(long *)(this + 8) + 0x98,iVar11);
      iVar16 = iVar16 + iVar14;
    }
    iVar11 = *(int *)(pQVar19 + 0x20);
    iVar14 = iVar11;
    if (iVar11 < iVar16) {
      iVar14 = iVar16;
    }
    iVar16 = iVar10 + iVar11;
    if (iVar14 < iVar10 + iVar11) {
      iVar16 = iVar14;
    }
  }
  else {
    if ((iVar13 < *(int *)(pQVar19 + 0x18)) ||
       ((((byte)pQVar19[0x2b] >> 4 & 1) != 0 && (iVar13 < *(int *)(pQVar19 + 0x14))))) {
      bVar9 = QTextEngine::isRightToLeft(pQVar20);
      QTextEngine::shapeLine(*(QTextEngine **)(this + 8),pQVar19);
      if ((bVar8 & bVar9) == 0) {
        local_568 = (void *)0x0;
        uStack_560 = 0;
        local_558 = 0;
      }
      else {
        QTextEngine::insertionPointsForLine((int)*(undefined8 *)(this + 8));
      }
      iVar14 = iVar14 + -1;
      iVar25 = 0;
      local_580 = 0;
      for (local_5a0 = 0; (int)local_5a0 < iVar1; local_5a0 = local_5a0 + 1) {
        iVar3 = local_408[local_5a0];
        piVar22 = (int *)FUN_00290b74(*(undefined8 *)(*(long *)(this + 8) + 0x98),iVar11 + iVar3);
        iVar15 = FUN_00295cac(*(long *)(this + 8) + 0x98,iVar11 + iVar3);
        iVar18 = *piVar22;
        iVar17 = (*(int *)(pQVar19 + 0x20) + iVar10) - iVar18;
        iVar3 = iVar15;
        if (iVar17 < iVar15) {
          iVar3 = iVar17;
        }
        iVar6 = *(int *)(pQVar19 + 0x20) - iVar18;
        if (iVar6 < 0) {
          iVar6 = 0;
        }
        lVar26 = *(long *)(*(long *)(*(long *)(this + 8) + 0x98) + 0x18) + (long)iVar18 * 2;
        uVar5 = *(ushort *)(lVar26 + (long)iVar6 * 2);
        uVar24 = (ulong)uVar5;
        if (iVar17 < iVar15) {
          uVar4 = *(ushort *)(lVar26 + (long)iVar3 * 2);
        }
        else {
          uVar4 = *(ushort *)(piVar22 + 2);
        }
        uVar28 = uVar4 - 1;
        FUN_0027689c(auStack_550,*(long *)(*(long *)(this + 8) + 0x98) + 0x20,piVar22[7],
                     (short)piVar22[2]);
        if ((*(byte *)((long)piVar22 + 5) & 0xf) < 7) {
          iVar18 = 0;
          for (uVar27 = uVar24; (int)uVar27 <= (int)uVar28; uVar27 = (ulong)((int)uVar27 + 1)) {
            iVar17 = FUN_0029058c(auStack_550,uVar27);
            iVar18 = iVar18 + iVar17;
          }
        }
        else {
          iVar18 = piVar22[6];
        }
        iVar17 = iVar18 + iVar25;
        if (iVar13 <= iVar17) {
          if (6 < (*(byte *)((long)piVar22 + 5) & 0xf)) {
            iVar16 = *piVar22;
            if ((param_3 != 1) &&
               (iVar13 - iVar25 < iVar18 / 2 == (bool)(*(byte *)((long)piVar22 + 6) & 1))) {
              iVar16 = iVar16 + 1;
            }
            goto LAB_00297b04;
          }
          local_58c = 0;
          uVar23 = (uint)uVar5;
          if (param_3 == 1) {
            lVar26 = 0;
            uVar27 = uVar24;
            if ((*(byte *)((long)piVar22 + 6) & 1) == 0) goto LAB_00297b80;
            goto LAB_00297b3c;
          }
          if ((*(byte *)((long)piVar22 + 6) & 1) == 0) {
            if (((bVar8 & bVar9) == 0) || ((int)local_5a0 == 0 && iVar14 <= iVar16)) {
              iVar18 = 0x1fffffc0;
              uVar27 = 0xffffffff;
              for (; (int)uVar24 <= (int)uVar28; uVar24 = uVar24 + 1) {
                if ((*(byte *)(local_530 + uVar24) & 1) != 0) {
                  local_570[0] = iVar13 - iVar25;
                  iVar17 = FUN_0029812c(local_570);
                  if (iVar17 < iVar18) {
                    uVar27 = uVar24 & 0xffffffff;
                    local_570[0] = iVar13 - iVar25;
                    iVar18 = FUN_0029812c(local_570);
                    local_58c = iVar25;
                  }
                }
                iVar17 = FUN_0029058c(auStack_550,uVar24 & 0xffffffff);
                iVar25 = iVar25 + iVar17;
              }
            }
            else {
              iVar18 = 0x1fffffc0;
              uVar27 = 0xffffffff;
              iVar17 = iVar25;
              for (; (int)uVar24 <= (int)uVar28; uVar24 = uVar24 + 1) {
                iVar15 = FUN_0029058c(auStack_550,uVar24 & 0xffffffff);
                iVar17 = iVar17 + iVar15;
                if ((*(byte *)(local_530 + uVar24) & 1) != 0) {
                  local_570[0] = iVar13 - iVar17;
                  iVar15 = FUN_0029812c(local_570);
                  if (iVar15 < iVar18) {
                    uVar27 = uVar24 & 0xffffffff;
                    local_570[0] = iVar13 - iVar17;
                    iVar18 = FUN_0029812c(local_570);
                    local_58c = iVar17;
                  }
                }
              }
            }
          }
          else if ((bVar9 == 0 && bVar8 == 1) && ((iVar16 < iVar14 || (iVar12 != (int)local_5a0))))
          {
            local_5b0 = (long)(int)uVar28;
            iVar18 = 0x1fffffc0;
            uVar27 = 0xffffffff;
            for (; (int)uVar23 <= (int)uVar28; uVar28 = uVar28 - 1) {
              if ((*(byte *)(local_530 + local_5b0) & 1) != 0) {
                local_570[0] = iVar13 - iVar25;
                iVar17 = FUN_0029812c(local_570);
                if (iVar17 < iVar18) {
                  uVar27 = (ulong)uVar28;
                  local_570[0] = iVar13 - iVar25;
                  iVar18 = FUN_0029812c(local_570);
                  local_58c = iVar25;
                }
              }
              iVar17 = FUN_0029058c(auStack_550,uVar28);
              iVar25 = iVar25 + iVar17;
              local_5b0 = local_5b0 + -1;
            }
          }
          else {
            uVar27 = 0xffffffff;
            iVar18 = 0x1fffffc0;
            iVar25 = iVar17;
            for (; (int)uVar24 <= (int)uVar28; uVar24 = uVar24 + 1) {
              if ((*(byte *)(local_530 + uVar24) & 1) != 0) {
                local_570[0] = iVar13 - iVar25;
                iVar17 = FUN_0029812c(local_570);
                if (iVar17 < iVar18) {
                  uVar27 = uVar24 & 0xffffffff;
                  local_570[0] = iVar13 - iVar25;
                  iVar18 = FUN_0029812c(local_570);
                  local_58c = iVar25;
                }
              }
              iVar17 = FUN_0029058c(auStack_550,uVar24 & 0xffffffff);
              iVar25 = iVar25 - iVar17;
            }
          }
          local_570[0] = iVar13 - iVar25;
          iVar17 = FUN_0029812c(local_570);
          if (iVar18 <= iVar17) goto LAB_00297eb4;
          if (bVar8 != 0) {
            if ((bVar9 == 0) && ((int)local_5a0 < iVar12)) goto LAB_00297a70;
            if (0 < local_580 && bVar9 != 0) {
              iVar10 = local_580 + -1;
              if (iVar14 <= iVar16) {
                iVar10 = local_580;
              }
              iVar16 = *(int *)((long)local_568 + (long)iVar10 * 4);
              goto LAB_00297b04;
            }
          }
          bVar7 = false;
          uVar27 = 0xffffffff;
          goto LAB_00297e98;
        }
        iVar25 = iVar17;
LAB_00297a70:
        local_580 = local_580 + iVar3;
      }
      if (local_568 != (void *)0x0) {
        operator_delete(local_568);
      }
    }
    iVar11 = iVar11 + local_408[iVar12];
    piVar22 = (int *)FUN_00290b74(*(undefined8 *)(*(long *)(this + 8) + 0x98),iVar11);
    if ((short)piVar22[2] == 0) {
      QTextEngine::shape(*(QTextEngine **)(this + 8),iVar11);
    }
    iVar14 = *piVar22;
    if ((*(byte *)((long)piVar22 + 6) & 1) == 0) {
      iVar16 = FUN_00295cac(*(long *)(this + 8) + 0x98,iVar11);
      iVar14 = iVar14 + iVar16;
    }
    iVar11 = *(int *)(pQVar19 + 0x20);
    iVar16 = iVar10 + iVar11;
    if (iVar14 < iVar11) {
      iVar14 = iVar11;
    }
    if (*(int *)this < *(int *)(*(long *)*(QTextEngine **)(this + 8) + 4) + -1) {
      iVar16 = QTextEngine::previousLogicalPosition(*(QTextEngine **)(this + 8),iVar16);
    }
    if (iVar14 < iVar16) {
      iVar16 = iVar14;
    }
  }
LAB_002978dc:
  if (local_518 != auStack_510) {
    free(local_518);
  }
  FUN_00298154(auStack_410);
  return iVar16;
LAB_00297b3c:
  uVar2 = uVar23 + (int)lVar26;
  if ((int)uVar28 < (int)uVar2) goto LAB_00297eb4;
  if ((*(byte *)(local_530 + lVar26 + uVar24) & 1) != 0) {
    if (iVar17 < iVar13) goto LAB_00297eb4;
    uVar27 = (ulong)uVar2;
    local_58c = iVar17;
  }
  lVar26 = lVar26 + 1;
  iVar16 = FUN_0029058c(auStack_550);
  iVar17 = iVar17 - iVar16;
  goto LAB_00297b3c;
LAB_00297b80:
  uVar2 = uVar23 + (int)lVar26;
  if ((int)uVar28 < (int)uVar2) goto LAB_00297eb4;
  if ((*(byte *)(local_530 + lVar26 + uVar24) & 1) != 0) {
    if (iVar13 < iVar25) goto LAB_00297eb4;
    uVar27 = (ulong)uVar2;
    local_58c = iVar25;
  }
  lVar26 = lVar26 + 1;
  iVar16 = FUN_0029058c(auStack_550);
  iVar25 = iVar25 + iVar16;
  goto LAB_00297b80;
LAB_00297eb4:
  bVar7 = param_3 == 1;
  iVar25 = local_58c;
LAB_00297e98:
  iVar16 = QTextEngine::positionInLigature
                     (*(QTextEngine **)(this + 8),piVar22,iVar3,iVar13,iVar25,uVar27,bVar7);
LAB_00297b04:
  if (local_568 != (void *)0x0) {
    operator_delete(local_568);
  }
  goto LAB_002978dc;
}

