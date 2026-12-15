// 功能：功能未能确认；可见对 strcmp、strlen 的调用。
// rea decompile_all
// name: FUN_0010d5ec
// address: 0x10d5ec
// body: available
// range: 0x10d5ec-0x10d6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0010d5ec(long param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  char *__nptr;
  char *__s1;
  
  __s1 = *(char **)(param_1 + 8);
  iVar2 = strcmp(__s1,"any");
  if (iVar2 == 0) {
    uVar3 = 0x1fffffff;
  }
  else {
    sVar4 = strlen(__s1);
    __nptr = __s1 + (sVar4 - 1);
    while ((__s1 <= __nptr + -1 && ((byte)(__nptr[-1] - 0x30U) < 10))) {
      __nptr = __nptr + -1;
    }
    if ((byte)(*__nptr - 0x30U) < 10) {
      iVar2 = atoi(__nptr);
      uVar3 = iVar2 + 1;
    }
    else {
      uVar3 = 0;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x20);
  if ((uVar1 >> 2 & 1) == 0) {
    uVar3 = uVar3 | 0x80000000;
  }
  if ((uVar1 >> 1 & 1) == 0) {
    uVar3 = uVar3 | 0x40000000;
  }
  if ((uVar1 & 0x38) == 0x20) {
    uVar3 = uVar3 | 0x20000000;
  }
  if ((uVar1 & 1) != 0) {
    uVar3 = uVar3 | 0x10000000;
  }
  return uVar3;
}

