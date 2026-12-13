// 功能：QV8Engine：停止 Timer。
// rea decompile_all
// name: QV8Engine::stopTimer
// address: 0x3264dc
// body: available
// range: 0x3264dc-0x3265e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV8Engine::stopTimer(QString const&, bool*) */

long __thiscall QV8Engine::stopTimer(QV8Engine *this,QString *param_1,bool *param_2)

{
  QV8Engine *pQVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  
  pQVar1 = this + 0x70;
  plVar3 = (long *)FUN_00327b18(pQVar1,param_1,0);
  lVar4 = *(long *)(this + 0x70);
  if (*plVar3 == lVar4) {
    *param_2 = false;
    return 0;
  }
  *param_2 = true;
  if (*(int *)(lVar4 + 0x14) != 0) {
    FUN_00327a08(pQVar1);
    plVar3 = (long *)FUN_00327b18(pQVar1,param_1,0);
    plVar6 = (long *)*plVar3;
    if (plVar6 != (long *)*(long *)(this + 0x70)) {
      lVar5 = plVar6[3];
      lVar4 = *plVar6;
      FUN_001be5ec(plVar6 + 2);
      QHashData::freeNode(*(void **)(this + 0x70));
      *plVar3 = lVar4;
      lVar4 = *(long *)(this + 0x70);
      iVar2 = *(int *)(lVar4 + 0x14) + -1;
      *(int *)(lVar4 + 0x14) = iVar2;
      if ((iVar2 <= *(int *)(lVar4 + 0x20) >> 3) &&
         (*(short *)(lVar4 + 0x1c) < *(short *)(lVar4 + 0x1e))) {
        QHashData::rehash((int)lVar4);
      }
      goto LAB_0032654c;
    }
  }
  lVar5 = 0;
LAB_0032654c:
  lVar4 = QElapsedTimer::elapsed();
  return lVar4 - lVar5;
}

