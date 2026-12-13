// 功能：QString：判断是否为 Upper。
// rea decompile_all
// name: QString::isUpper
// address: 0x1fa7e0
// body: available
// range: 0x1fa7e0-0x1fa857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::isUpper() const */

undefined8 __thiscall QString::isUpper(QString *this)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  lVar4 = *(long *)this;
  iVar1 = *(int *)(lVar4 + 4);
  if (iVar1 == 0) {
LAB_001fa850:
    uVar5 = 0;
  }
  else {
    lVar6 = *(long *)(lVar4 + 0x10);
    for (lVar7 = 0; (int)lVar7 < iVar1; lVar7 = lVar7 + 1) {
      uVar2 = *(ushort *)(lVar4 + lVar6 + lVar7 * 2);
      if ((0x19 < uVar2 - 0x41) &&
         ((uVar2 < 0x80 || (iVar3 = QChar::category((uint)uVar2), iVar3 != 0xe))))
      goto LAB_001fa850;
    }
    uVar5 = 1;
  }
  return uVar5;
}

