// 功能：功能未能确认；可见对 QString::toUtf8_helper、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_00648bc0
// address: 0x648bc0
// body: available
// range: 0x648bc0-0x648ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00648bc0(ThemeData *param_1,QString *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  QArrayData *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  QString::toUtf8_helper(param_2);
  local_20[0] = auStack_10;
                    /* try { // try from 00648c0c to 00648c0f has its CatchHandler @ 00648ccc */
  FUN_00647a90(local_20,local_28 + *(long *)(local_28 + 0x10),
               local_28 + *(long *)(local_28 + 0x10) + *(int *)(local_28 + 4));
  if (*(int *)local_28 != 0) {
    if (*(int *)local_28 == -1) goto LAB_00648c38;
    do {
      iVar1 = *(int *)local_28;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar3) {
        *(int *)local_28 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 != 0) goto LAB_00648c38;
  }
  QArrayData::deallocate(local_28,1,8);
LAB_00648c38:
                    /* try { // try from 00648c54 to 00648c57 has its CatchHandler @ 00648ca8 */
  _mmi_vlog(3,"ThemeData",0x94,"setBgPath:%s",local_20[0]);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  QString::operator=((QString *)(param_1 + 0x30),param_2);
  ThemeData::signalBgPathUpdated(param_1);
  return;
}

