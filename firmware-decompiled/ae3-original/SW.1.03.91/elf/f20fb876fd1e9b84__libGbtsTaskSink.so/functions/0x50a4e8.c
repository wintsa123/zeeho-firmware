// 功能：功能未能确认；检查条件 param_2 < 0。
// rea decompile_all
// name: getsubstringlen
// address: 0x50a4e8
// body: available
// range: 0x50a4e8-0x50a597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int getsubstringlen(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 < 0) {
    return 0;
  }
  bVar1 = *param_1;
  iVar2 = 0;
  do {
    if ((bVar1 & 0xfc) == 0xfc) {
      iVar3 = iVar2 + 6;
      if (param_2 < iVar3) {
        return iVar2;
      }
      param_1 = param_1 + 6;
    }
    else {
      if ((bVar1 & 0xf8) == 0xf8) {
        iVar4 = 5;
        iVar3 = iVar2 + 5;
      }
      else {
        if ((bVar1 & 0xf0) == 0xf0) {
          iVar4 = 4;
        }
        else if ((bVar1 & 0xe0) == 0xe0) {
          iVar4 = 3;
        }
        else {
          iVar4 = 2;
          if ((bVar1 & 0xc0) != 0xc0) {
            iVar4 = 1;
          }
        }
        iVar3 = iVar2 + iVar4;
      }
      if (param_2 < iVar3) {
        return iVar2;
      }
      param_1 = param_1 + iVar4;
    }
    bVar1 = *param_1;
    iVar2 = iVar3;
  } while( true );
}

