// 功能：功能未能确认；可见对 strlen、strchr 的调用。
// rea decompile_all
// name: FUN_001cd0b0
// address: 0x1cd0b0
// body: available
// range: 0x1cd0b0-0x1cd19b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_001cd0b0(DSO *param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  char *pcVar4;
  char *__dest;
  int num;
  
  sVar3 = strlen(param_2);
  iVar1 = (int)sVar3;
  num = iVar1 + 1;
  pcVar4 = strchr(param_2,0x2f);
  if (pcVar4 == (char *)0x0) {
    num = iVar1 + 4;
    uVar2 = DSO_flags(param_1);
    if ((uVar2 & 2) == 0) {
      num = iVar1 + 7;
    }
  }
  __dest = CRYPTO_malloc(num,"crypto/dso/dso_dlfcn.c",0x105);
  if (__dest == (char *)0x0) {
    ERR_put_error(0x25,0x7b,0x6d,"crypto/dso/dso_dlfcn.c",0x107);
  }
  else if (pcVar4 == (char *)0x0) {
    uVar2 = DSO_flags(param_1);
    if ((uVar2 & 2) == 0) {
      pcVar4 = "lib%s.so";
    }
    else {
      pcVar4 = "%s.so";
    }
    sprintf(__dest,pcVar4,param_2);
  }
  else {
    strcpy(__dest,param_2);
  }
  return __dest;
}

