// 功能：功能未能确认；可见对 QString::toUtf8_helper、QByteArray::reallocData 的调用。
// rea decompile_all
// name: FUN_0069b528
// address: 0x69b528
// body: available
// range: 0x69b528-0x69b663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0069b528(BTMusicPage *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  QArrayData *local_10;
  QArrayData *local_8;
  
  FUN_00617768();
  FUN_0060f2e8((QString *)&local_10);
                    /* try { // try from 0069b558 to 0069b55b has its CatchHandler @ 0069b664 */
  QString::toUtf8_helper((QString *)&local_10);
  if ((*(uint *)local_8 < 2) && (*(long *)(local_8 + 0x10) == 0x18)) {
    lVar4 = 0x18;
  }
  else {
                    /* try { // try from 0069b580 to 0069b5ab has its CatchHandler @ 0069b678 */
    QByteArray::reallocData
              (&local_8,*(uint *)(local_8 + 4) + 1,(ulong)(long)(char)local_8[0xb] >> 0x1f & 1);
    lVar4 = *(long *)(local_8 + 0x10);
  }
  _mmi_vlog(6,"BTMusicPage",0x160,"updateDurationText: %s",local_8 + lVar4);
  if (*(int *)local_8 == 0) {
LAB_0069b620:
    QArrayData::deallocate(local_8,1,8);
  }
  else if (*(int *)local_8 != -1) {
    do {
      iVar1 = *(int *)local_8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar3) {
        *(int *)local_8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) goto LAB_0069b620;
  }
                    /* try { // try from 0069b5e0 to 0069b5e3 has its CatchHandler @ 0069b664 */
  BTMusicPage::setDurationText(param_1,(QString *)&local_10);
  if (*(int *)local_10 == 0) {
LAB_0069b634:
    QArrayData::deallocate(local_10,2,8);
    return;
  }
  if (*(int *)local_10 != -1) {
    do {
      iVar1 = *(int *)local_10;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar3) {
        *(int *)local_10 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) goto LAB_0069b634;
  }
  return;
}

