// 功能：功能未能确认；可见对 QListData::detach_grow、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_005bfd80
// address: 0x5bfd80
// body: available
// range: 0x5bfd80-0x5bfee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_005bfd80(long *param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  long lVar5;
  QVariant *pQVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  int local_4;
  
  puVar12 = (undefined8 *)(*param_1 + 0x10 + (long)*(int *)(*param_1 + 8) * 8);
  local_4 = param_2;
  piVar4 = (int *)QListData::detach_grow((int *)param_1,(int)&local_4);
  lVar7 = *param_1;
  lVar9 = (long)local_4;
  lVar8 = lVar7 + 0x10;
  lVar10 = lVar9 * 8;
  lVar5 = (long)*(int *)(lVar7 + 8) * 8;
  puVar15 = (undefined8 *)(lVar8 + lVar10 + lVar5);
  if (puVar15 != (undefined8 *)(lVar8 + lVar5)) {
    puVar11 = puVar12;
    puVar13 = (undefined8 *)(lVar8 + lVar5);
    do {
                    /* try { // try from 005bfe04 to 005bfe07 has its CatchHandler @ 005bffd4 */
      pQVar6 = operator_new(0x10);
                    /* try { // try from 005bfe10 to 005bfe13 has its CatchHandler @ 005bff8c */
      QVariant::QVariant(pQVar6,(QVariant *)*puVar11);
      puVar14 = puVar13 + 1;
      *puVar13 = pQVar6;
      puVar11 = puVar11 + 1;
      puVar13 = puVar14;
    } while (puVar15 != puVar14);
    lVar7 = *param_1;
    lVar9 = (long)local_4;
    lVar8 = lVar7 + 0x10;
    lVar10 = lVar9 << 3;
    lVar5 = (long)*(int *)(lVar7 + 8) << 3;
  }
  puVar12 = (undefined8 *)((long)puVar12 + lVar10);
  puVar15 = (undefined8 *)(lVar8 + lVar5 + (lVar9 + param_3) * 8);
  puVar11 = (undefined8 *)(lVar8 + (long)*(int *)(lVar7 + 0xc) * 8);
  if (puVar15 != puVar11) {
    do {
                    /* try { // try from 005bfe64 to 005bfe67 has its CatchHandler @ 005bff30 */
      pQVar6 = operator_new(0x10);
                    /* try { // try from 005bfe70 to 005bfe73 has its CatchHandler @ 005bfee8 */
      QVariant::QVariant(pQVar6,(QVariant *)*puVar12);
      puVar13 = puVar15 + 1;
      *puVar15 = pQVar6;
      puVar12 = puVar12 + 1;
      puVar15 = puVar13;
    } while (puVar11 != puVar13);
  }
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_005bfea8;
    do {
      iVar1 = *piVar4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar3) {
        *piVar4 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 != 0) goto LAB_005bfea8;
  }
  FUN_005bb630(piVar4);
LAB_005bfea8:
  return *param_1 + 0x10 + ((long)local_4 + (long)*(int *)(*param_1 + 8)) * 8;
}

