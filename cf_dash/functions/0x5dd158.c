// 功能：功能未能确认；可见对 QTime::isValid、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_005dd158
// address: 0x5dd158
// body: available
// range: 0x5dd158-0x5dd3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_005dd158(undefined8 *param_1,undefined8 param_2,long param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int local_1c;
  QArrayData *local_18;
  QArrayData *local_10;
  QArrayData *local_8;
  
  cVar2 = QTime::isValid();
  if (cVar2 == '\0') {
    if (param_3 == 0) goto LAB_005dd1d0;
    local_8 = (QArrayData *)&DAT_006d82e0;
                    /* try { // try from 005dd1a4 to 005dd1a7 has its CatchHandler @ 005dd3bc */
    FUN_005c2210(param_3,0xe,&local_8);
    if (*(int *)local_8 != 0) {
      if (*(int *)local_8 == -1) goto LAB_005dd1d0;
      do {
        iVar4 = *(int *)local_8;
        cVar2 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar1) {
          *(int *)local_8 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 != 0) goto LAB_005dd1d0;
    }
    QArrayData::deallocate(local_8,2,8);
LAB_005dd1d0:
    *param_1 = &QArrayData::shared_null;
    return param_1;
  }
  uVar3 = QTime::hour();
  iVar4 = QTime::minute();
  uVar5 = QTime::second();
  local_18 = (QArrayData *)&QArrayData::shared_null;
  local_1c = 0;
                    /* try { // try from 005dd244 to 005dd2eb has its CatchHandler @ 005dd3a8 */
  cVar2 = FUN_005dcd10(uVar3,iVar4,uVar5,&local_1c,&local_18,param_3);
  if (cVar2 == '\0') {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    local_10 = (QArrayData *)QString::fromAscii_helper("%1:%2",5);
                    /* try { // try from 005dd310 to 005dd313 has its CatchHandler @ 005dd3f0 */
    QString::arg(&local_8,&local_10,(long)local_1c,0,10,0x20);
                    /* try { // try from 005dd32c to 005dd32f has its CatchHandler @ 005dd3d8 */
    QString::arg(param_1,&local_8,(long)iVar4,2,10,0x30);
    if (*(int *)local_8 == 0) {
LAB_005dd360:
      QArrayData::deallocate(local_8,2,8);
    }
    else if (*(int *)local_8 != -1) {
      do {
        iVar4 = *(int *)local_8;
        cVar2 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar1) {
          *(int *)local_8 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 == 0) goto LAB_005dd360;
    }
    if (*(int *)local_10 == 0) {
LAB_005dd398:
      QArrayData::deallocate(local_10,2,8);
    }
    else if (*(int *)local_10 != -1) {
      do {
        iVar4 = *(int *)local_10;
        cVar2 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar1) {
          *(int *)local_10 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 == 0) goto LAB_005dd398;
    }
  }
  if (*(int *)local_18 == 0) {
LAB_005dd2b4:
    QArrayData::deallocate(local_18,2,8);
    return param_1;
  }
  if (*(int *)local_18 != -1) {
    do {
      iVar4 = *(int *)local_18;
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(local_18,0x10);
      if (bVar1) {
        *(int *)local_18 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 + -1 == 0) goto LAB_005dd2b4;
  }
  return param_1;
}

