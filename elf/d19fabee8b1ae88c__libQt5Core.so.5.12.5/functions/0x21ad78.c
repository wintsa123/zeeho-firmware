// 功能：功能未能确认；可见调用方 QTimeZone::isTimeZoneIdAvailable。
// rea decompile_all
// name: FUN_0021ad78
// address: 0x21ad78
// body: available
// range: 0x21ad78-0x21ae1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0021ad78(long *param_1)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  byte *pbVar5;
  
  lVar3 = *param_1;
  pbVar5 = (byte *)(lVar3 + *(long *)(lVar3 + 0x10));
  iVar4 = 0;
  do {
    if (pbVar5 == (byte *)(lVar3 + (long)*(int *)(lVar3 + 4) + *(long *)(lVar3 + 0x10))) {
      return iVar4 - 1U < 0xe;
    }
    bVar2 = *pbVar5;
    if (bVar2 == 0x2f) {
      if (0xd < iVar4 - 1U) {
        return false;
      }
      iVar4 = -1;
    }
    else if (bVar2 == 0x2d) {
      if (iVar4 == 0) {
        return false;
      }
    }
    else if (0x19 < ((bVar2 & 0xffffffdf) - 0x41 & 0xff)) {
      uVar1 = bVar2 - 0x2b & 0xff;
      if (0x34 < uVar1) {
        return false;
      }
      if ((0x1000000000ffe9U >> ((ulong)uVar1 & 0x3f) & 1) == 0) {
        return false;
      }
    }
    pbVar5 = pbVar5 + 1;
    iVar4 = iVar4 + 1;
  } while( true );
}

