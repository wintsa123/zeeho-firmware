// 功能：功能未能确认；可见对 builtin_strncpy、strncpy 的调用。
// rea decompile_all
// name: android_get_control_socket
// address: 0x106c18
// body: available
// range: 0x106c18-0x106cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7ab42c4977f0bb36af57b81f78330c20d6136efd48cf078124511749f03b235
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int android_get_control_socket(char *name)

{
  int iVar1;
  char *__nptr;
  int *piVar2;
  long lVar3;
  char *name_local;
  char key [64];
  int fd;
  char *val;
  
  builtin_strncpy(key,"ANDROID_SOCKET_",0x10);
  key[0x10] = '\0';
  key[0x11] = '\0';
  key[0x12] = '\0';
  key[0x13] = '\0';
  key[0x14] = '\0';
  key[0x15] = '\0';
  key[0x16] = '\0';
  key[0x17] = '\0';
  key[0x18] = '\0';
  key[0x19] = '\0';
  key[0x1a] = '\0';
  key[0x1b] = '\0';
  key[0x1c] = '\0';
  key[0x1d] = '\0';
  key[0x1e] = '\0';
  key[0x1f] = '\0';
  key[0x20] = '\0';
  key[0x21] = '\0';
  key[0x22] = '\0';
  key[0x23] = '\0';
  key[0x24] = '\0';
  key[0x25] = '\0';
  key[0x26] = '\0';
  key[0x27] = '\0';
  key[0x28] = '\0';
  key[0x29] = '\0';
  key[0x2a] = '\0';
  key[0x2b] = '\0';
  key[0x2c] = '\0';
  key[0x2d] = '\0';
  key[0x2e] = '\0';
  key[0x2f] = '\0';
  key[0x30] = '\0';
  key[0x31] = '\0';
  key[0x32] = '\0';
  key[0x33] = '\0';
  key[0x34] = '\0';
  key[0x35] = '\0';
  key[0x36] = '\0';
  key[0x37] = '\0';
  key[0x38] = '\0';
  key[0x39] = '\0';
  key[0x3a] = '\0';
  key[0x3b] = '\0';
  key[0x3c] = '\0';
  key[0x3d] = '\0';
  key[0x3e] = '\0';
  key[0x3f] = '\0';
  strncpy(key + 0xf,name,0x30);
  key._56_8_ = key._56_8_ & 0xffffffffffffff;
  __nptr = getenv(key);
  if (__nptr == (char *)0x0) {
    iVar1 = -1;
  }
  else {
    piVar2 = __errno_location();
    *piVar2 = 0;
    lVar3 = strtol(__nptr,(char **)0x0,10);
    iVar1 = (int)lVar3;
    piVar2 = __errno_location();
    if (*piVar2 != 0) {
      iVar1 = -1;
    }
  }
  return iVar1;
}

