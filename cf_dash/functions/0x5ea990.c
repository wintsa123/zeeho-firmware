// 功能：功能未能确认；可见对 QListData::detach_grow 的调用。
// rea decompile_all
// name: FUN_005ea990
// address: 0x5ea990
// body: available
// range: 0x5ea990-0x5eab1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_005ea990(long *param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  int local_4;
  
  puVar7 = (undefined8 *)(*param_1 + 0x10 + (long)*(int *)(*param_1 + 8) * 8);
  local_4 = param_2;
  piVar5 = (int *)QListData::detach_grow((int *)param_1,(int)&local_4);
  lVar10 = *param_1;
  lVar12 = lVar10 + 0x10;
  lVar13 = (long)local_4 * 8;
  lVar8 = (long)*(int *)(lVar10 + 8) * 8;
  puVar6 = (undefined8 *)(lVar12 + lVar8);
  puVar1 = (undefined8 *)(lVar12 + lVar13 + lVar8);
  if (puVar1 != puVar6) {
    puVar11 = puVar7;
    do {
      while( true ) {
        piVar9 = (int *)*puVar11;
        *puVar6 = piVar9;
        if (*piVar9 + 1U < 2) break;
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar4) {
            *piVar9 = *piVar9 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        puVar6 = puVar6 + 1;
        puVar11 = puVar11 + 1;
        if (puVar1 == puVar6) goto LAB_005eaa44;
      }
      puVar6 = puVar6 + 1;
      puVar11 = puVar11 + 1;
    } while (puVar1 != puVar6);
LAB_005eaa44:
    lVar10 = *param_1;
    lVar12 = lVar10 + 0x10;
    lVar13 = (long)local_4 << 3;
    lVar8 = (long)*(int *)(lVar10 + 8) << 3;
  }
  puVar7 = (undefined8 *)((long)puVar7 + lVar13);
  puVar1 = (undefined8 *)(lVar12 + (long)*(int *)(lVar10 + 0xc) * 8);
  for (puVar6 = (undefined8 *)(lVar12 + lVar8 + ((long)local_4 + (long)param_3) * 8);
      puVar6 != puVar1; puVar6 = puVar6 + 1) {
    while( true ) {
      piVar9 = (int *)*puVar7;
      *puVar6 = piVar9;
      if (*piVar9 + 1U < 2) break;
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar4) {
          *piVar9 = *piVar9 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
      if (puVar6 == puVar1) goto LAB_005eaac8;
    }
    puVar7 = puVar7 + 1;
  }
LAB_005eaac8:
  if (*piVar5 != 0) {
    if (*piVar5 == -1) goto LAB_005eaaec;
    do {
      iVar2 = *piVar5;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar4) {
        *piVar5 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 != 0) goto LAB_005eaaec;
  }
  FUN_005e5a38();
LAB_005eaaec:
  return *param_1 + 0x10 + ((long)local_4 + (long)*(int *)(*param_1 + 8)) * 8;
}

