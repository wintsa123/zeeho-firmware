// 功能：功能未能确认；可见对 Mp4Showbits、Mp4Getbits 的调用。
// rea decompile_all
// name: Mp4GetVosHdr
// address: 0x106360
// body: available
// range: 0x106360-0x10641f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s16 Mp4GetVosHdr(Mp4Stream *_ld,Mp4DecState *_MP4State)

{
  s16 sVar1;
  int iVar2;
  Mp4DecState *_MP4State_local;
  Mp4Stream *_ld_local;
  s32 code;
  Mp4DecState *MP4State;
  Mp4Stream *ld;
  
  iVar2 = Mp4Showbits(_ld,0x20);
  if (iVar2 == 0x1b0) {
    Mp4Getbits(_ld,0x18);
    Mp4Getbits(_ld,8);
    Mp4Getbits(_ld,8);
    while (iVar2 = Mp4Showbits(_ld,0x18), iVar2 != 1) {
      Mp4Getbits(_ld,8);
    }
    while (iVar2 = Mp4Showbits(_ld,0x20), iVar2 == 0x1b2) {
      Mp4GetUsrHdr(_ld,_MP4State);
    }
    sVar1 = 0;
  }
  else {
    sVar1 = -1;
  }
  return sVar1;
}

