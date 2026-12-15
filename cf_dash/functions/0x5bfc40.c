// 功能：功能未能确认；可见对 QListData::detach、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_005bfc40
// address: 0x5bfc40
// body: available
// range: 0x5bfc40-0x5bfd03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005bfc40(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  bool bVar3;
  QVariant *this;
  long lVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  piVar5 = (int *)*param_2;
  *param_1 = (long)piVar5;
  if (*piVar5 == 0) {
    QListData::detach((int)param_1);
    lVar4 = *param_1;
    puVar7 = (undefined8 *)(lVar4 + 0x10 + (long)*(int *)(lVar4 + 8) * 8);
    puVar1 = (undefined8 *)(lVar4 + 0x10 + (long)*(int *)(lVar4 + 0xc) * 8);
    puVar6 = (undefined8 *)(*param_2 + 0x10 + (long)*(int *)(*param_2 + 8) * 8);
    if (puVar1 != puVar7) {
      do {
                    /* try { // try from 005bfccc to 005bfccf has its CatchHandler @ 005bfd04 */
        this = operator_new(0x10);
                    /* try { // try from 005bfcd8 to 005bfcdb has its CatchHandler @ 005bfd38 */
        QVariant::QVariant(this,(QVariant *)*puVar6);
        puVar8 = puVar7 + 1;
        *puVar7 = this;
        puVar6 = puVar6 + 1;
        puVar7 = puVar8;
      } while (puVar1 != puVar8);
    }
    return;
  }
  if (*piVar5 == -1) {
    return;
  }
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
    if (bVar3) {
      *piVar5 = *piVar5 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  return;
}

