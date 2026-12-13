// 功能：功能未能确认；可见对 QString::fromAscii_helper、QTime::fromString 的调用。
// rea decompile_all
// name: FUN_005dd3f8
// address: 0x5dd3f8
// body: available
// range: 0x5dd3f8-0x5dd5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_005dd3f8(undefined8 *param_1,QString *param_2,long param_3)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined4 local_18 [2];
  QArrayData *local_10;
  QArrayData *local_8;
  
  local_8 = (QArrayData *)QString::fromAscii_helper("HH:mm",5);
                    /* try { // try from 005dd434 to 005dd437 has its CatchHandler @ 005dd5b8 */
  local_18[0] = QTime::fromString(param_2,(QString *)&local_8);
  if (*(int *)local_8 == 0) {
LAB_005dd538:
    QArrayData::deallocate(local_8,2,8);
    cVar3 = QTime::isValid();
  }
  else {
    if (*(int *)local_8 != -1) {
      do {
        iVar1 = *(int *)local_8;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 == 0) goto LAB_005dd538;
    }
    cVar3 = QTime::isValid();
  }
  if (cVar3 != '\0') {
    FUN_005dd158(param_1,local_18,param_3);
    return param_1;
  }
  if (param_3 == 0) goto LAB_005dd50c;
  local_10 = (QArrayData *)&DAT_006d8328;
                    /* try { // try from 005dd4a8 to 005dd4ab has its CatchHandler @ 005dd5d0 */
  QString::arg((QString *)&local_8,&local_10,param_2,0,0x20);
                    /* try { // try from 005dd4b8 to 005dd4bb has its CatchHandler @ 005dd5e4 */
  FUN_005c2210(param_3,0xe,(QString *)&local_8);
  if (*(int *)local_8 == 0) {
LAB_005dd588:
    QArrayData::deallocate(local_8,2,8);
    iVar1 = *(int *)local_10;
  }
  else {
    if (*(int *)local_8 != -1) {
      do {
        iVar1 = *(int *)local_8;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 == 0) goto LAB_005dd588;
    }
    iVar1 = *(int *)local_10;
  }
  if (iVar1 != 0) {
    if (iVar1 == -1) goto LAB_005dd50c;
    do {
      iVar1 = *(int *)local_10;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar2) {
        *(int *)local_10 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 != 0) goto LAB_005dd50c;
  }
  QArrayData::deallocate(local_10,2,8);
LAB_005dd50c:
  *param_1 = &QArrayData::shared_null;
  return param_1;
}

