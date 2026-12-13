// 功能：功能未能确认；可见对 snd_pcm_state、snd_pcm_direct_slave_recover 的调用。
// rea decompile_all
// name: FUN_001887a0
// address: 0x1887a0
// body: available
// range: 0x1887a0-0x1888b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001887a0(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x1b0);
  iVar1 = snd_pcm_state(*(undefined8 *)(lVar3 + 0x28));
  if (iVar1 == 4) {
    iVar1 = snd_pcm_direct_slave_recover(lVar3);
    if (iVar1 < 0) goto LAB_00188870;
  }
  else if (iVar1 == 7) {
    return -0x56;
  }
  iVar1 = snd_pcm_direct_client_chk_xrun(lVar3,param_1);
  if (iVar1 != 0) {
    return -0x20;
  }
  if (param_3 == 0) {
    return 0;
  }
  snd1_pcm_mmap_appl_forward(param_1,param_3);
  iVar1 = *(int *)(lVar3 + 0x80);
  if (iVar1 == 0x400) {
    snd_pcm_hwsync(*(undefined8 *)(lVar3 + 0x28));
    FUN_001874ec(param_1,lVar3);
    iVar1 = snd_timer_start(*(undefined8 *)(lVar3 + 0xd8));
    if (iVar1 < 0) {
LAB_00188870:
      return (long)iVar1;
    }
    *(undefined4 *)(lVar3 + 0x80) = 3;
  }
  else {
    if (iVar1 != 3 && iVar1 != 5) {
      return param_3;
    }
    iVar1 = FUN_00188128(param_1);
    if (iVar1 < 0) goto LAB_00188870;
  }
  if (*(int *)(lVar3 + 0x80) == 3 || *(int *)(lVar3 + 0x80) == 5) {
    FUN_00187c28(param_1);
    uVar2 = FUN_00187fc4(param_1);
    if (uVar2 < *(ulong *)(param_1 + 0x70)) {
      snd1_pcm_direct_clear_timer_queue(lVar3);
    }
  }
  return param_3;
}

