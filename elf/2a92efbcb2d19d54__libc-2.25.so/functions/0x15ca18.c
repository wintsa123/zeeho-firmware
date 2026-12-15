// 功能：功能未能确认；可见对 dcgettext、asprintf 的调用。
// rea decompile_all
// name: psignal
// address: 0x15ca18
// body: available
// range: 0x15ca18-0x15cb57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void psignal(int __sig,char *__s)

{
  int iVar1;
  char *__fmt;
  undefined8 uVar2;
  char *pcVar3;
  char *local_8;
  
  if ((__s == (char *)0x0) || (*__s == '\0')) {
    pcVar3 = "";
    __s = "";
  }
  else {
    pcVar3 = ": ";
  }
  if (((uint)__sig < 0x41) && (*(long *)(sys_siglist + (long)__sig * 8) != 0)) {
    uVar2 = dcgettext(&_libc_intl_domainname,*(long *)(sys_siglist + (long)__sig * 8),5);
    FUN_0015f0b8(0,"%s%s%s\n",__s,pcVar3,uVar2);
    return;
  }
  __fmt = (char *)dcgettext(&_libc_intl_domainname,"%s%sUnknown signal %d\n",5);
  iVar1 = asprintf(&local_8,__fmt,__s,pcVar3,(ulong)(uint)__sig);
  if (iVar1 < 0) {
    uVar2 = dcgettext(&_libc_intl_domainname,"Unknown signal",5);
    FUN_0015f0b8(0,"%s%s%s\n",__s,pcVar3,uVar2);
    return;
  }
  FUN_0015f0b8(0,&DAT_0021aae0,local_8);
  free(local_8);
  return;
}

