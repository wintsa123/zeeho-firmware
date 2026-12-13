// 功能：功能未能确认；可见对 QListData::detach、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_005db8e8
// address: 0x5db8e8
// body: available
// range: 0x5db8e8-0x5db9e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x5db9e4 to 0x5d5610 FUN_005d5610 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005db8e8(long *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  long lVar6;
  QVariant *this;
  QVariant *pQVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  puVar8 = (undefined8 *)(*param_1 + 0x10 + (long)*(int *)(*param_1 + 8) * 8);
  piVar5 = (int *)QListData::detach((int)param_1);
  lVar6 = *param_1;
  puVar9 = (undefined8 *)(lVar6 + 0x10 + (long)*(int *)(lVar6 + 8) * 8);
  puVar1 = (undefined8 *)(lVar6 + 0x10 + (long)*(int *)(lVar6 + 0xc) * 8);
  if (puVar1 != puVar9) {
    do {
                    /* try { // try from 005db944 to 005db947 has its CatchHandler @ 005dba70 */
      this = operator_new(0x38);
      pQVar7 = (QVariant *)*puVar8;
                    /* try { // try from 005db954 to 005db957 has its CatchHandler @ 005dba68 */
      QVariant::QVariant(this,pQVar7);
                    /* try { // try from 005db968 to 005db96b has its CatchHandler @ 005dba40 */
      QVariant::QVariant(this + 0x10,pQVar7 + 0x10);
                    /* try { // try from 005db974 to 005db977 has its CatchHandler @ 005db9e8 */
      QVariant::QVariant(this + 0x20,pQVar7 + 0x20);
      puVar8 = puVar8 + 1;
      *(undefined8 *)(this + 0x30) = *(undefined8 *)(pQVar7 + 0x30);
      puVar10 = puVar9 + 1;
      *puVar9 = this;
      puVar9 = puVar10;
    } while (puVar1 != puVar10);
  }
  if (*piVar5 == 0) {
LAB_005db9d0:
    FUN_005d5610(piVar5);
    return;
  }
  if (*piVar5 != -1) {
    do {
      iVar2 = *piVar5;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar4) {
        *piVar5 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) goto LAB_005db9d0;
  }
  return;
}

