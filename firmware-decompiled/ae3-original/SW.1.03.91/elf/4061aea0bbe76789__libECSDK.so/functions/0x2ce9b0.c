// 功能：功能未能确认；可见调用方 acquire_one_transport。
// rea decompile_all
// name: FUN_002ce9b0
// address: 0x2ce9b0
// body: available
// range: 0x2ce9b0-0x2cea67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002ce9b0(byte *param_1,byte *param_2,char *param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  long lVar4;
  
  if ((param_1 == (byte *)0x0) || (bVar1 = *param_1, bVar1 == 0)) {
    bVar2 = true;
    if (param_3 != (char *)0x0) {
      return *param_3 == '\0';
    }
  }
  else {
    bVar2 = false;
    if (param_3 != (char *)0x0) {
      while( true ) {
        bVar3 = *param_2;
        param_2 = param_2 + 1;
        if (bVar3 == 0) break;
        param_1 = param_1 + 1;
        if (bVar3 != bVar1) {
          return false;
        }
        bVar1 = *param_1;
      }
      lVar4 = 0;
      while( true ) {
        bVar3 = param_3[lVar4];
        lVar4 = lVar4 + 1;
        if (bVar3 == 0) break;
        if (((param_4 != 0) && (0x19 < (byte)((bVar3 & 0xdf) + 0xbf))) && (9 < (byte)(bVar3 - 0x30))
           ) {
          bVar3 = 0x5f;
        }
        if (bVar3 != bVar1) {
          return false;
        }
        bVar1 = param_1[lVar4];
      }
      bVar2 = bVar1 == 0;
    }
  }
  return bVar2;
}

