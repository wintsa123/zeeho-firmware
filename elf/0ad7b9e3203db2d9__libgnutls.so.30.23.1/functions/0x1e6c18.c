// 功能：功能未能确认；检查条件 param_2 < 2。
// rea decompile_all
// name: FUN_001e6c18
// address: 0x1e6c18
// body: available
// range: 0x1e6c18-0x1e6ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001e6c18(char *param_1,ulong param_2,long param_3,long param_4)

{
  char cVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  
  lVar2 = param_4;
  while( true ) {
    if (param_2 < 2) {
      return param_2 == 0 && lVar2 == 0;
    }
    cVar1 = *param_1;
    bVar4 = cVar1 - 0x30;
    if (9 < bVar4) {
      if ((byte)(cVar1 + 0x9fU) < 6) {
        bVar4 = cVar1 + 0xa9;
      }
      else {
        if (5 < (byte)(cVar1 + 0xbfU)) {
          return false;
        }
        bVar4 = cVar1 - 0x37;
      }
    }
    cVar1 = param_1[1];
    bVar3 = cVar1 - 0x30;
    if (9 < bVar3) {
      if ((byte)(cVar1 + 0x9fU) < 6) {
        bVar3 = cVar1 + 0xa9;
      }
      else {
        if (5 < (byte)(cVar1 + 0xbfU)) {
          return false;
        }
        bVar3 = cVar1 - 0x37;
      }
    }
    if (lVar2 == 0) break;
    param_1 = param_1 + 2;
    param_2 = param_2 - 2;
    *(byte *)((param_3 + param_4) - lVar2) = bVar3 | bVar4 << 4;
    lVar2 = lVar2 + -1;
  }
  return false;
}

