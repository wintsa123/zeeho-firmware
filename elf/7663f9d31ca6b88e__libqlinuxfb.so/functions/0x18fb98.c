// 功能：功能未能确认；可见对 QListData::detach_grow、memcpy 的调用。
// rea decompile_all
// name: FUN_0018fb98
// address: 0x18fb98
// body: available
// range: 0x18fb98-0x18fc9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0018fb98(long *param_1,int param_2,int param_3)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  Data *pDVar7;
  size_t __n;
  long lVar8;
  int local_4;
  
  pvVar1 = (void *)(*param_1 + 0x10 + (long)*(int *)(*param_1 + 8) * 8);
  local_4 = param_2;
  pDVar7 = (Data *)QListData::detach_grow((int *)param_1,(int)&local_4);
  pvVar2 = (void *)(*param_1 + 0x10 + (long)*(int *)(*param_1 + 8) * 8);
  if ((pvVar2 != pvVar1) && (0 < (long)local_4 * 8)) {
    memcpy(pvVar2,pvVar1,(long)local_4 * 8);
  }
  lVar8 = *param_1;
  pvVar1 = (void *)((long)pvVar1 + (long)local_4 * 8);
  lVar3 = (long)*(int *)(lVar8 + 8) * 8 + ((long)local_4 + (long)param_3) * 8;
  pvVar2 = (void *)(lVar8 + 0x10 + lVar3);
  if ((pvVar2 != pvVar1) && (__n = (long)*(int *)(lVar8 + 0xc) * 8 - lVar3, 0 < (long)__n)) {
    memcpy(pvVar2,pvVar1,__n);
  }
  if (*(int *)pDVar7 != 0) {
    if (*(int *)pDVar7 == -1) goto LAB_0018fc58;
    do {
      iVar4 = *(int *)pDVar7;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pDVar7,0x10);
      if (bVar6) {
        *(int *)pDVar7 = iVar4 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar4 + -1 != 0) goto LAB_0018fc58;
  }
  QListData::dispose(pDVar7);
LAB_0018fc58:
  return *param_1 + 0x10 + ((long)local_4 + (long)*(int *)(*param_1 + 8)) * 8;
}

