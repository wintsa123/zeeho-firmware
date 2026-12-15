// 功能：功能未能确认；可见对 setsockopt、dbgprintf 的调用。
// rea decompile_all
// name: FUN_00101a6c
// address: 0x101a6c
// body: available
// range: 0x101a6c-0x101bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8074225b7d41056a593285fec8081c8cd9437fceab2ce0a46491c7768c022f72
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00101a6c(long param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  int *piVar4;
  int local_4;
  
  local_4 = 1;
  iVar2 = setsockopt(*(int *)(param_1 + 0xa0),1,9,&local_4,4);
  if (iVar2 < 0) {
    dbgprintf("EnableKeepAlive socket call returns error %d\n",iVar2);
    uVar3 = 0xfffff448;
  }
  else {
    if (0 < *(int *)(param_1 + 0xa8)) {
      local_4 = *(int *)(param_1 + 0xa8);
      iVar2 = setsockopt(*(int *)(param_1 + 0xa0),6,6,&local_4,4);
      if (iVar2 < 0) {
        (*DAT_00114240)(iVar2,0xffffffff,"imptcp cannot set keepalive probes - ignored");
      }
    }
    if (0 < *(int *)(param_1 + 0xac)) {
      local_4 = *(int *)(param_1 + 0xac);
      iVar2 = setsockopt(*(int *)(param_1 + 0xa0),6,4,&local_4,4);
      if (iVar2 < 0) {
        (*DAT_00114240)(iVar2,0xffffffff,"imptcp cannot set keepalive time - ignored");
      }
    }
    if (0 < *(int *)(param_1 + 0xa4)) {
      local_4 = *(int *)(param_1 + 0xa4);
      iVar2 = setsockopt(*(int *)(param_1 + 0xa0),6,5,&local_4,4);
      pcVar1 = DAT_00114240;
      if (iVar2 < 0) {
        piVar4 = __errno_location();
        (*pcVar1)(*piVar4,0xffffffff,"imptcp cannot set keepalive intvl - ignored");
      }
    }
    dbgprintf("KEEPALIVE enabled for socket %d\n",*(undefined4 *)(param_1 + 0xa0));
    uVar3 = 0;
  }
  return uVar3;
}

