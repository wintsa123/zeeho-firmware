// 功能：功能未能确认；可见对 snd_pcm_hw_params、snd_pcm_areas_silence 的调用。
// rea decompile_all
// name: FUN_00178d58
// address: 0x178d58
// body: available
// range: 0x178d58-0x178ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x178e18 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00178d58(long param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_e0 [128];
  
  uVar4 = 0;
  puVar5 = *(uint **)(param_1 + 0x1b0);
  uVar1 = *puVar5;
  while( true ) {
    if (*puVar5 <= uVar4) {
      FUN_00177ff0(puVar5);
      return 0;
    }
    puVar6 = auStack_e0 +
             ((ulong)uVar4 * 0x260 - ((ulong)uVar1 * 0x260 + 0x16 & 0x7fffffffff0)) + 0x80;
    iVar2 = FUN_00178b5c(*(undefined8 *)(param_1 + 0x1b0),uVar4,puVar6);
    if (iVar2 < 0) break;
    iVar2 = FUN_00178bd8(param_2,puVar6);
    if (iVar2 < 0) {
      uVar4 = 0x159;
      goto LAB_00178e08;
    }
    lVar3 = *(long *)(*(long *)(*(long *)(param_1 + 0x1b0) + 8) + (ulong)uVar4 * 0x18);
    iVar2 = snd_pcm_hw_params(lVar3,puVar6);
    if (iVar2 < 0) {
LAB_00178eac:
      FUN_00178c80(param_2,puVar6);
      return iVar2;
    }
    iVar2 = snd_pcm_areas_silence
                      (*(undefined8 *)(lVar3 + 0x180),0,*(undefined4 *)(lVar3 + 0x40),
                       *(undefined8 *)(lVar3 + 200),*(undefined4 *)(lVar3 + 0x38));
    if (iVar2 < 0) goto LAB_00178eac;
    if (*(long *)(lVar3 + 0x188) != 0) {
      iVar2 = snd_pcm_areas_silence
                        (*(long *)(lVar3 + 0x188),0,*(undefined4 *)(lVar3 + 0x40),
                         *(undefined8 *)(lVar3 + 200),*(undefined4 *)(lVar3 + 0x38));
      if (iVar2 < 0) goto LAB_00178eac;
    }
    uVar4 = uVar4 + 1;
  }
  uVar4 = 0x157;
LAB_00178e08:
                    /* WARNING: Subroutine does not return */
  __assert_fail("err >= 0","pcm_multi.c",uVar4,"snd_pcm_multi_hw_params");
}

