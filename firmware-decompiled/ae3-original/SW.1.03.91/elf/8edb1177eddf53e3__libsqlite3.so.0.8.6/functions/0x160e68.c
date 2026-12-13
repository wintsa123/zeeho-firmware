// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// rea decompile_all
// name: sqlite3_backup_step
// address: 0x160e68
// body: available
// range: 0x160e68-0x1613bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sqlite3_backup_step(long *param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  uint uVar13;
  bool bVar14;
  long lVar15;
  undefined8 uVar16;
  uint uVar17;
  long lVar18;
  long local_8;
  
  sqlite3_mutex_enter(*(undefined8 *)(param_1[4] + 0x18));
  FUN_001299f4(param_1[5]);
  if (*param_1 != 0) {
    sqlite3_mutex_enter(*(undefined8 *)(*param_1 + 0x18));
  }
  iVar9 = (int)param_1[6];
  if ((iVar9 != 0 && iVar9 != 5) && iVar9 != 6) goto LAB_00160fec;
  lVar10 = param_1[5];
  uVar11 = **(undefined8 **)(lVar10 + 8);
  lVar15 = **(long **)(param_1[1] + 8);
  if ((*param_1 == 0) || (*(char *)((long)*(undefined8 **)(lVar10 + 8) + 0x24) != '\x02')) {
    if (*(char *)(lVar10 + 0x10) == '\0') {
      iVar8 = FUN_0015a940(lVar10,0,0);
      bVar14 = true;
    }
    else {
      bVar14 = false;
      iVar8 = 0;
    }
  }
  else {
    bVar14 = false;
    iVar8 = 5;
  }
  if (iVar8 == 0 && *(int *)((long)param_1 + 0x14) == 0) {
    iVar8 = FUN_00129f18(param_1[1],*(undefined4 *)(*(long *)(param_1[5] + 8) + 0x30),0xffffffff,0);
    if (iVar8 != 7) goto LAB_00160f40;
  }
  else if (iVar8 == 0) {
LAB_00160f40:
    if (*(int *)((long)param_1 + 0x14) == 0) {
      iVar8 = FUN_0015a940(param_1[1],2,param_1 + 2);
      if (iVar8 == 0) {
        *(undefined4 *)((long)param_1 + 0x14) = 1;
      }
    }
    else {
      iVar8 = 0;
    }
  }
  iVar2 = (int)(*(long **)(param_1[1] + 8))[6];
  iVar3 = *(int *)(*(long *)(param_1[5] + 8) + 0x30);
  cVar5 = *(char *)(**(long **)(param_1[1] + 8) + 9);
  if (iVar8 == 0 && cVar5 == '\x05') {
    iVar8 = (uint)(iVar2 != iVar3) << 3;
  }
  uVar13 = *(uint *)(*(long *)(param_1[5] + 8) + 0x3c);
  uVar17 = 0;
  while ((uVar17 < param_2 && (uVar4 = *(uint *)(param_1 + 3), uVar4 <= uVar13))) {
    if (iVar8 != 0) goto LAB_00160fb8;
    uVar7 = *(uint *)(*(long *)(param_1[5] + 8) + 0x30);
    uVar6 = 0;
    if (uVar7 != 0) {
      uVar6 = DAT_001cb868 / uVar7;
    }
    if ((uVar6 + 1 != uVar4) && (iVar8 = FUN_00114268(uVar11,uVar4,&local_8,2), iVar8 == 0)) {
      iVar8 = FUN_001584c8(param_1,uVar4,*(undefined8 *)(local_8 + 8),0);
      FUN_001142b8(local_8);
    }
    uVar17 = uVar17 + 1;
    *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  }
  if (iVar8 == 0) {
    *(uint *)((long)param_1 + 0x34) = (1 - *(uint *)(param_1 + 3)) + uVar13;
    *(uint *)(param_1 + 7) = uVar13;
    if (uVar13 < *(uint *)(param_1 + 3)) goto LAB_0016110c;
    if (*(int *)((long)param_1 + 0x3c) == 0) {
      lVar10 = **(long **)(param_1[5] + 8);
      param_1[8] = *(long *)(lVar10 + 0x70);
      *(long **)(lVar10 + 0x70) = param_1;
      *(undefined4 *)((long)param_1 + 0x3c) = 1;
    }
    iVar9 = 0;
    if (bVar14) goto LAB_00160fc4;
  }
  else {
LAB_00160fb8:
    iVar9 = iVar8;
    if (iVar8 == 0x65) {
LAB_0016110c:
      if (uVar13 == 0) {
        lVar10 = param_1[1];
        FUN_001299f4(lVar10);
        *(undefined4 *)(*(long *)(lVar10 + 8) + 0x3c) = 0;
        iVar9 = FUN_0015a864();
        uVar13 = 1;
        FUN_0011d968(lVar10);
      }
      else {
        iVar9 = 0x65;
      }
      if (iVar9 == 0x65 || iVar9 == 0) {
        iVar9 = FUN_0015afac(param_1[1],1,(int)param_1[2] + 1);
      }
      if (iVar9 == 0) {
        if (*param_1 != 0) {
          FUN_0012dd74();
        }
        if ((cVar5 != '\x05') || (iVar9 = FUN_0015b02c(param_1[1],2), iVar9 == 0)) {
          if (iVar3 < iVar2) {
            iVar9 = 0;
            if (iVar3 != 0) {
              iVar9 = iVar2 / iVar3;
            }
            uVar16 = *(undefined8 *)(lVar15 + 0x48);
            lVar10 = (long)iVar3 * (long)(int)uVar13;
            uVar17 = 0;
            if (iVar9 != 0) {
              uVar17 = (int)(uVar13 + iVar9 + -1) / iVar9;
            }
            uVar13 = *(uint *)(*(long *)(param_1[1] + 8) + 0x30);
            uVar4 = 0;
            if (uVar13 != 0) {
              uVar4 = DAT_001cb868 / uVar13;
            }
            if (uVar4 + 1 == uVar17) {
              uVar17 = uVar4;
            }
            lVar12 = (long)iVar3;
            uVar13 = *(uint *)(lVar15 + 0x1c);
            for (; uVar17 <= uVar13; uVar17 = uVar17 + 1) {
              uVar4 = *(uint *)(*(long *)(param_1[1] + 8) + 0x30);
              uVar7 = 0;
              if (uVar4 != 0) {
                uVar7 = DAT_001cb868 / uVar4;
              }
              if (uVar7 + 1 != uVar17) {
                iVar9 = FUN_00114268(lVar15,uVar17,&local_8,0);
                if (iVar9 != 0) goto LAB_001612e4;
                iVar9 = FUN_00158474(local_8);
                FUN_001142b8(local_8);
                if (iVar9 != 0) goto LAB_001612e4;
              }
            }
            iVar9 = FUN_001608d0(lVar15,0,1);
LAB_001612e4:
            lVar18 = (long)(int)(DAT_001cb868 + iVar3);
            lVar1 = (long)(int)(DAT_001cb868 + iVar2);
            if (lVar10 < (int)(DAT_001cb868 + iVar2)) {
              lVar1 = lVar10;
            }
            for (; iVar9 == 0 && lVar18 < lVar1; lVar18 = lVar18 + lVar12) {
              local_8 = 0;
              iVar9 = 0;
              if (lVar12 != 0) {
                iVar9 = (int)(lVar18 / lVar12);
              }
              iVar9 = FUN_00114268(uVar11,iVar9 + 1,&local_8,0);
              if (iVar9 == 0) {
                iVar9 = FUN_00112b1c(uVar16,*(undefined8 *)(local_8 + 8),iVar3,lVar18);
              }
              FUN_001142b8(local_8);
            }
            if (((iVar9 != 0) || (iVar9 = FUN_00112b4c(uVar16,&local_8), iVar9 != 0)) ||
               ((lVar10 < local_8 && (iVar9 = FUN_00112b28(uVar16,lVar10), iVar9 != 0))))
            goto LAB_00160fc0;
            iVar9 = FUN_0011d838(lVar15,0);
          }
          else {
            iVar9 = 0;
            if (iVar2 != 0) {
              iVar9 = iVar3 / iVar2;
            }
            *(uint *)(lVar15 + 0x1c) = iVar9 * uVar13;
            iVar9 = FUN_001608d0(lVar15,0,0);
          }
          if ((iVar9 == 0) && (iVar9 = FUN_0015994c(param_1[1],0), iVar9 == 0)) {
            if (bVar14) {
              iVar8 = 0x65;
              goto LAB_00160fc4;
            }
            iVar9 = 0x65;
            goto LAB_00160fe8;
          }
        }
      }
    }
LAB_00160fc0:
    iVar8 = iVar9;
    if (bVar14) {
LAB_00160fc4:
      iVar9 = iVar8;
      FUN_00160c30(param_1[5],0);
      FUN_0015994c(param_1[5],0);
    }
    if (iVar9 == 0xc0a) {
      iVar9 = 7;
    }
  }
LAB_00160fe8:
  *(int *)(param_1 + 6) = iVar9;
LAB_00160fec:
  if (*param_1 != 0) {
    sqlite3_mutex_leave(*(undefined8 *)(*param_1 + 0x18));
  }
  FUN_0011d968(param_1[5]);
  sqlite3_mutex_leave(*(undefined8 *)(param_1[4] + 0x18));
  return iVar9;
}

