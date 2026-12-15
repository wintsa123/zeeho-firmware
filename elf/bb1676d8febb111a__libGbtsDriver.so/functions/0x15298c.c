// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0015298c
// address: 0x15298c
// body: available
// range: 0x15298c-0x152a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015298c(char *param_1)

{
  char cVar1;
  bool bVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  
  sVar3 = strlen(param_1);
  iVar5 = 0;
  for (iVar4 = 0; iVar4 < (int)sVar3; iVar4 = iVar4 + 1) {
    cVar1 = param_1[iVar4];
    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
      bVar2 = true;
    }
    else if ((byte)(cVar1 + 0xbfU) < 0x1a) {
      bVar2 = true;
    }
    else if ((byte)(cVar1 - 0x30U) < 10) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      param_1[iVar5] = cVar1;
      iVar5 = iVar5 + 1;
    }
  }
  param_1[iVar5] = '\0';
  return;
}

