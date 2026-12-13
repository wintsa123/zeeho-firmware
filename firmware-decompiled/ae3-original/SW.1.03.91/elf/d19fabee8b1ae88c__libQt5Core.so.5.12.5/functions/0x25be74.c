// 功能：读取 QFileInfo 的尺寸。
// rea decompile_all
// name: QFileInfo::size
// address: 0x25be74
// body: available
// range: 0x25be74-0x25beff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFileInfo::size() const */

undefined8 __thiscall QFileInfo::size(QFileInfo *this)

{
  byte bVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  
  lVar4 = *(long *)this;
  bVar1 = *(byte *)(lVar4 + 0xdb);
  if ((bVar1 >> 6 & 1) != 0) {
    return 0;
  }
  if (*(long **)(lVar4 + 0x58) == (long *)0x0) {
    if ((-1 < (char)bVar1) || ((*(uint *)(lVar4 + 0x20) >> 0x15 & 1) == 0)) {
      FUN_00293510(lVar4 + 8,lVar4 + 0x20,0x200000);
    }
    return *(undefined8 *)(lVar4 + 0x28);
  }
  if ((char)bVar1 < '\0') {
    uVar3 = *(uint *)(lVar4 + 0xd8) & 0x3fffffff;
    if ((uVar3 >> 3 & 1) != 0) goto LAB_0025bef0;
    *(uint *)(lVar4 + 0xd8) = *(uint *)(lVar4 + 0xd8) & 0xc0000000 | uVar3 | 8;
  }
  uVar2 = (**(code **)(**(long **)(lVar4 + 0x58) + 0x30))();
  *(undefined8 *)(lVar4 + 0xe0) = uVar2;
LAB_0025bef0:
  return *(undefined8 *)(lVar4 + 0xe0);
}

