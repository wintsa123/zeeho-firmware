// 功能：功能未能确认；可见对 ERR_lib_error_string、ERR_func_error_string 的调用。
// rea decompile_all
// name: ERR_error_string_n
// address: 0x23ee50
// body: available
// range: 0x23ee50-0x23f017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ERR_error_string_n(ulong e,char *buf,size_t len)

{
  char *param4;
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  size_t sVar5;
  char acStack_c0 [64];
  char acStack_80 [64];
  char acStack_40 [64];
  
  if (len == 0) {
    return;
  }
  pcVar2 = ERR_lib_error_string(e);
  pcVar3 = ERR_func_error_string(e);
  pcVar4 = ERR_reason_error_string(e);
  if (pcVar2 == (char *)0x0) {
    BIO_snprintf(acStack_c0,0x40,"lib(%lu)",e >> 0x18 & 0xff);
  }
  if (pcVar3 == (char *)0x0) {
    BIO_snprintf(acStack_80,0x40,"func(%lu)",e >> 0xc & 0xfff);
  }
  if (pcVar4 == (char *)0x0) {
    BIO_snprintf(acStack_40,0x40,"reason(%lu)",e & 0xfff);
  }
  param4 = acStack_c0;
  if (pcVar2 != (char *)0x0) {
    param4 = pcVar2;
  }
  pcVar2 = acStack_80;
  if (pcVar3 != (char *)0x0) {
    pcVar2 = pcVar3;
  }
  pcVar3 = acStack_40;
  if (pcVar4 != (char *)0x0) {
    pcVar3 = pcVar4;
  }
  BIO_snprintf(buf,len,"error:%08lX:%s:%s:%s",e,param4,pcVar2,pcVar3);
  sVar5 = strlen(buf);
  bVar1 = len - 1 != sVar5;
  if ((!bVar1 && 3 < len) && (bVar1 || len != 4)) {
    pcVar2 = strchr(buf,0x3a);
    if ((pcVar2 == (char *)0x0) || (buf + (len - 5) < pcVar2)) {
      buf[len - 5] = ':';
      pcVar2 = buf + (len - 5);
    }
    pcVar2 = strchr(pcVar2 + 1,0x3a);
    if ((pcVar2 == (char *)0x0) || (buf + (len - 4) < pcVar2)) {
      buf[len - 4] = ':';
      pcVar2 = buf + (len - 4);
    }
    pcVar2 = strchr(pcVar2 + 1,0x3a);
    if ((pcVar2 == (char *)0x0) || (buf + (len - 3) < pcVar2)) {
      buf[len - 3] = ':';
      pcVar2 = buf + (len - 3);
    }
    pcVar2 = strchr(pcVar2 + 1,0x3a);
    if ((pcVar2 == (char *)0x0) || (buf + (len - 2) < pcVar2)) {
      buf[len - 2] = ':';
    }
  }
  return;
}

