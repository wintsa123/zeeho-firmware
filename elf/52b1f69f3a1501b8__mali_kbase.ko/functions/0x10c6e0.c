// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbasep_js_kctx_term
// address: 0x10c6e0
// body: available
// range: 0x10c6e0-0x10c81b inclusive
// range: 0x10c820-0x10c823 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbasep_js_kctx_term(long param_1)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  uint *puVar4;
  long lVar5;
  long *plVar6;
  char cVar7;
  bool bVar8;
  code *pcVar9;
  undefined8 uVar10;
  long *plVar11;
  int iVar12;
  long lVar13;
  
  lVar1 = param_1 + 0x390;
  _mcount();
  lVar13 = *(long *)(param_1 + 8);
  lVar2 = lVar13 + 0x498;
  mutex_lock(lVar2);
  mutex_lock(lVar1);
  uVar10 = _raw_spin_lock_irqsave(lVar13 + 0x2fb0);
  if (*(char *)(lVar13 + 0x2783) != '\0') {
    plVar11 = (long *)(param_1 + 0x3e0);
    iVar12 = 0;
    do {
      lVar5 = *plVar11;
      plVar6 = (long *)plVar11[1];
      iVar12 = iVar12 + 1;
      *(long **)(lVar5 + 8) = plVar6;
      *plVar6 = lVar5;
      *plVar11 = (long)plVar11;
      plVar11[1] = (long)plVar11;
      plVar11 = plVar11 + 2;
    } while (iVar12 < (int)(uint)*(byte *)(lVar13 + 0x2783));
  }
  _raw_spin_unlock_irqrestore(lVar13 + 0x2fb0,uVar10);
  if ((*(uint *)(param_1 + 0xd8) >> 1 & 1) == 0) {
    mutex_unlock(lVar1);
    mutex_unlock(lVar2);
    return;
  }
  if (*(int *)(lVar13 + 0x650) < 1) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0x10c824);
    (*pcVar9)();
  }
  piVar3 = (int *)(lVar13 + 0x650);
  Hint_Prefetch(piVar3,2,0,1);
  do {
    cVar7 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
    if (bVar8) {
      *piVar3 = *piVar3 + -1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  puVar4 = (uint *)(param_1 + 0xd8);
  Hint_Prefetch(puVar4,2,0,1);
  do {
    cVar7 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(puVar4,0x10);
    if (bVar8) {
      *puVar4 = *puVar4 & 0xfffffffd;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  mutex_unlock(lVar1);
  mutex_unlock(lVar2);
  mutex_lock(lVar13 + 0x470);
  kbase_backend_ctx_count_changed(lVar13);
  mutex_unlock(lVar13 + 0x470);
  return;
}

