// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant 的调用。
// rea decompile_all
// name: QAssociativeIterable::const_iterator::value
// address: 0x2f3790
// body: available
// range: 0x2f3790-0x2f3847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAssociativeIterable::const_iterator::value() const */

void QAssociativeIterable::const_iterator::value(void)

{
  uint uVar1;
  byte bVar2;
  long in_x0;
  QVariant *in_x8;
  undefined8 local_28;
  undefined4 local_20;
  int local_18 [2];
  QVariant *local_10;
  uint local_8;
  
  (**(code **)(in_x0 + 0x50))
            (local_18,in_x0 + 8,*(undefined4 *)(in_x0 + 0x18),*(undefined4 *)(in_x0 + 0x1c));
  ::QVariant::QVariant((QVariant *)&local_28,local_18[0],local_10,local_8);
  if (local_18[0] == 0x29) {
                    /* try { // try from 002f37e0 to 002f37e3 has its CatchHandler @ 002f3848 */
    ::QVariant::QVariant(in_x8,local_10);
  }
  else {
    *(undefined8 *)in_x8 = local_28;
    uVar1 = *(uint *)(in_x8 + 8) & 0xc0000000 | local_20 & 0x3fffffff;
    *(uint *)(in_x8 + 8) = uVar1;
    bVar2 = local_20._3_1_ & 0x3f | (local_20._3_1_ >> 6 & 1) << 6;
    in_x8[0xb] = (QVariant)((byte)(uVar1 >> 0x18) & 0x80 | bVar2);
    in_x8[0xb] = (QVariant)(bVar2 | local_20._3_1_ & 0x80);
    local_28 = 0;
    local_20 = 0x80000000;
  }
  ::QVariant::~QVariant((QVariant *)&local_28);
  return;
}

