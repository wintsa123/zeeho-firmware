// 功能：功能未能确认；可见对 _mcount、Hint_Prefetch 的调用。
// rea decompile_all
// name: FUN_0010ba88
// address: 0x10ba88
// body: available
// range: 0x10ba88-0x10bb83 inclusive
// range: 0x10bb88-0x10bbab inclusive
// range: 0x10bbb0-0x10bbb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010ba88(long param_1,long param_2,uint param_3)

{
  long lVar1;
  uint *puVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  char cVar7;
  bool bVar8;
  code *pcVar9;
  long *plVar10;
  long lVar11;
  
  _mcount();
  lVar4 = param_2 + ((long)(int)param_3 + 0x3d) * 0x10;
  lVar1 = lVar4 + 0x10;
  if (lVar1 == *(long *)(lVar4 + 0x10)) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0x10bbac);
    (*pcVar9)();
  }
  lVar5 = param_2 + (long)(int)param_3 * 0x10;
  uVar6 = 1 << (ulong)(param_3 & 0x1f);
  lVar11 = *(long *)(lVar5 + 0x3e0);
  plVar10 = *(long **)(lVar5 + 1000);
  *(long **)(lVar11 + 8) = plVar10;
  *plVar10 = lVar11;
  *(long *)(lVar4 + 0x10) = lVar1;
  *(long *)(lVar5 + 1000) = lVar1;
  if (*(uint *)(param_2 + 0x1fe78) != uVar6) {
    *(uint *)(param_2 + 0x1fe78) = *(uint *)(param_2 + 0x1fe78) & (uVar6 ^ 0xffffffff);
    return 0;
  }
  *(int *)(param_1 + 0x64c) = *(int *)(param_1 + 0x64c) + -1;
  if (*(int *)(param_2 + 0x1fe38) != 0) {
    *(uint *)(param_2 + 0x1fe78) = *(uint *)(param_2 + 0x1fe78) & (uVar6 ^ 0xffffffff);
    return 1;
  }
  if ((*(uint *)(param_2 + 0xd8) >> 1 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0x10bbb4);
    (*pcVar9)();
  }
  puVar2 = (uint *)(param_2 + 0xd8);
  Hint_Prefetch(puVar2,2,0,1);
  do {
    cVar7 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(puVar2,0x10);
    if (bVar8) {
      *puVar2 = *puVar2 & 0xfffffffd;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  piVar3 = (int *)(param_1 + 0x650);
  Hint_Prefetch(piVar3,2,0,1);
  do {
    cVar7 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
    if (bVar8) {
      *piVar3 = *piVar3 + -1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  *(uint *)(param_2 + 0x1fe78) = *(uint *)(param_2 + 0x1fe78) & (uVar6 ^ 0xffffffff);
  return 1;
}

