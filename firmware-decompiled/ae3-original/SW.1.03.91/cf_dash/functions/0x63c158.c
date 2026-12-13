// 功能：功能未能确认；可见对 QListData::detach_grow、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_0063c158
// address: 0x63c158
// body: available
// range: 0x63c158-0x63c2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0063c158(long *param_1,int param_2,int param_3)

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
  QVariant *pQVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  int local_4;
  
  puVar13 = (undefined8 *)(*param_1 + 0x10 + (long)*(int *)(*param_1 + 8) * 8);
  local_4 = param_2;
  piVar4 = (int *)QListData::detach_grow((int *)param_1,(int)&local_4);
  lVar7 = *param_1;
  lVar9 = (long)local_4;
  lVar8 = lVar7 + 0x10;
  lVar11 = lVar9 * 8;
  lVar5 = (long)*(int *)(lVar7 + 8) * 8;
  puVar16 = (undefined8 *)(lVar8 + lVar11 + lVar5);
  if (puVar16 != (undefined8 *)(lVar8 + lVar5)) {
    puVar12 = puVar13;
    puVar14 = (undefined8 *)(lVar8 + lVar5);
    do {
                    /* try { // try from 0063c1dc to 0063c1df has its CatchHandler @ 0063c404 */
      pQVar6 = operator_new(0x28);
      pQVar10 = (QVariant *)*puVar12;
                    /* try { // try from 0063c1ec to 0063c1ef has its CatchHandler @ 0063c3b4 */
      QVariant::QVariant(pQVar6,pQVar10);
                    /* try { // try from 0063c1f8 to 0063c1fb has its CatchHandler @ 0063c428 */
      QVariant::QVariant(pQVar6 + 0x10,pQVar10 + 0x10);
      puVar12 = puVar12 + 1;
      *(undefined8 *)(pQVar6 + 0x20) = *(undefined8 *)(pQVar10 + 0x20);
      puVar15 = puVar14 + 1;
      *puVar14 = pQVar6;
      puVar14 = puVar15;
    } while (puVar16 != puVar15);
    lVar7 = *param_1;
    lVar9 = (long)local_4;
    lVar8 = lVar7 + 0x10;
    lVar11 = lVar9 << 3;
    lVar5 = (long)*(int *)(lVar7 + 8) << 3;
  }
  puVar13 = (undefined8 *)((long)puVar13 + lVar11);
  puVar16 = (undefined8 *)(lVar8 + lVar5 + (lVar9 + param_3) * 8);
  puVar12 = (undefined8 *)(lVar8 + (long)*(int *)(lVar7 + 0xc) * 8);
  if (puVar16 != puVar12) {
    do {
                    /* try { // try from 0063c254 to 0063c257 has its CatchHandler @ 0063c3b0 */
      pQVar6 = operator_new(0x28);
      pQVar10 = (QVariant *)*puVar13;
                    /* try { // try from 0063c264 to 0063c267 has its CatchHandler @ 0063c348 */
      QVariant::QVariant(pQVar6,pQVar10);
                    /* try { // try from 0063c270 to 0063c273 has its CatchHandler @ 0063c2f0 */
      QVariant::QVariant(pQVar6 + 0x10,pQVar10 + 0x10);
      puVar13 = puVar13 + 1;
      *(undefined8 *)(pQVar6 + 0x20) = *(undefined8 *)(pQVar10 + 0x20);
      puVar14 = puVar16 + 1;
      *puVar16 = pQVar6;
      puVar16 = puVar14;
    } while (puVar12 != puVar14);
  }
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_0063c2b0;
    do {
      iVar1 = *piVar4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar3) {
        *piVar4 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 != 0) goto LAB_0063c2b0;
  }
  FUN_0063a1f8(piVar4);
LAB_0063c2b0:
  return *param_1 + 0x10 + ((long)local_4 + (long)*(int *)(*param_1 + 8)) * 8;
}

