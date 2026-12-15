// 功能：功能未能确认；可见对 recvmsg、__errno_location 的调用。
// rea decompile_all
// name: snd_receive_fd
// address: 0x141eac
// body: available
// range: 0x141eac-0x141f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong snd_receive_fd(int param_1,undefined8 param_2,size_t param_3,undefined4 *param_4)

{
  undefined *puVar1;
  ulong uVar2;
  int *piVar3;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_58 [2];
  iovec local_48;
  msghdr local_38;
  
  local_38.msg_control = &local_b0;
  local_38.msg_name = (void *)0x0;
  local_48.iov_base = local_58;
  local_38.msg_namelen = 0;
  local_a8 = 0x100000001;
  local_b0 = 0x14;
  local_a0 = 0xffffffff;
  local_38.msg_iov = &local_48;
  local_38.msg_iovlen = 1;
  local_38.msg_controllen = 0x14;
  local_38.msg_flags = 0;
  local_58[0] = param_2;
  local_48.iov_len = param_3;
  uVar2 = recvmsg(param_1,&local_38,0);
  puVar1 = snd_lib_error;
  if ((int)uVar2 < 0) {
    piVar3 = __errno_location();
    (*(code *)puVar1)("socket.c",0x67,"snd_receive_fd",*piVar3,"recvmsg failed");
    uVar2 = (ulong)(uint)-*piVar3;
  }
  else {
    *param_4 = local_a0;
  }
  return uVar2;
}

