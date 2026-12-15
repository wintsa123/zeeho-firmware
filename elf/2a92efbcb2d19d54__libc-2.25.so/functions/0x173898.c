// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00173898
// address: 0x173898
// body: available
// range: 0x173898-0x173c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x173c60 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x173c9c to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00173898(undefined4 *param_1,long param_2,ulong param_3,ulong param_4)

{
  long lVar1;
  long lVar2;
  void *__dest;
  undefined8 uVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  
  uVar4 = *(ulong *)(param_2 + 8);
  if (uVar4 < 0x11) {
    pcVar5 = "realloc(): invalid old size";
LAB_00173acc:
    FUN_0016fd88(DAT_00247120,pcVar5,param_2 + 0x10,param_1);
    return (void *)0x0;
  }
  if (*(ulong *)(param_1 + 0x220) <= param_3) {
    pcVar5 = "realloc(): invalid old size";
    goto LAB_00173acc;
  }
  if (((uint)uVar4 >> 1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0016f9c0("!chunk_is_mmapped (oldp)","malloc.c",0x10ac,"_int_realloc");
  }
  lVar1 = param_2 + param_3;
  uVar8 = *(ulong *)(lVar1 + 8);
  uVar7 = uVar8 & 0xfffffffffffffff8;
  if (uVar8 < 0x11 || *(ulong *)(param_1 + 0x220) <= uVar7) {
    pcVar5 = "realloc(): invalid next size";
    goto LAB_00173acc;
  }
  uVar9 = param_3;
  lVar10 = lVar1;
  if (param_3 < param_4) {
    if (*(long *)(param_1 + 0x16) == lVar1) {
      if (param_4 + 0x20 <= param_3 + uVar7) {
        uVar8 = 0;
        if (param_1 != &DAT_002479a0) {
          uVar8 = 4;
        }
        *(ulong *)(param_2 + 8) = uVar4 & 7 | param_4 | uVar8;
        *(ulong *)(param_1 + 0x16) = param_2 + param_4;
        *(ulong *)(param_2 + param_4 + 8) = (param_3 + uVar7) - param_4 | 1;
        return (void *)(param_2 + 0x10);
      }
    }
    else if (((*(ulong *)(lVar1 + uVar7 + 8) & 1) == 0) &&
            (uVar9 = param_3 + uVar7, param_4 <= uVar9)) {
      lVar10 = param_2 + uVar9;
      lVar2 = *(long *)(lVar1 + 0x10);
      lVar6 = *(long *)(lVar1 + 0x18);
      if ((*(long *)(lVar2 + 0x18) == lVar1) && (*(long *)(lVar6 + 0x10) == lVar1)) {
        *(long *)(lVar2 + 0x18) = lVar6;
        *(long *)(lVar6 + 0x10) = lVar2;
        if ((0x3ff < uVar8) && (lVar6 = *(long *)(lVar1 + 0x20), lVar6 != 0)) {
          if ((*(long *)(lVar6 + 0x28) != lVar1) ||
             (*(long *)(*(long *)(lVar1 + 0x28) + 0x20) != lVar1)) {
            FUN_0016fd88(DAT_00247120,"corrupted double-linked list (not small)",lVar1,param_1);
            uVar4 = *(ulong *)(param_2 + 8);
            lVar6 = *(long *)(lVar1 + 0x20);
          }
          if (*(long *)(lVar2 + 0x20) == 0) {
            if (lVar1 == lVar6) {
              *(long *)(lVar2 + 0x20) = lVar2;
              *(long *)(lVar2 + 0x28) = lVar2;
            }
            else {
              uVar3 = *(undefined8 *)(lVar1 + 0x28);
              *(long *)(lVar2 + 0x20) = lVar6;
              *(undefined8 *)(lVar2 + 0x28) = uVar3;
              *(long *)(*(long *)(lVar1 + 0x20) + 0x28) = lVar2;
              *(long *)(*(long *)(lVar1 + 0x28) + 0x20) = lVar2;
            }
          }
          else {
            *(undefined8 *)(lVar6 + 0x28) = *(undefined8 *)(lVar1 + 0x28);
            *(long *)(*(long *)(lVar1 + 0x28) + 0x20) = lVar6;
          }
        }
      }
      else {
        FUN_0016fd88(DAT_00247120,"corrupted double-linked list",lVar1,param_1);
        uVar4 = *(ulong *)(param_2 + 8);
      }
      goto LAB_00173908;
    }
    __dest = (void *)FUN_00172620(param_1,param_4 - 0xf);
    if (__dest == (void *)0x0) {
      return (void *)0x0;
    }
    if (lVar1 != (long)__dest + -0x10) {
      memcpy(__dest,(void *)(param_2 + 0x10),param_3 - 8);
      FUN_00171128(param_1,param_2,1);
      return __dest;
    }
    uVar9 = param_3 + (*(ulong *)(lVar1 + 8) & 0xfffffffffffffff8);
    if (uVar9 < param_4) {
                    /* WARNING: Subroutine does not return */
      FUN_0016f9c0("(unsigned long) (newsize) >= (unsigned long) (nb)","malloc.c",0x10f4,
                   "_int_realloc");
    }
    uVar4 = *(ulong *)(param_2 + 8);
    uVar7 = uVar9 - param_4;
    lVar10 = param_2 + uVar9;
  }
  else {
LAB_00173908:
    uVar7 = uVar9 - param_4;
  }
  if (uVar7 < 0x20) {
    uVar7 = 0;
    if (param_1 != &DAT_002479a0) {
      uVar7 = 4;
    }
    *(ulong *)(param_2 + 8) = uVar9 | uVar4 & 7 | uVar7;
    *(ulong *)(lVar10 + 8) = *(ulong *)(lVar10 + 8) | 1;
  }
  else {
    uVar8 = 0;
    if (param_1 != &DAT_002479a0) {
      uVar8 = 4;
    }
    *(ulong *)(param_2 + 8) = param_4 | uVar4 & 7 | uVar8;
    *(ulong *)(param_2 + param_4 + 8) = uVar7 | 1 | uVar8;
    *(ulong *)(lVar10 + 8) = *(ulong *)(lVar10 + 8) | 1;
    FUN_00171128(param_1,param_2 + param_4,1);
  }
  return (void *)(param_2 + 0x10);
}

