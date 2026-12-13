// 功能：功能未能确认。
// rea decompile_all
// name: QXmlStreamReader::atEnd
// address: 0x31e1d8
// body: available
// range: 0x31e1d8-0x31e22b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QXmlStreamReader::atEnd() const */

ulong __thiscall QXmlStreamReader::atEnd(QXmlStreamReader *this)

{
  byte bVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = *(long *)this;
  bVar1 = *(int *)(lVar4 + 0xc4) == 1;
  if (*(byte *)(lVar4 + 0xc0) != 0) {
    if ((bool)bVar1) {
      bVar2 = *(int *)(lVar4 + 200) == 4;
    }
    else {
      bVar2 = *(int *)(lVar4 + 0xc4) == 3;
    }
    bVar1 = *(byte *)(lVar4 + 0xc0);
    if (bVar2) {
      if (*(long **)(lVar4 + 0xa0) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0031e20c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(**(long **)(lVar4 + 0xa0) + 0x90))();
        return uVar3;
      }
      bVar1 = *(int *)(*(long *)(lVar4 + 0x48) + 4) == 0;
    }
  }
  return (ulong)bVar1;
}

