// 功能：功能未能确认；可见对 recvmsg、__errno_location 的调用。
// rea decompile_all
// name: mnl_socket_recvfrom
// address: 0x101e28
// body: available
// range: 0x101e28-0x101eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2645f90ee9ee52c74ead7e607fb11e8db9ba837d601ab1697466a6ad00b6bfe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ssize_t mnl_socket_recvfrom(int *param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_58 [16];
  iovec local_48;
  msghdr local_38;
  
  local_38.msg_name = auStack_58;
  local_38.msg_namelen = 0xc;
  local_38.msg_iov = &local_48;
  local_38.msg_iovlen = 1;
  local_38.msg_control = (void *)0x0;
  local_38.msg_controllen = 0;
  local_38.msg_flags = 0;
  local_48.iov_base = param_2;
  local_48.iov_len = param_3;
  sVar1 = recvmsg(*param_1,&local_38,0);
  if (sVar1 != -1) {
    if (((uint)local_38.msg_flags >> 5 & 1) == 0) {
      if (local_38.msg_namelen == 0xc) {
        return sVar1;
      }
      piVar2 = __errno_location();
      iVar3 = 0x16;
    }
    else {
      piVar2 = __errno_location();
      iVar3 = 0x1c;
    }
    *piVar2 = iVar3;
    sVar1 = -1;
  }
  return sVar1;
}

