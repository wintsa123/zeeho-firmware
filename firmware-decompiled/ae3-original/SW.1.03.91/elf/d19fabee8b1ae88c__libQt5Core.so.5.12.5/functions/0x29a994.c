// 功能：功能未能确认；可见对 QVariant::toLongLong、QVariant::toReal 的调用。
// rea decompile_all
// name: QAbstractItemModelPrivate::variantLessThan
// address: 0x29a994
// body: available
// range: 0x29a994-0x29aa7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractItemModelPrivate::variantLessThan(QVariant const&, QVariant const&) */

ulong QAbstractItemModelPrivate::variantLessThan(QVariant *param_1,QVariant *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  double dVar6;
  double dVar7;
  QString aQStack_10 [8];
  QString aQStack_8 [8];
  
  uVar1 = FUN_0029943c();
  uVar2 = FUN_0029943c(param_2);
  if (uVar1 < uVar2) {
    uVar1 = uVar2;
  }
  if (uVar1 == 0) {
    lVar3 = ::QVariant::toLongLong(param_1,(bool *)0x0);
    lVar4 = ::QVariant::toLongLong(param_2,(bool *)0x0);
    uVar5 = (ulong)(lVar3 < lVar4);
  }
  else if (uVar1 == 1) {
    dVar6 = (double)::QVariant::toReal(param_1,(bool *)0x0);
    dVar7 = (double)::QVariant::toReal(param_2,(bool *)0x0);
    uVar5 = (ulong)(dVar6 < dVar7);
  }
  else {
    ::QVariant::toString();
                    /* try { // try from 0029a9f0 to 0029a9f3 has its CatchHandler @ 0029aa9c */
    ::QVariant::toString();
                    /* try { // try from 0029aa64 to 0029aa67 has its CatchHandler @ 0029aa80 */
    uVar5 = QString::localeAwareCompare(aQStack_10,aQStack_8);
    uVar5 = uVar5 >> 0x1f & 1;
    FUN_00198570(aQStack_8);
    FUN_00198570(aQStack_10);
  }
  return uVar5;
}

