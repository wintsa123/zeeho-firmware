// 功能：功能未能确认；可见对 QString::QString、QString::append 的调用。
// rea decompile_all
// name: QTextFragment::text
// address: 0x29fa10
// body: available
// range: 0x29fa10-0x29fb07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextFragment::text() const */

void QTextFragment::text(void)

{
  long lVar1;
  uint uVar2;
  long *in_x0;
  undefined8 *in_x8;
  undefined8 *local_18;
  long local_10;
  QString aQStack_8 [8];
  
  if ((*in_x0 == 0) || ((int)in_x0[1] == 0)) {
    *in_x8 = &QArrayData::shared_null;
  }
  else {
    local_10 = *(long *)(*in_x0 + 0x78);
    local_18 = &QArrayData::shared_null;
    FUN_001f36c8();
    for (uVar2 = *(uint *)(in_x0 + 1); *(uint *)((long)in_x0 + 0xc) != uVar2;
        uVar2 = FUN_002a07e4(*in_x0 + 0xf8,uVar2)) {
      lVar1 = *(long *)(*in_x0 + 0xf8) + (ulong)uVar2 * 0x20;
      QString::QString(aQStack_8,
                       (QChar *)(local_10 +
                                *(long *)(local_10 + 0x10) + (long)*(int *)(lVar1 + 0x18) * 2),
                       *(int *)(lVar1 + 0x14));
      QString::append((QString *)&local_18);
      FUN_001f37ac(aQStack_8);
    }
    *in_x8 = local_18;
    local_18 = &QArrayData::shared_null;
    FUN_001f37ac(&local_10);
    FUN_001f37ac((QString *)&local_18);
  }
  return;
}

