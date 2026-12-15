// 功能：功能未能确认；检查条件 param_1[10] != 0。
// rea decompile_all
// name: FUN_0044d180
// address: 0x44d180
// body: available
// range: 0x44d180-0x44d52b inclusive
// range: 0x44d530-0x44d737 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x44d6e8 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044d180(long *param_1)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  undefined1 *puVar16;
  int iVar17;
  long lVar18;
  uint local_1c;
  long local_18;
  undefined1 local_10 [16];
  
  if (0x10 < (int)param_1[0xd]) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("16 >= pstr->mb_cur_max","regex_internal.c",0x116,"build_wcs_upper_buffer");
  }
  iVar15 = *(int *)((long)param_1 + 0x2c);
  iVar17 = *(int *)((long)param_1 + 0x34);
  if ((int)param_1[8] < *(int *)((long)param_1 + 0x34)) {
    iVar17 = (int)param_1[8];
  }
  if (((*(char *)((long)param_1 + 0x62) != '\0') || (param_1[10] != 0)) ||
     (*(char *)((long)param_1 + 100) != '\0')) {
    iVar7 = (int)param_1[6];
    iVar5 = iVar15;
    goto LAB_0044d1d4;
  }
  if (iVar15 < iVar17) {
    do {
      bVar2 = *(byte *)(*param_1 + (long)((int)param_1[5] + iVar15));
      if (((char)bVar2 < '\0') || ((int)param_1[4] != 0)) {
        iVar5 = iVar17 - iVar15;
        lVar11 = (long)iVar15;
        local_18 = param_1[4];
        lVar18 = (long)iVar5;
        lVar14 = FUN_0048b8c8(&local_1c,*param_1 + lVar11 + (int)param_1[5],lVar18,param_1 + 4);
        uVar6 = local_1c;
        if (lVar14 + 2U < 3) {
          if ((lVar14 == -2) && (*(int *)((long)param_1 + 0x34) < (int)param_1[8])) {
            param_1[4] = local_18;
            break;
          }
          iVar7 = iVar15 + (int)param_1[5];
          iVar15 = iVar15 + 1;
          bVar2 = *(byte *)(*param_1 + (long)iVar7);
          *(byte *)(param_1[1] + lVar11) = bVar2;
          *(uint *)(param_1[2] + lVar11 * 4) = (uint)bVar2;
          if (lVar14 == -1) {
            param_1[4] = local_18;
          }
        }
        else {
          iVar7 = FUN_00462be8(local_1c);
          if (iVar7 == 0) {
            FUN_00401d00(param_1[1] + lVar11,*param_1 + (int)param_1[5] + lVar11,lVar14);
          }
          else {
            uVar6 = FUN_00463130(uVar6);
            lVar13 = FUN_0043b438(local_10,uVar6,&local_18);
            if (lVar14 != lVar13) {
              iVar7 = iVar15;
              goto LAB_0044d1ec;
            }
            FUN_00401d00(param_1[1] + lVar11,local_10,lVar14,param_1 + 4);
          }
          lVar18 = param_1[2];
          iVar7 = iVar15 + (int)lVar14;
          *(uint *)(lVar18 + lVar11 * 4) = uVar6;
          if (iVar15 + 1 < iVar7) {
            lVar14 = 0;
            do {
              *(undefined4 *)(lVar18 + lVar11 * 4 + 4 + lVar14) = 0xffffffff;
              lVar14 = lVar14 + 4;
            } while (lVar14 != ((ulong)(uint)((-2 - iVar15) + iVar7) + 1) * 4);
            iVar15 = iVar7;
          }
          else {
            iVar15 = iVar15 + 1;
          }
        }
      }
      else {
        lVar14 = tpidr_el0;
        *(char *)(param_1[1] + (long)iVar15) =
             (char)*(undefined4 *)(*(long *)((undefined *)0x68 + lVar14) + (ulong)bVar2 * 4);
        *(uint *)(param_1[2] + (long)iVar15 * 4) = (uint)*(byte *)(param_1[1] + (long)iVar15);
        iVar15 = iVar15 + 1;
      }
    } while (iVar15 < iVar17);
  }
  *(int *)((long)param_1 + 0x2c) = iVar15;
  *(int *)(param_1 + 6) = iVar15;
  return 0;
LAB_0044d1ec:
  local_18 = param_1[4];
  lVar14 = param_1[10];
  if (lVar14 == 0) {
    puVar16 = (undefined1 *)(*param_1 + (long)(int)param_1[5] + (long)iVar7);
  }
  else {
    lVar11 = param_1[0xd];
    if (0 < (int)lVar11) {
      lVar3 = param_1[5];
      lVar8 = *param_1;
      lVar13 = 0;
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        local_10[lVar13] =
             *(undefined1 *)(lVar14 + (ulong)*(byte *)(lVar8 + (iVar7 + (int)lVar3) + lVar13));
        lVar13 = lVar13 + 1;
      } while (iVar4 < iVar5 && iVar4 < (int)lVar11);
    }
    puVar16 = local_10;
  }
  uVar9 = FUN_0048b8c8(&local_1c,puVar16,lVar18,param_1 + 4);
  uVar6 = local_1c;
  if (uVar9 + 2 < 3) {
    if ((uVar9 == 0xfffffffffffffffe) && (*(int *)((long)param_1 + 0x34) < (int)param_1[8])) {
LAB_0044d39c:
      param_1[4] = local_18;
LAB_0044d3a4:
      *(int *)((long)param_1 + 0x2c) = iVar15;
      *(int *)(param_1 + 6) = iVar7;
      return 0;
    }
    bVar2 = *(byte *)(*param_1 + (long)(iVar7 + (int)param_1[5]));
    if (param_1[10] != 0) {
      bVar2 = *(byte *)(param_1[10] + (ulong)bVar2);
    }
    *(byte *)(param_1[1] + (long)iVar15) = bVar2;
    if (*(char *)((long)param_1 + 100) != '\0') {
      *(int *)(param_1[3] + (long)iVar15 * 4) = iVar7;
    }
    iVar7 = iVar7 + 1;
    iVar5 = iVar15 + 1;
    *(uint *)(param_1[2] + (long)iVar15 * 4) = (uint)bVar2;
    if (uVar9 == 0xffffffffffffffff) {
      param_1[4] = local_18;
    }
  }
  else {
    iVar5 = FUN_00462be8(local_1c);
    iVar4 = (int)uVar9;
    if (iVar5 == 0) {
LAB_0044d63c:
      FUN_00401d00(param_1[1] + (long)iVar15,puVar16,uVar9);
    }
    else {
      uVar6 = FUN_00463130(uVar6);
      uVar10 = FUN_0043b438(local_10,uVar6,&local_18);
      if (uVar9 != uVar10) {
        if (uVar10 != 0xffffffffffffffff) {
          lVar14 = (long)iVar15;
          if ((ulong)(long)*(int *)((long)param_1 + 0x34) < uVar10 + lVar14) goto LAB_0044d39c;
          if (param_1[3] == 0) {
            lVar11 = FUN_00437870((long)*(int *)((long)param_1 + 0x34) << 2);
            param_1[3] = lVar11;
            if (lVar11 == 0) {
              return 0xc;
            }
          }
          if (*(char *)((long)param_1 + 100) == '\0') {
            if (lVar14 != 0) {
              lVar18 = param_1[3];
              lVar11 = 0;
              do {
                *(int *)(lVar18 + lVar11 * 4) = (int)lVar11;
                lVar11 = lVar11 + 1;
              } while (lVar14 != lVar11);
            }
            *(undefined1 *)((long)param_1 + 100) = 1;
          }
          lVar18 = lVar14 * 4;
          FUN_00401d00(param_1[1] + lVar14,local_10,uVar10);
          lVar14 = param_1[2];
          lVar11 = param_1[3];
          *(uint *)(lVar14 + lVar18) = uVar6;
          *(int *)(lVar11 + lVar18) = iVar7;
          uVar12 = 1;
          if (1 < uVar10) {
            do {
              iVar17 = (int)uVar12;
              if (uVar9 <= uVar12) {
                iVar17 = iVar4 + -1;
              }
              *(int *)(lVar11 + lVar18 + uVar12 * 4) = iVar17 + iVar7;
              *(undefined4 *)(lVar14 + lVar18 + uVar12 * 4) = 0xffffffff;
              uVar12 = uVar12 + 1;
            } while (uVar10 != uVar12);
          }
          iVar17 = (int)uVar10 - iVar4;
          iVar5 = iVar17 + (int)param_1[8];
          *(int *)(param_1 + 8) = iVar5;
          if (iVar7 < *(int *)((long)param_1 + 0x44)) {
            *(int *)(param_1 + 9) = (int)param_1[9] + iVar17;
          }
          iVar7 = iVar7 + iVar4;
          iVar17 = *(int *)((long)param_1 + 0x34);
          if (iVar5 < *(int *)((long)param_1 + 0x34)) {
            iVar17 = iVar5;
          }
          iVar5 = iVar15 + (int)uVar10;
          goto LAB_0044d1d4;
        }
        goto LAB_0044d63c;
      }
      FUN_00401d00(param_1[1] + (long)iVar15,local_10,uVar9);
    }
    if (*(char *)((long)param_1 + 100) != '\0') {
      lVar14 = param_1[3];
      uVar10 = 0;
      do {
        *(int *)(lVar14 + (long)iVar15 * 4 + uVar10 * 4) = iVar7 + (int)uVar10;
        uVar10 = uVar10 + 1;
      } while (uVar9 != uVar10);
    }
    lVar14 = param_1[2];
    iVar5 = iVar15 + 1;
    iVar1 = iVar15 + iVar4;
    iVar7 = iVar7 + iVar4;
    *(uint *)(lVar14 + (long)iVar15 * 4) = uVar6;
    if (iVar5 < iVar1) {
      lVar11 = 0;
      do {
        *(undefined4 *)(lVar14 + (long)iVar5 * 4 + lVar11) = 0xffffffff;
        lVar11 = lVar11 + 4;
      } while (((ulong)((iVar1 - iVar15) - 2) + 1) * 4 != lVar11);
      iVar5 = iVar1;
    }
  }
LAB_0044d1d4:
  iVar15 = iVar5;
  if (iVar17 <= iVar5) goto LAB_0044d3a4;
  iVar5 = iVar17 - iVar5;
  lVar18 = (long)iVar5;
  goto LAB_0044d1ec;
}

