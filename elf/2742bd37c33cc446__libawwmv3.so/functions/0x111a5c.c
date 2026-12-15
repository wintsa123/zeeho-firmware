// 功能：功能未能确认；可见对 Vc1HwGetBits、Vc1HwLookBits 的调用。
// rea decompile_all
// name: Vc1DecBitPlaneReadBitplane
// address: 0x111a5c
// body: available
// range: 0x111a5c-0x111c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


Vc1Result Vc1DecBitPlaneReadBitplane(Vc1DecodeInfo *pVc1Dec,Vc1DecBitPlane *pBitplane,u32 bp_id)

{
  ushort uVar1;
  uint WidthMB_00;
  uint HeightMB_00;
  uint uVar2;
  uint uVar3;
  u32 bp_id_local;
  Vc1DecBitPlane *pBitplane_local;
  Vc1DecodeInfo *pVc1Dec_local;
  int Value;
  u32 Invert;
  int HeightMB;
  int WidthMB;
  u32 eIMode;
  Vc1Result eResult;
  
  eResult = vc1_ResultFatal;
  WidthMB_00 = (uint)(pVc1Dec->sPosition).WidthMB;
  HeightMB_00 = (uint)(pVc1Dec->sPosition).HeightMB;
  uVar2 = Vc1HwGetBits(1);
  uVar3 = Vc1HwLookBits(4);
  Vc1HwGetBits((uint)vc1DECBITPL_IMODE_Table_FullCode[(int)uVar3].Length);
  uVar1 = vc1DECBITPL_IMODE_Table_FullCode[(int)uVar3].Value;
  pBitplane->Position = 0;
  pBitplane->RawMode = '\0';
  if (uVar1 == 3) {
    eResult = Vc1DecBitPlaneColskipBits(pBitplane,WidthMB_00,HeightMB_00,uVar2 & 0xff);
  }
  else if (uVar1 < 4) {
    if (uVar1 == 1) {
      eResult = Vc1DecBitPlaneNorm6Bits(pBitplane,WidthMB_00,HeightMB_00,uVar2 & 0xff);
    }
    else if (uVar1 < 2) {
      eResult = Vc1DecBitPlaneNorm2Bits(pBitplane,WidthMB_00,HeightMB_00,uVar2 & 0xff);
    }
    else {
      eResult = Vc1DecBitPlaneRowskipBits(pBitplane,WidthMB_00,HeightMB_00,uVar2 & 0xff);
    }
  }
  else if (uVar1 == 5) {
    eResult = Vc1DecBitPlaneDiff6Bits(pBitplane,WidthMB_00,HeightMB_00,uVar2 & 0xff);
  }
  else if (uVar1 < 5) {
    eResult = Vc1DecBitPlaneDiff2Bits(pBitplane,WidthMB_00,HeightMB_00,uVar2 & 0xff);
  }
  else if (uVar1 == 6) {
    eResult = Vc1DecBitPlaneRawBits(pBitplane);
  }
  if (uVar1 != 6) {
    pVc1Dec->BitplaneCodingUsed = '\x01';
  }
  return eResult;
}

