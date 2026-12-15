// 功能：功能未能确认；可见对 sendmsg、__errno_location 的调用。
// rea decompile_all
// name: FUN_00453c98
// address: 0x453c98
// body: available
// range: 0x453c98-0x453d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00453c98(long param_1,undefined8 param_2,undefined8 param_3,int param_4,int param_5)

{
  undefined8 uVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  undefined6 local_68;
  undefined2 uStack_62;
  undefined4 local_60;
  char local_5c;
  undefined1 uStack_5b;
  iovec local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  msghdr local_38;
  
  local_68 = 0xc002000e0000;
  uStack_62 = 0;
  local_60 = 8;
  local_5c = '\0';
  uStack_5b = 0;
  local_58.iov_base = &local_68;
  local_38.msg_iov = &local_58;
  local_58.iov_len = 0xe;
  local_38.msg_name = (void *)0x0;
  local_38.msg_namelen = 0;
  local_38.msg_iovlen = 2;
  local_38.msg_control = (void *)0x0;
  local_38.msg_controllen = 0;
  local_38.msg_flags = 0;
  if (param_4 != 0) {
    local_60 = 0xc;
  }
  local_48 = param_2;
  uStack_40 = param_3;
  if (*(int *)(param_1 + 0x2f4) < 0) {
    pcVar5 = "nl80211_send_monitor";
    pcVar4 = "nl80211: No monitor socket available for %s";
    uVar1 = 2;
  }
  else {
    local_5c = (param_5 != 0) << 3;
    sVar2 = sendmsg(*(int *)(param_1 + 0x2f4),&local_38,0);
    if (-1 < (int)sVar2) {
      return 0;
    }
    piVar3 = __errno_location();
    pcVar5 = strerror(*piVar3);
    pcVar4 = "nl80211: sendmsg: %s";
    uVar1 = 3;
  }
  FUN_00427ff0(uVar1,pcVar4,pcVar5);
  return 0xffffffff;
}

