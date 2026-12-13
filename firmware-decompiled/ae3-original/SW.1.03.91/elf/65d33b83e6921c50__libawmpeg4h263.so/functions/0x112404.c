// 功能：功能未能确认；可见对 Mp4Bytealigned、Mp4Showbits 的调用。
// rea decompile_all
// name: Mp4CheckSyncMarker
// address: 0x112404
// body: available
// range: 0x112404-0x112503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s16 Mp4CheckSyncMarker(Mp4Stream *ld)

{
  u8 *puVar1;
  s16 sVar2;
  short sVar3;
  int iVar4;
  Mp4Stream *ld_local;
  u8 *ptr;
  s32 skipcnt;
  
  puVar1 = ld->rdptr + ((ulong)(ld->bitcnt + 7 >> 3) - 8);
  skipcnt = 0;
  if (((*puVar1 == '\0') && (puVar1[1] == '\0')) && ((puVar1[2] & 0xfe) == 0)) {
    sVar3 = Mp4Bytealigned(ld,0);
    if (sVar3 == 0) {
      while (sVar3 = Mp4Bytealigned(ld,skipcnt), sVar3 == 0) {
        skipcnt = skipcnt + 1;
      }
    }
    else {
      iVar4 = Mp4Showbits(ld,8);
      if (iVar4 == 0x7f) {
        skipcnt = 8;
      }
    }
    iVar4 = Mp4CheckStuffingcode(ld,skipcnt);
    if (iVar4 == 0) {
      sVar2 = 0;
    }
    else {
      sVar2 = 1;
    }
  }
  else {
    sVar2 = 0;
  }
  return sVar2;
}

