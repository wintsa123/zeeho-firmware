// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QDebug::resetFormat 的调用。
// rea decompile_all
// name: qt_QMetaEnum_flagDebugOperator
// address: 0x250730
// body: available
// range: 0x250730-0x250733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_QMetaEnum_flagDebugOperator(QDebug&, unsigned long, int) */

void qt_QMetaEnum_flagDebugOperator(QDebug *param_1,ulong param_2,int param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulong uVar4;
  QDebugStateSaver aQStack_8 [8];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_8,param_1);
  QDebug::resetFormat((QDebug *)param_1);
  *(undefined1 *)(*(long *)param_1 + 0x20) = 0;
  puVar2 = (undefined8 *)FUN_0019f0fc(param_1,"QFlags(");
  hex((QTextStream *)*puVar2);
  showbase((QTextStream *)*puVar2);
  bVar1 = false;
  uVar4 = 0;
  while (uVar4 < param_2 * 8) {
    uVar3 = (uint)uVar4;
    if ((param_3 >> (uVar3 & 0x1f) & 1U) != 0) {
      if (bVar1) {
        FUN_0019f0ac(param_1,0x7c);
      }
      QTextStream::operator<<(*(QTextStream **)param_1,1 << (ulong)(uVar3 & 0x1f));
      FUN_0019f078(param_1);
      bVar1 = true;
    }
    uVar4 = (ulong)(uVar3 + 1);
  }
  FUN_0019f0ac(param_1,0x29);
  QDebugStateSaver::~QDebugStateSaver(aQStack_8);
  return;
}

