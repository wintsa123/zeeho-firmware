// 功能：功能未能确认；可见对 getpid、geteuid 的调用。
// rea decompile_all
// name: FUN_001f06b8
// address: 0x1f06b8
// body: available
// range: 0x1f06b8-0x1f07b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001f06b8(int param_1,void *param_2,size_t param_3)

{
  long lVar1;
  undefined *puVar2;
  __pid_t _Var3;
  __uid_t _Var4;
  ulong uVar5;
  undefined8 local_d0;
  undefined8 uStack_c8;
  __pid_t local_c0;
  __uid_t _Stack_bc;
  __gid_t local_b8;
  iovec local_48;
  msghdr local_38;
  
  lVar1 = tpidr_el0;
  _Var3 = getpid();
  _Var4 = geteuid();
  local_b8 = getegid();
  puVar2 = PTR_00246e40;
  local_38.msg_iov = &local_48;
  local_d0 = 0x1c;
  uStack_c8 = 0x200000001;
  local_38.msg_name = (void *)0x0;
  local_38.msg_namelen = 0;
  local_38.msg_iovlen = 1;
  local_38.msg_controllen = 0x20;
  local_38.msg_flags = 0;
  local_c0 = _Var3;
  _Stack_bc = _Var4;
  local_48.iov_base = param_2;
  local_48.iov_len = param_3;
  local_38.msg_control = &local_d0;
  do {
    uVar5 = sendmsg(param_1,&local_38,0);
    if (-1 < (int)uVar5) {
      return uVar5 & 0xffffffff;
    }
  } while (*(int *)(puVar2 + lVar1) == 4);
  return 0xffffffff;
}

