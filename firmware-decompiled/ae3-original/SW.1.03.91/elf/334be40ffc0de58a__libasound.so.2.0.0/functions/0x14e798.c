// 功能：功能未能确认；可见对 __assert_fail、snd_mixer_elem_detach 的调用。
// rea decompile_all
// name: snd_mixer_elem_remove
// address: 0x14e798
// body: available
// range: 0x14e798-0x14e897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14e7e0 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 snd_mixer_elem_remove(long param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  int local_4;
  
  lVar7 = *(long *)(*(long *)(param_1 + 0x18) + 0x10);
  if (*(int *)(lVar7 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mixer->count","mixer.c",0x1c2,"snd_mixer_elem_remove");
  }
  uVar3 = FUN_0014e0d4(lVar7,param_1,&local_4);
  if (local_4 == 0) {
    puVar5 = *(undefined8 **)(param_1 + 0x40);
    while (puVar8 = (undefined8 *)*puVar5, puVar5 != (undefined8 *)(param_1 + 0x40)) {
      snd_mixer_elem_detach(param_1,puVar5[-1]);
      puVar5 = puVar8;
    }
    uVar4 = FUN_0014de30(param_1,0xffffffff);
    FUN_0014de1c(param_1 + 8);
    snd_mixer_elem_free(param_1);
    iVar1 = *(int *)(lVar7 + 0x38) + -1;
    *(int *)(lVar7 + 0x38) = iVar1;
    uVar2 = iVar1 - uVar3;
    if (uVar2 != 0) {
      uVar6 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
      memmove((void *)(*(long *)(lVar7 + 0x30) + uVar6),
              (void *)(*(long *)(lVar7 + 0x30) + uVar6 + 8),(ulong)uVar2 << 3);
    }
  }
  else {
    uVar4 = 0xffffffea;
  }
  return uVar4;
}

