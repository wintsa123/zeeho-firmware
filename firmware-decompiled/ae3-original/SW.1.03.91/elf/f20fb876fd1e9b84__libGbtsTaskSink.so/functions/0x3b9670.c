// 功能：发送 Brsf。
// rea decompile_all
// name: sendBrsf
// address: 0x3b9670
// body: available
// range: 0x3b9670-0x3b975f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b975c to 0x2423f0 CsrBtHfHsSendCmDataReq (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sendBrsf(long param_1)

{
  uint uVar1;
  long lVar2;
  char *__s;
  size_t sVar3;
  void *__s_00;
  char *pcVar4;
  ulong __n;
  
  __s = (char *)CsrPmemAlloc(0xc);
  __s[0] = '\0';
  __s[1] = '\0';
  __s[2] = '\0';
  __s[3] = '\0';
  __s[4] = '\0';
  __s[5] = '\0';
  __s[6] = '\0';
  __s[7] = '\0';
  __s[8] = '\0';
  __s[9] = '\0';
  __s[10] = '\0';
  __s[0xb] = '\0';
  CsrIntToBase10(*(undefined4 *)
                  (*(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120 + 0x8c),__s)
  ;
  sVar3 = strlen(__s);
  uVar1 = (int)sVar3 + 9;
  __n = (ulong)(ushort)uVar1;
  __s_00 = (void *)CsrPmemAlloc(__n);
  pcVar4 = memset(__s_00,0,__n);
  builtin_strncpy(pcVar4,"AT+BRSF=",9);
  CsrStrLCat(pcVar4,__s,__n);
  pcVar4[__n - 1] = '\r';
  CsrPmemFree(__s);
  lVar2 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120;
  if (*(int *)(lVar2 + 0xa0) == 0) {
    *(undefined4 *)(lVar2 + 0xa0) = 3;
  }
  CsrBtHfHsSendCmDataReq(param_1,uVar1 & 0xffff,pcVar4);
  return;
}

