// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: QJSValueIterator::name
// address: 0x215200
// body: available
// range: 0x215200-0x2152cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJSValueIterator::name() const */

void QJSValueIterator::name(void)

{
  bool bVar1;
  char cVar2;
  undefined8 *in_x0;
  long lVar3;
  int *piVar4;
  undefined8 *in_x8;
  long *plVar5;
  long lVar6;
  long *plVar7;
  
  plVar7 = (long *)*in_x0;
  cVar2 = FUN_0021513c(plVar7);
  if (cVar2 == '\0') {
    *in_x8 = &QArrayData::shared_null;
    return;
  }
  lVar6 = *plVar7;
  plVar5 = *(long **)(lVar6 + 8);
  if ((long *)plVar7[3] == (long *)0x0) {
    lVar3 = 0;
  }
  else {
    lVar3 = *(long *)plVar7[3];
  }
  *(long **)(lVar6 + 8) = plVar5 + 1;
  *plVar5 = lVar3;
  if (lVar3 != 0) {
    lVar3 = FUN_0023d7c4(plVar5,*(undefined8 *)*in_x0);
    piVar4 = *(int **)(lVar3 + 8);
    if (piVar4 != (int *)0x0) {
      if ((*piVar4 != 0) && (*piVar4 != -1)) {
        do {
          cVar2 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar1) {
            *piVar4 = *piVar4 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      goto LAB_00215280;
    }
  }
  piVar4 = (int *)&QArrayData::shared_null;
LAB_00215280:
  *in_x8 = piVar4;
  *(long **)(lVar6 + 8) = plVar5;
  return;
}

