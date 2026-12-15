// 功能：功能未能确认；可见对 snd_pcm_state、snd_pcm_direct_slave_recover 的调用。
// rea decompile_all
// name: FUN_00189c68
// address: 0x189c68
// body: available
// range: 0x189c68-0x189d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00189c68(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x1b0);
  iVar1 = snd_pcm_state(*(undefined8 *)(lVar4 + 0x28));
  if (iVar1 == 4) {
    iVar1 = snd_pcm_direct_slave_recover(lVar4);
    if (iVar1 < 0) goto LAB_00189d3c;
  }
  else if (iVar1 == 7) {
    return -0x56;
  }
  iVar1 = snd_pcm_direct_client_chk_xrun(lVar4,param_1);
  if (iVar1 != 0) {
    return -0x20;
  }
  if (param_3 == 0) {
    return 0;
  }
  snd1_pcm_mmap_appl_forward(param_1,param_3);
  iVar1 = *(int *)(lVar4 + 0x80);
  if (iVar1 == 0x400) {
    snd_pcm_hwsync(*(undefined8 *)(lVar4 + 0x28));
    uVar2 = **(undefined8 **)(*(long *)(lVar4 + 0x28) + 0x130);
    *(undefined8 *)(lVar4 + 0x50) = uVar2;
    *(undefined8 *)(lVar4 + 0x58) = uVar2;
    iVar1 = snd_timer_start(*(undefined8 *)(lVar4 + 0xd8));
    if (iVar1 < 0) {
LAB_00189d3c:
      return (long)iVar1;
    }
    *(undefined4 *)(lVar4 + 0x80) = 3;
  }
  else {
    if (iVar1 != 3 && iVar1 != 5) {
      return param_3;
    }
    iVar1 = FUN_00189a08(param_1);
    if (iVar1 < 0) goto LAB_00189d3c;
  }
  if (*(int *)(lVar4 + 0x80) == 3 || *(int *)(lVar4 + 0x80) == 5) {
    FUN_001895e8(param_1);
    uVar3 = FUN_00189454(param_1);
    if (uVar3 < *(ulong *)(param_1 + 0x70)) {
      snd1_pcm_direct_clear_timer_queue(lVar4);
    }
  }
  return param_3;
}

