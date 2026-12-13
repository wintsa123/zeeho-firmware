// 功能：功能未能确认；可见对 realloc、__assert_fail 的调用。
// rea decompile_all
// name: snd_mixer_elem_add
// address: 0x14e5f0
// body: available
// range: 0x14e5f0-0x14e76b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14e6f0 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 snd_mixer_elem_add(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int local_4;
  
  lVar10 = *(long *)(param_2 + 0x10);
  *(long *)(param_1 + 0x18) = param_2;
  if (*(int *)(lVar10 + 0x38) == *(int *)(lVar10 + 0x3c)) {
    uVar1 = *(int *)(lVar10 + 0x38) + 0x20;
    *(uint *)(lVar10 + 0x3c) = uVar1;
    pvVar3 = realloc(*(void **)(lVar10 + 0x30),(ulong)uVar1 << 3);
    if (pvVar3 == (void *)0x0) {
      *(int *)(lVar10 + 0x3c) = *(int *)(lVar10 + 0x3c) + -0x20;
      return 0xfffffff4;
    }
    *(void **)(lVar10 + 0x30) = pvVar3;
  }
  lVar8 = param_1 + 8;
  if (*(int *)(lVar10 + 0x38) == 0) {
    plVar4 = *(long **)(lVar10 + 0x28);
    *plVar4 = lVar8;
    *(long **)(param_1 + 0x10) = plVar4;
    *(long *)(param_1 + 8) = lVar10 + 0x20;
    *(long *)(lVar10 + 0x28) = lVar8;
    **(long **)(lVar10 + 0x30) = param_1;
  }
  else {
    iVar2 = FUN_0014e0d4(lVar10,param_1,&local_4);
    if (local_4 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("dir != 0","mixer.c",0x1a4,"snd_mixer_elem_add");
    }
    lVar9 = *(long *)(lVar10 + 0x30);
    lVar6 = *(long *)(lVar9 + (long)iVar2 * 8);
    if (local_4 < 1) {
      plVar4 = *(long **)(lVar6 + 0x10);
      *plVar4 = lVar8;
      *(long *)(param_1 + 8) = lVar6 + 8;
      *(long **)(param_1 + 0x10) = plVar4;
      *(long *)(lVar6 + 0x10) = lVar8;
    }
    else {
      lVar7 = *(long *)(lVar6 + 8);
      iVar2 = iVar2 + 1;
      *(long *)(param_1 + 8) = lVar7;
      *(long *)(lVar7 + 8) = lVar8;
      *(long *)(lVar6 + 8) = lVar8;
      *(long *)(param_1 + 0x10) = lVar6 + 8;
    }
    lVar8 = ((long)iVar2 + 1) * 8;
    lVar6 = lVar8 + -8;
    memmove((void *)(lVar9 + lVar8),(void *)(lVar9 + lVar6),
            (ulong)(uint)(*(int *)(lVar10 + 0x38) - iVar2) << 3);
    *(long *)(*(long *)(lVar10 + 0x30) + lVar6) = param_1;
  }
  *(int *)(lVar10 + 0x38) = *(int *)(lVar10 + 0x38) + 1;
  *(int *)(lVar10 + 0x40) = *(int *)(lVar10 + 0x40) + 1;
  if (*(code **)(lVar10 + 0x48) == (code *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (**(code **)(lVar10 + 0x48))(lVar10,4,param_1);
  }
  return uVar5;
}

