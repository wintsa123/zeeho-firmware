// 功能：功能未能确认；可见对 strlen、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_005f6338
// address: 0x5f6338
// body: available
// range: 0x5f6338-0x5f6507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_005f6338(undefined8 *param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  size_t sVar7;
  undefined8 uVar8;
  code *pcVar9;
  QArrayData *local_48;
  char *local_40;
  undefined8 uStack_38;
  char local_30 [16];
  QArrayData *local_20 [2];
  QArrayData aQStack_10 [16];
  
  plVar3 = DAT_010140b0;
  local_40 = local_30;
  local_30[0] = '\0';
  uStack_38 = 0;
  if (DAT_010140b0 != (long *)0x0) {
    local_20[0] = aQStack_10;
    pcVar9 = *(code **)(*DAT_010140b0 + 0x78);
                    /* try { // try from 005f6394 to 005f6397 has its CatchHandler @ 005f6550 */
    FUN_005f5c28((QString *)local_20,"language","");
                    /* try { // try from 005f63a4 to 005f63a7 has its CatchHandler @ 005f6530 */
    iVar6 = (*pcVar9)(plVar3,(QString *)local_20,&local_40);
    if (iVar6 == 0) {
      if (local_20[0] != aQStack_10) {
        operator_delete(local_20[0]);
      }
      pcVar4 = local_40;
      iVar6 = (int)uStack_38;
      if (local_40 != (char *)0x0 && iVar6 == -1) {
        sVar7 = strlen(local_40);
        iVar6 = (int)sVar7;
      }
                    /* try { // try from 005f63e8 to 005f63eb has its CatchHandler @ 005f6550 */
      QString::fromUtf8_helper(pcVar4,iVar6);
                    /* try { // try from 005f63f8 to 005f63fb has its CatchHandler @ 005f6508 */
      local_20[0] = (QArrayData *)QString::fromAscii_helper("app_en",6);
      cVar5 = operator==((QString *)&local_48,(QString *)local_20);
      if (*(int *)local_20[0] == 0) {
LAB_005f64e8:
        QArrayData::deallocate(local_20[0],2,8);
      }
      else if (*(int *)local_20[0] != -1) {
        do {
          iVar6 = *(int *)local_20[0];
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
          if (bVar2) {
            *(int *)local_20[0] = iVar6 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar6 + -1 == 0) goto LAB_005f64e8;
      }
      if (*(int *)local_48 == 0) {
LAB_005f64d0:
        QArrayData::deallocate(local_48,2,8);
      }
      else if (*(int *)local_48 != -1) {
        do {
          iVar6 = *(int *)local_48;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_48,0x10);
          if (bVar2) {
            *(int *)local_48 = iVar6 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar6 + -1 == 0) goto LAB_005f64d0;
      }
      if (cVar5 != '\0') {
                    /* try { // try from 005f646c to 005f6497 has its CatchHandler @ 005f6550 */
        uVar8 = QString::fromAscii_helper("app_en",6);
        goto LAB_005f6498;
      }
    }
    else if (local_20[0] != aQStack_10) {
      operator_delete(local_20[0]);
    }
  }
  uVar8 = QString::fromAscii_helper("app_zh",6);
LAB_005f6498:
  *param_1 = uVar8;
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  return param_1;
}

