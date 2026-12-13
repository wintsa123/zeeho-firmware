// 功能：功能未能确认；可见对 Vc1SbmUpdateReadPointer 的调用。
// rea decompile_all
// name: vc1SearchStartcode
// address: 0x10b09c
// body: available
// range: 0x10b09c-0x10b20b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


u8 vc1SearchStartcode(Vc1DecodeInfo *pVc1Dec,u8 *startPtr,u32 searchSize)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  u32 searchSize_local;
  u8 *startPtr_local;
  Vc1DecodeInfo *pVc1Dec_local;
  u8 flag2;
  u8 flag1;
  u32 i;
  u32 nextWord;
  u8 findStartCodeFlag;
  
  findStartCodeFlag = '\0';
  nextWord = 0xffffffff;
  i = 0;
  do {
    if (searchSize <= i) {
LAB_0010b1ec:
      Vc1SbmUpdateReadPointer(pVc1Dec,i - 3);
      return findStartCodeFlag;
    }
    uVar1 = nextWord << 8;
    nextWord = uVar1 | startPtr[i];
    if (pVc1Dec->FieldCount == 2) {
      if ((pVc1Dec->fnd_sc_hdr == 3) && (nextWord == 0x10c)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        findStartCodeFlag = '\x01';
        goto LAB_0010b1ec;
      }
    }
    else {
      if ((pVc1Dec->fnd_sc_hdr == 3) || (uVar1 != 0x100)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if ((pVc1Dec->fnd_sc_hdr == 3) && (nextWord == 0x10d)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if ((bVar2) || (bVar3)) {
        findStartCodeFlag = '\x01';
        goto LAB_0010b1ec;
      }
    }
    i = i + 1;
  } while( true );
}

