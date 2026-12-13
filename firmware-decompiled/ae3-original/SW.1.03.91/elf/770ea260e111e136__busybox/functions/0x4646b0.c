// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_004646b0
// address: 0x4646b0
// body: available
// range: 0x4646b0-0x464a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x464a2c to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004646b0(byte *param_1,long *param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  void *__ptr;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *local_8;
  
  uVar12 = 0x2000;
  lVar9 = *param_2;
  uVar7 = 0;
  do {
    if (*param_1 == 0) {
      return uVar7;
    }
    uVar10 = (uint)uVar7;
    if (uVar12 < uVar10 + 0x100) {
      uVar12 = uVar12 + 0x100;
      lVar9 = FUN_00408b70(lVar9);
      *param_2 = lVar9;
    }
    if (*param_1 == 0x5c) {
      local_8 = param_1 + 1;
      bVar3 = FUN_00481ff8(&local_8);
      param_1 = local_8 + -1;
      local_8[-1] = bVar3;
    }
    bVar3 = param_1[1];
    bVar1 = *param_1;
    uVar11 = (uint)bVar1;
    if (bVar3 == 0x2d) {
      bVar3 = param_1[2];
      uVar4 = (uint)bVar3;
      if (bVar3 == 0) {
        param_1 = param_1 + 1;
        uVar8 = (ulong)(uVar10 + 1);
        *(byte *)(lVar9 + uVar7) = bVar1;
      }
      else {
        param_1 = param_1 + 3;
        if (bVar3 == 0x5c) {
          local_8 = param_1;
          uVar4 = FUN_00481ff8(&local_8);
          uVar4 = uVar4 & 0xff;
          param_1 = local_8;
        }
        for (; uVar8 = (ulong)((uVar10 - bVar1) + uVar11), uVar11 <= uVar4; uVar11 = uVar11 + 1) {
          *(char *)(lVar9 + uVar8) = (char)uVar11;
        }
      }
      goto LAB_00464784;
    }
    if (bVar1 == 0x5b) {
      if (bVar3 == 0x3a) {
        uVar11 = (param_1[2] == 0x78) + 7;
        __ptr = (void *)FUN_00408bd8(param_1 + 2,uVar11);
        uVar4 = FUN_00407d98("alpha:]",__ptr);
        free(__ptr);
        if (uVar4 == 0xffffffff) goto LAB_00464a38;
        param_1 = param_1 + 2 + uVar11;
        if (uVar4 - 1 < 2 || uVar4 == 9) {
          lVar6 = 0;
          do {
            iVar5 = (int)lVar6;
            cVar2 = (char)lVar6;
            lVar6 = lVar6 + 1;
            *(char *)(lVar9 + (ulong)(uVar10 + iVar5)) = cVar2 + '0';
          } while (lVar6 != 10);
          uVar10 = uVar10 + 10;
        }
        if (uVar4 < 2 || uVar4 == 4) {
          lVar6 = 0;
          do {
            iVar5 = (int)lVar6;
            cVar2 = (char)lVar6;
            lVar6 = lVar6 + 1;
            *(char *)(lVar9 + (ulong)(uVar10 + iVar5)) = cVar2 + 'A';
          } while (lVar6 != 0x1a);
          uVar10 = uVar10 + 0x1a;
        }
        if (uVar4 < 2 || uVar4 == 3) {
          lVar6 = 0;
          do {
            iVar5 = (int)lVar6;
            cVar2 = (char)lVar6;
            lVar6 = lVar6 + 1;
            *(char *)(lVar9 + (ulong)(uVar10 + iVar5)) = cVar2 + 'a';
          } while (lVar6 != 0x1a);
          uVar10 = uVar10 + 0x1a;
        }
        uVar8 = (ulong)uVar10;
        if (uVar4 - 5 < 2) {
          *(undefined1 *)(lVar9 + uVar8) = 9;
          uVar11 = uVar10 + 1;
          if (uVar4 == 5) {
            *(undefined1 *)(lVar9 + (ulong)uVar11) = 10;
            *(undefined1 *)(lVar9 + (ulong)(uVar10 + 2)) = 0xb;
            *(undefined1 *)(lVar9 + (ulong)(uVar10 + 3)) = 0xc;
            uVar11 = uVar10 + 5;
            *(undefined1 *)(lVar9 + (ulong)(uVar10 + 4)) = 0xd;
          }
          uVar8 = (ulong)(uVar11 + 1);
          *(undefined1 *)(lVar9 + (ulong)uVar11) = 0x20;
        }
        if (uVar4 - 7 < 2) {
          uVar10 = 0;
          do {
            if (uVar4 == 7) {
              if (((uVar10 - 0x20 < 0x5f) && (uVar11 = uVar10 & 0xff, 9 < (uVar11 - 0x30 & 0xff)))
                 && ((0x19 < ((uVar11 | 0x20) - 0x61 & 0xff) && (uVar11 != 0x20)))) {
LAB_00464984:
                *(char *)(lVar9 + uVar8) = (char)uVar10;
                uVar8 = (ulong)((int)uVar8 + 1);
              }
            }
            else if ((uVar10 & 0xff) == 0x7f || (uVar10 & 0xff) < 0x20) goto LAB_00464984;
            uVar10 = uVar10 + 1;
          } while (uVar10 != 0x100);
        }
        else if (uVar4 == 9) {
          iVar5 = 0x41;
          uVar7 = uVar8;
          do {
            bVar3 = (byte)iVar5;
            iVar5 = iVar5 + 1;
            *(byte *)(lVar9 + (ulong)((int)uVar7 + 6)) = bVar3 | 0x20;
            *(byte *)(lVar9 + uVar7) = bVar3;
            uVar7 = (ulong)((int)uVar7 + 1);
          } while (iVar5 != 0x47);
          uVar8 = (ulong)((int)uVar8 + 0xc);
        }
      }
      else {
        uVar8 = (ulong)(uVar10 + 1);
        if (bVar3 != 0x3d) goto LAB_00464a38;
        *(byte *)(lVar9 + uVar7) = param_1[2];
        if (((param_1[2] == 0) || (param_1[3] != 0x3d)) || (param_1[4] != 0x5d)) {
                    /* WARNING: Subroutine does not return */
          FUN_004077fc();
        }
        param_1 = param_1 + 5;
      }
    }
    else {
LAB_00464a38:
      uVar8 = (ulong)(uVar10 + 1);
      *(byte *)(lVar9 + uVar7) = *param_1;
      param_1 = param_1 + 1;
    }
LAB_00464784:
    uVar7 = uVar8;
  } while( true );
}

