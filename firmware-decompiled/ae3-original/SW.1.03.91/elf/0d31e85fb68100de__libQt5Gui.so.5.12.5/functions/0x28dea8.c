// 功能：功能未能确认；可见对 qt_defaultDpiY、QAbstractTextDocumentLayout::paintDevice 的调用。
// rea decompile_all
// name: QTextEngine::calculateTabWidth
// address: 0x28dea8
// body: available
// range: 0x28dea8-0x28e3cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::calculateTabWidth(int, QFixed) const */

int __thiscall QTextEngine::calculateTabWidth(QTextEngine *this,int param_1,int param_3)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  ushort uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  QAbstractTextDocumentLayout *this_00;
  long *plVar10;
  long lVar11;
  int *piVar12;
  int iVar13;
  double *pdVar14;
  double dVar15;
  int local_48 [2];
  int local_40 [2];
  long local_38;
  int local_30 [4];
  long local_20;
  long local_10;
  
  local_48[0] = param_3;
  piVar9 = (int *)FUN_00290b74(*(undefined8 *)(this + 0x98));
  local_40[0] = 0x40;
  if ((*(long *)(this + 0x48) == 0) ||
     (this_00 = *(QAbstractTextDocumentLayout **)(*(long *)(this + 0x48) + 0xf0),
     this_00 == (QAbstractTextDocumentLayout *)0x0)) {
    iVar8 = *(int *)(*(long *)(this + 0x30) + 0x40);
    iVar7 = qt_defaultDpiY();
    dVar15 = (double)iVar8 / (double)iVar7;
LAB_0028e018:
    local_40[0] = (int)(dVar15 * 64.0);
  }
  else {
    plVar10 = (long *)QAbstractTextDocumentLayout::paintDevice(this_00);
    if (plVar10 != (long *)0x0) {
      iVar8 = (**(code **)(*plVar10 + 0x20))(plVar10,8);
      iVar7 = qt_defaultDpiY();
      dVar15 = (double)iVar8 / (double)iVar7;
      goto LAB_0028e018;
    }
  }
  QTextOption::tabs();
  if (*(int *)(local_38 + 0xc) == *(int *)(local_38 + 8)) {
LAB_0028e380:
    local_30[0] = (int)(*(double *)(this + 0x68) * 64.0);
    if (local_30[0] < 1) {
      local_30[0] = 0x1400;
    }
    FUN_002904c8(local_30,local_40);
    iVar8 = FUN_002767c0(local_48,local_30[0]);
    iVar7 = local_30[0] + (iVar8 >> 6) * local_30[0];
  }
  else {
    cVar6 = isRightToLeft(this);
    if (cVar6 != '\0') {
      plVar2 = (long *)(local_38 + 0x10 + (long)*(int *)(local_38 + 8) * 8);
      lVar11 = (long)*(int *)(local_38 + 0xc) * 8;
      plVar3 = (long *)(local_38 + 0x10 + lVar11);
      plVar10 = plVar2;
      for (lVar11 = (long)((int)(lVar11 + (long)*(int *)(local_38 + 8) * -8 >> 3) >> 2); 0 < lVar11;
          lVar11 = lVar11 + -1) {
        if (*(uint *)(*plVar10 + 8) < 2) goto LAB_0028df98;
        if (*(uint *)(plVar10[1] + 8) < 2) {
          plVar10 = plVar10 + 1;
          goto LAB_0028df98;
        }
        if (*(uint *)(plVar10[2] + 8) < 2) {
          plVar10 = plVar10 + 2;
          goto LAB_0028df98;
        }
        if (*(uint *)(plVar10[3] + 8) < 2) {
          plVar10 = plVar10 + 3;
          goto LAB_0028df98;
        }
        plVar10 = plVar10 + 4;
      }
      iVar8 = (int)((long)plVar3 - (long)plVar10 >> 3);
      if (iVar8 == 2) {
LAB_0028e1f8:
        if (1 < *(uint *)(*plVar10 + 8)) {
          plVar10 = plVar10 + 1;
LAB_0028e0a8:
          if (1 < *(uint *)(*plVar10 + 8)) goto LAB_0028e0b8;
        }
      }
      else {
        if (iVar8 != 3) {
          if (iVar8 != 1) goto LAB_0028e0b8;
          goto LAB_0028e0a8;
        }
        if (1 < *(uint *)(*plVar10 + 8)) {
          plVar10 = plVar10 + 1;
          goto LAB_0028e1f8;
        }
      }
LAB_0028df98:
      if (plVar10 != plVar3) {
        FUN_00291c24(&local_38);
        lVar11 = local_38 + 0x10;
        iVar8 = *(int *)(local_38 + 8);
        FUN_00291c24(&local_38);
        iVar7 = *(int *)(local_38 + 0xc);
        for (plVar10 = (long *)(lVar11 + ((((long)plVar10 - (long)plVar2) * 0x20000000 >> 0x20) +
                                         (long)iVar8) * 8);
            plVar10 != (long *)(local_38 + 0x10 + (long)iVar7 * 8); plVar10 = plVar10 + 1) {
          lVar11 = *plVar10;
          if (*(int *)(lVar11 + 8) == 0) {
            *(undefined4 *)(lVar11 + 8) = 1;
          }
          else if (*(int *)(lVar11 + 8) == 1) {
            *(undefined4 *)(lVar11 + 8) = 0;
          }
        }
      }
    }
LAB_0028e0b8:
    lVar11 = local_38 + 0x10;
    iVar8 = *(int *)(local_38 + 0xc);
    plVar10 = (long *)(lVar11 + (long)*(int *)(local_38 + 8) * 8);
    do {
      if ((long *)(lVar11 + (long)iVar8 * 8) == plVar10) goto LAB_0028e380;
      pdVar14 = (double *)*plVar10;
      local_30[0] = (int)(*pdVar14 * 64.0);
      iVar7 = FUN_00290530(local_30,local_40);
      plVar10 = plVar10 + 1;
    } while (iVar7 <= local_48[0]);
    iVar8 = *(int *)(*(long *)(*(long *)(this + 0x98) + 0x58) + 4);
    if (*(int *)(pdVar14 + 1) - 1U < 2) {
      iVar7 = (int)(*pdVar14 * 64.0);
      iVar13 = param_1;
      do {
        iVar13 = iVar13 + 1;
        if (*(int *)(**(long **)(this + 0x98) + 4) <= iVar13) goto LAB_0028e170;
        piVar12 = (int *)FUN_00290b74(*(long **)(this + 0x98),iVar13);
      } while ((*(byte *)((long)piVar12 + 5) & 0xf) != 7);
      iVar8 = *piVar12;
    }
    else if (*(int *)(pdVar14 + 1) == 3) {
      iVar13 = QString::indexOf(*(long *)(this + 0x98) + 0x58,*(undefined2 *)((long)pdVar14 + 0xc),
                                *piVar9,1);
      iVar8 = iVar13 + 1;
      if (iVar13 + 1 < *piVar9) {
        iVar8 = *piVar9;
      }
    }
LAB_0028e170:
    if (*piVar9 < iVar8) {
      iVar13 = 0;
      for (; param_1 < *(int *)(**(long **)(this + 0x98) + 4); param_1 = param_1 + 1) {
        piVar12 = (int *)FUN_0029073c(*(long **)(this + 0x98),param_1);
        if ((*piVar12 <= iVar8) && (*piVar9 < *piVar12)) {
          shape(this,param_1);
          if ((*(byte *)((long)piVar12 + 5) & 0xf) == 8) {
            iVar13 = iVar13 + piVar12[6];
          }
          else {
            uVar4 = *(ushort *)(piVar12 + 2);
            FUN_0027689c(local_30,*(long *)(this + 0x98) + 0x20,piVar12[7],uVar4);
            iVar1 = *piVar12 + (uint)uVar4;
            iVar5 = iVar1;
            if (iVar8 < iVar1) {
              iVar5 = iVar8;
            }
            iVar5 = iVar5 - *piVar12;
            for (lVar11 = 0; (int)lVar11 < iVar5; lVar11 = lVar11 + 1) {
              iVar13 = iVar13 + ((uint)(((ulong)*(byte *)(local_10 + lVar11) ^ 2) >> 1) & 1) *
                                *(int *)(local_20 + lVar11 * 4);
            }
            if ((iVar8 <= iVar1) && (*(int *)(pdVar14 + 1) == 3)) {
              iVar13 = iVar13 - ((uint)(((ulong)*(byte *)(local_10 + iVar5) ^ 2) >> 1) & 1) *
                                (*(int *)(local_20 + (long)iVar5 * 4) / 2);
            }
          }
        }
      }
      iVar8 = *(int *)(pdVar14 + 1);
      if (iVar8 == 2) {
        iVar13 = iVar13 / 2;
      }
      else if ((iVar8 != 3) && (iVar8 != 1)) goto LAB_0028e3b8;
      local_30[0] = (int)(*pdVar14 * 64.0);
      iVar7 = FUN_00290530(local_30,local_40);
      iVar7 = iVar7 - iVar13;
      if (iVar7 < local_48[0]) {
        iVar7 = 0;
        goto LAB_0028e33c;
      }
    }
  }
LAB_0028e3b8:
  iVar7 = iVar7 - local_48[0];
LAB_0028e33c:
  cVar6 = FUN_001f3758(local_38);
  if (cVar6 == '\0') {
    FUN_00286798(local_38);
  }
  return iVar7;
}

