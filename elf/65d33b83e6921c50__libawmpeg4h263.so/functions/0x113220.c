// 功能：功能未能确认；可见对 Mp4Showbits、Mp4VldTableB17 的调用。
// rea decompile_all
// name: Mp4VldRxg2IntraDct
// address: 0x113220
// body: available
// range: 0x113220-0x1133ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


event_t Mp4VldRxg2IntraDct(Mp4Stream *_ld)

{
  event_t eVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  Mp4Stream *_ld_local;
  event_t tEvent;
  undefined8 local_20;
  s32 local_18;
  int t;
  tab_type *pTab;
  Mp4Stream *ld;
  
  uVar2 = Mp4Showbits(_ld,0xc);
  puVar5 = (uint *)Mp4VldTableB17(_ld,uVar2);
  if (puVar5 == (uint *)0x0) {
    local_20 = 0xffffffffffffffff;
    local_18 = -1;
  }
  else {
    if (*puVar5 == 0x1bff) {
      tEvent.last = Mp4Getbits(_ld,1);
      tEvent.run = Mp4Getbits(_ld,6);
      tEvent.level = Mp4Getbits(_ld,8);
      if (0x7f < tEvent.level) {
        tEvent.level = tEvent.level + -0x100;
      }
      if (tEvent.level == -0x80) {
        uVar4 = Mp4Getbits(_ld,5);
        iVar3 = Mp4Getbits(_ld,6);
        tEvent.level = (iVar3 << 0x1a) >> 0x15 | uVar4 & 0x1f;
      }
    }
    else {
      tEvent.run = (int)*puVar5 >> 4 & 0xff;
      tEvent.level = *puVar5 & 0xf;
      tEvent.last = (int)*puVar5 >> 0xc & 1;
      iVar3 = Mp4Getbits(_ld,1);
      if (iVar3 != 0) {
        tEvent.level = -tEvent.level;
      }
    }
    local_20 = CONCAT44(tEvent.run,tEvent.last);
    local_18 = tEvent.level;
  }
  eVar1.level = local_18;
  eVar1.last = (undefined4)local_20;
  eVar1.run = local_20._4_4_;
  return eVar1;
}

