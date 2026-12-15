// 功能：功能未能确认；可见对 Mp4Nextbits、Mp4Getbits 的调用。
// rea decompile_all
// name: Mp4GetGopHdr
// address: 0x107d90
// body: available
// range: 0x107d90-0x107e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s16 Mp4GetGopHdr(Mp4Stream *_ld,Mp4DecState *_MP4State)

{
  int iVar1;
  uint uVar2;
  Mp4DecState *_MP4State_local;
  Mp4Stream *_ld_local;
  s32 h;
  s32 m;
  s32 s;
  u32 time_code;
  Mp4DecState *MP4State;
  Mp4Stream *ld;
  
  iVar1 = Mp4Nextbits(_ld,0x20);
  if (iVar1 == 0x1b3) {
    Mp4Getbits(_ld,0x18);
    Mp4Getbits(_ld,8);
    uVar2 = Mp4Getbits(_ld,0x12);
    Mp4Getbits(_ld,1);
    Mp4Getbits(_ld,1);
    _MP4State->pMp4HdrInf->time_base =
         (uVar2 >> 0xd & 0x1f) * 0xe10 + (uVar2 >> 7 & 0x3f) * 0x3c + (uVar2 & 0x3f);
  }
  return 0;
}

