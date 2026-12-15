// 功能：功能未能确认；可见对 __errno_location、gpg_err_code_from_errno 的调用。
// rea decompile_all
// name: FUN_0011f774
// address: 0x11f774
// body: available
// range: 0x11f774-0x11fbcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11f8c8 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011f774(long *param_1,long param_2,ulong param_3)

{
  long *__src;
  long lVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  long local_8;
  
  plVar10 = *(long **)(*param_1 + 0x20);
  if ((*(byte *)(*param_1 + 0x18) >> 3 & 1) == 0) {
    if (plVar10 == (long *)0x0) {
      return 5;
    }
    bVar4 = 0;
    do {
      piVar6 = (int *)*plVar10;
      if (7 < *piVar6 - 0x13eU) {
        iVar5 = 5;
        break;
      }
      pvVar7 = memset(plVar10 + 3,0,*(size_t *)(piVar6 + 0x16));
      iVar5 = FUN_0015c298(pvVar7,(*(byte *)(*param_1 + 0x18) & 4) << 6,param_2,param_3,*piVar6);
      if (iVar5 != 0) {
        bVar4 = 1;
        break;
      }
      plVar10 = (long *)plVar10[1];
      bVar4 = 1;
    } while (plVar10 != (long *)0x0);
    if ((bool)(iVar5 != 0 & (bVar4 ^ 1))) {
      return iVar5;
    }
    if ((bool)(iVar5 != 0 & bVar4)) {
      FUN_0011f400(param_1);
      return iVar5;
    }
    *(byte *)(*param_1 + 0x18) = *(byte *)(*param_1 + 0x18) & 0xfd;
    *(undefined4 *)(param_1 + 1) = 0;
  }
  else {
    if (plVar10 == (long *)0x0) {
      return 5;
    }
    do {
      iVar5 = *(int *)*plVar10;
      if (iVar5 == 0x138) {
        iVar5 = 0x90;
      }
      else if (iVar5 < 0x139) {
        if (iVar5 == 0x134) {
LAB_0011f870:
          iVar5 = 0x20;
        }
        else {
          if (iVar5 < 0x135) {
            bVar2 = iVar5 != 9;
            bVar3 = iVar5 == 10;
LAB_0011f7d8:
            if (!bVar2 || bVar3) {
              iVar5 = 0x80;
              goto LAB_0011f828;
            }
          }
          else if (iVar5 == 0x137) goto LAB_0011f870;
LAB_0011f7ec:
          iVar5 = 0x40;
        }
      }
      else if (iVar5 == 0x13b) {
        iVar5 = 0x48;
      }
      else {
        if (0x13b < iVar5) {
          bVar2 = 2 < iVar5 - 0x13eU;
          bVar3 = iVar5 - 0x13eU == 3;
          goto LAB_0011f7d8;
        }
        if (iVar5 == 0x139) {
          iVar5 = 0x88;
        }
        else {
          if (iVar5 != 0x13a) goto LAB_0011f7ec;
          iVar5 = 0x68;
        }
      }
LAB_0011f828:
      if ((ulong)(long)iVar5 < param_3) {
        local_8 = FUN_0010efb8((long)((int *)*plVar10)[10]);
        if (local_8 == 0) {
          piVar6 = __errno_location();
          iVar5 = gpg_err_code_from_errno(*piVar6);
          if (iVar5 != 0) {
            return iVar5;
          }
          goto LAB_0011f858;
        }
        FUN_0011f614(*(undefined4 *)*plVar10,local_8,param_2,param_3);
        if ((ulong)(long)iVar5 < (ulong)(long)*(int *)(*plVar10 + 0x28)) {
                    /* WARNING: Subroutine does not return */
          FUN_0010dd34("k_len <= macpad_Bsize",&DAT_0016d05f,0x327,"prepare_macpads");
        }
        lVar8 = local_8;
        uVar9 = (long)*(int *)(*plVar10 + 0x28);
      }
      else {
        local_8 = 0;
        lVar8 = param_2;
        uVar9 = param_3;
      }
      __src = plVar10 + 3;
      (**(code **)(*plVar10 + 0x30))(__src,(*(byte *)(*param_1 + 0x18) & 4) << 6);
      *(undefined4 *)(param_1 + 1) = 0;
      for (uVar12 = 0; uVar9 != uVar12; uVar12 = uVar12 + 1) {
        if (*(int *)((long)param_1 + 0xc) == (int)param_1[1]) {
          FUN_0011e9a8(param_1,0,0);
        }
        lVar1 = param_1[1];
        bVar4 = *(byte *)(lVar8 + uVar12);
        *(int *)(param_1 + 1) = (int)lVar1 + 1;
        *(byte *)((long)param_1 + (long)(int)lVar1 + 0x10) = bVar4 ^ 0x36;
      }
      uVar9 = uVar12 & 0xffffffff;
      uVar11 = uVar12 & 0xffffffff;
      while( true ) {
        if (iVar5 <= (int)uVar11) break;
        if (*(int *)((long)param_1 + 0xc) == (int)param_1[1]) {
          FUN_0011e9a8(param_1,0,0);
        }
        lVar1 = param_1[1];
        uVar11 = (ulong)((int)uVar11 + 1);
        *(int *)(param_1 + 1) = (int)lVar1 + 1;
        *(undefined1 *)((long)param_1 + (long)(int)lVar1 + 0x10) = 0x36;
      }
      (**(code **)(*plVar10 + 0x38))(__src,param_1 + 2,(long)(int)param_1[1]);
      memcpy((void *)((long)__src + *(size_t *)(*plVar10 + 0x58)),__src,*(size_t *)(*plVar10 + 0x58)
            );
      (**(code **)(*plVar10 + 0x30))(__src,(*(byte *)(*param_1 + 0x18) & 4) << 6);
      *(undefined4 *)(param_1 + 1) = 0;
      for (uVar11 = 0; uVar12 != uVar11; uVar11 = uVar11 + 1) {
        if (*(int *)((long)param_1 + 0xc) == (int)param_1[1]) {
          FUN_0011e9a8(param_1,0,0);
        }
        lVar1 = param_1[1];
        bVar4 = *(byte *)(lVar8 + uVar11);
        *(int *)(param_1 + 1) = (int)lVar1 + 1;
        *(byte *)((long)param_1 + (long)(int)lVar1 + 0x10) = bVar4 ^ 0x5c;
      }
      while( true ) {
        if (iVar5 <= (int)uVar9) break;
        if (*(int *)((long)param_1 + 0xc) == (int)param_1[1]) {
          FUN_0011e9a8(param_1,0,0);
        }
        lVar8 = param_1[1];
        uVar9 = (ulong)((int)uVar9 + 1);
        *(int *)(param_1 + 1) = (int)lVar8 + 1;
        *(undefined1 *)((long)param_1 + (long)(int)lVar8 + 0x10) = 0x5c;
      }
      (**(code **)(*plVar10 + 0x38))(__src,param_1 + 2,(long)(int)param_1[1]);
      memcpy((void *)((long)__src + *(size_t *)(*plVar10 + 0x58) * 2),__src,
             *(size_t *)(*plVar10 + 0x58));
      FUN_0010f0e4(local_8);
      plVar10 = (long *)plVar10[1];
    } while (plVar10 != (long *)0x0);
    *(undefined4 *)(param_1 + 1) = 0;
LAB_0011f858:
    FUN_0011f400(param_1);
  }
  return 0;
}

