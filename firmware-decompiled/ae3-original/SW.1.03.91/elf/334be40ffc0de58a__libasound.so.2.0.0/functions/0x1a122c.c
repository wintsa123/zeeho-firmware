// 功能：功能未能确认；可见对 poll、__errno_location 的调用。
// rea decompile_all
// name: snd_seq_event_input_pending
// address: 0x1a122c
// body: available
// range: 0x1a122c-0x1a12db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong snd_seq_event_input_pending(long param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  pollfd local_8;
  
  if ((*(ulong *)(param_1 + 0x60) != 0) || (param_2 == 0)) {
    return *(ulong *)(param_1 + 0x60) & 0xffffffff;
  }
  local_8.fd = *(int *)(param_1 + 0x14);
  local_8.events = 1;
  iVar2 = poll(&local_8,1,0);
  puVar1 = snd_lib_error;
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    (*(code *)puVar1)("seq.c",0x1050,"snd_seq_event_input_feed",*piVar3,&DAT_001c14ac);
    uVar4 = (ulong)(uint)-*piVar3;
  }
  else if ((local_8.revents & 1U) == 0) {
    uVar4 = (ulong)*(uint *)(param_1 + 0x60);
  }
  else {
    uVar4 = FUN_0019d848(param_1);
  }
  return uVar4;
}

