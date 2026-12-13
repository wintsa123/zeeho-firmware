// 功能：功能未能确认；可见对 goalSeek、QRandomGenerator64::global 的调用。
// rea decompile_all
// name: QQuickStochasticEngine::nextState
// address: 0x387e20
// body: available
// range: 0x387e20-0x387fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStochasticEngine::nextState(int, int) */

int __thiscall
QQuickStochasticEngine::nextState(QQuickStochasticEngine *this,int param_1,int param_2)

{
  QQuickStochasticEngine *pQVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  long local_10;
  long local_8;
  
  iVar3 = goalSeek(this,param_1,param_2,-1);
  if (iVar3 == -1) {
    QRandomGenerator64::global();
    pQVar1 = this + 0x10;
    dVar6 = (double)FUN_003886a4();
    plVar5 = (long *)FUN_00229cc4(pQVar1,param_1);
    local_8 = FUN_00388a7c(*plVar5 + 0x18);
    dVar8 = 0.0;
    while (plVar5 = (long *)FUN_00229cc4(pQVar1,param_1), local_8 != *(long *)(*plVar5 + 0x18) + 8)
    {
      dVar7 = (double)QVariant::toReal((bool *)(local_8 + 0x20));
      dVar8 = dVar8 + dVar7;
      FUN_00388a98(&local_8);
    }
    dVar8 = dVar8 * dVar6;
    plVar5 = (long *)FUN_00229cc4(pQVar1,param_1);
    local_10 = FUN_00388a7c(*plVar5 + 0x18);
    while (plVar5 = (long *)FUN_00229cc4(pQVar1,param_1), local_10 != *(long *)(*plVar5 + 0x18) + 8)
    {
      dVar6 = (double)QVariant::toReal((bool *)(local_10 + 0x20));
      if (dVar8 < dVar6) {
        for (iVar3 = 0; iVar4 = FUN_00229c8c(pQVar1), iVar3 < iVar4; iVar3 = iVar3 + 1) {
          plVar5 = (long *)FUN_00229cc4(pQVar1,iVar3);
          local_8 = *(long *)(*plVar5 + 0x10);
          FUN_0021a4f0();
          cVar2 = ::operator==((QString *)&local_8,(QString *)(local_10 + 0x18));
          FUN_0021a56c((QString *)&local_8);
          if (cVar2 != '\0') {
            return iVar3;
          }
        }
      }
      dVar6 = (double)QVariant::toReal((bool *)(local_10 + 0x20));
      dVar8 = dVar8 - dVar6;
      FUN_00388a98(&local_10);
    }
    iVar3 = param_1;
  }
  return iVar3;
}

