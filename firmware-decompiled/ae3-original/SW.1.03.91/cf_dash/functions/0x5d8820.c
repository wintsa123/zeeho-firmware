// 功能：功能未能确认；可见对 QListData::detach_grow、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_005d8820
// address: 0x5d8820
// body: available
// range: 0x5d8820-0x5d89e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_005d8820(long *param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  long lVar6;
  QVariant *pQVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  QVariant *pQVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 *puVar16;
  int local_4;
  
  puVar16 = (undefined8 *)(*param_1 + 0x10 + (long)*(int *)(*param_1 + 8) * 8);
  local_4 = param_2;
  piVar5 = (int *)QListData::detach_grow((int *)param_1,(int)&local_4);
  lVar15 = (long)local_4;
  lVar8 = *param_1;
  lVar10 = lVar15 * 8;
  lVar9 = lVar8 + 0x10;
  lVar6 = (long)*(int *)(lVar8 + 8) * 8;
  puVar1 = (undefined8 *)(lVar9 + lVar10 + lVar6);
  if (puVar1 != (undefined8 *)(lVar9 + lVar6)) {
    puVar12 = (undefined8 *)(lVar9 + lVar6);
    puVar14 = puVar16;
    do {
                    /* try { // try from 005d88a4 to 005d88a7 has its CatchHandler @ 005d8b44 */
      pQVar7 = operator_new(0x38);
      pQVar11 = (QVariant *)*puVar14;
                    /* try { // try from 005d88b4 to 005d88b7 has its CatchHandler @ 005d8b24 */
      QVariant::QVariant(pQVar7,pQVar11);
                    /* try { // try from 005d88c8 to 005d88cb has its CatchHandler @ 005d8b2c */
      QVariant::QVariant(pQVar7 + 0x10,pQVar11 + 0x10);
                    /* try { // try from 005d88d4 to 005d88d7 has its CatchHandler @ 005d8acc */
      QVariant::QVariant(pQVar7 + 0x20,pQVar11 + 0x20);
      puVar14 = puVar14 + 1;
      *(undefined8 *)(pQVar7 + 0x30) = *(undefined8 *)(pQVar11 + 0x30);
      puVar13 = puVar12 + 1;
      *puVar12 = pQVar7;
      puVar12 = puVar13;
    } while (puVar1 != puVar13);
    lVar8 = *param_1;
    lVar15 = (long)local_4;
    lVar9 = lVar8 + 0x10;
    lVar10 = lVar15 << 3;
    lVar6 = (long)*(int *)(lVar8 + 8) << 3;
  }
  puVar16 = (undefined8 *)((long)puVar16 + lVar10);
  puVar1 = (undefined8 *)(lVar9 + (long)*(int *)(lVar8 + 0xc) * 8);
  puVar14 = (undefined8 *)(lVar9 + lVar6 + (lVar15 + param_3) * 8);
  if (puVar14 != puVar1) {
    do {
                    /* try { // try from 005d8934 to 005d8937 has its CatchHandler @ 005d8ab8 */
      pQVar7 = operator_new(0x38);
      pQVar11 = (QVariant *)*puVar16;
                    /* try { // try from 005d8944 to 005d8947 has its CatchHandler @ 005d8ab0 */
      QVariant::QVariant(pQVar7,pQVar11);
                    /* try { // try from 005d8958 to 005d895b has its CatchHandler @ 005d8a3c */
      QVariant::QVariant(pQVar7 + 0x10,pQVar11 + 0x10);
                    /* try { // try from 005d8964 to 005d8967 has its CatchHandler @ 005d89e4 */
      QVariant::QVariant(pQVar7 + 0x20,pQVar11 + 0x20);
      puVar16 = puVar16 + 1;
      *(undefined8 *)(pQVar7 + 0x30) = *(undefined8 *)(pQVar11 + 0x30);
      puVar12 = puVar14 + 1;
      *puVar14 = pQVar7;
      puVar14 = puVar12;
    } while (puVar1 != puVar12);
  }
  if (*piVar5 != 0) {
    if (*piVar5 == -1) goto LAB_005d89a4;
    do {
      iVar2 = *piVar5;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar4) {
        *piVar5 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 != 0) goto LAB_005d89a4;
  }
  FUN_005d5610(piVar5);
LAB_005d89a4:
  return *param_1 + 0x10 + ((long)local_4 + (long)*(int *)(*param_1 + 8)) * 8;
}

