// 功能：功能未能确认；可见对 QString::trimmed_helper、QString::toLower_helper 的调用。
// rea decompile_all
// name: FUN_005dbe48
// address: 0x5dbe48
// body: available
// range: 0x5dbe48-0x5dc11f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005dbe48(QString *param_1,undefined1 *param_2,long param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  QArrayData *local_18;
  QArrayData *local_10;
  QArrayData *local_8;
  
  QString::trimmed_helper(param_1);
                    /* try { // try from 005dbe80 to 005dbe83 has its CatchHandler @ 005dc150 */
  QString::toLower_helper((QString *)&local_8);
  if (*(int *)local_8 == 0) {
LAB_005dbf30:
    QArrayData::deallocate(local_8,2,8);
  }
  else if (*(int *)local_8 != -1) {
    do {
      iVar3 = *(int *)local_8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar2) {
        *(int *)local_8 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 + -1 == 0) goto LAB_005dbf30;
  }
                    /* try { // try from 005dbed0 to 005dc047 has its CatchHandler @ 005dc164 */
  iVar3 = QString::compare_helper
                    (local_18 + *(long *)(local_18 + 0x10),*(undefined4 *)(local_18 + 4),
                     &LAB_006d8658,0xffffffff,1);
  if (((iVar3 == 0) ||
      (iVar3 = QString::compare_helper
                         (local_18 + *(long *)(local_18 + 0x10),*(undefined4 *)(local_18 + 4),
                          &DAT_006d8660,0xffffffff,1), iVar3 == 0)) ||
     (iVar3 = QString::compare_helper
                        (local_18 + *(long *)(local_18 + 0x10),*(undefined4 *)(local_18 + 4),
                         &DAT_006d5940,0xffffffff,1), iVar3 == 0)) {
    uVar4 = 1;
    *param_2 = 1;
  }
  else {
    iVar3 = QString::compare_helper
                      (local_18 + *(long *)(local_18 + 0x10),*(undefined4 *)(local_18 + 4),"false",
                       0xffffffff,1);
    if (((iVar3 == 0) ||
        (iVar3 = QString::compare_helper
                           (local_18 + *(long *)(local_18 + 0x10),*(undefined4 *)(local_18 + 4),
                            &DAT_006d8670,0xffffffff,1), iVar3 == 0)) ||
       (iVar3 = QString::compare_helper
                          (local_18 + *(long *)(local_18 + 0x10),*(undefined4 *)(local_18 + 4),"0",
                           0xffffffff,1), iVar3 == 0)) {
      *param_2 = 0;
      uVar4 = 1;
    }
    else {
      if (param_3 != 0) {
        local_10 = (QArrayData *)&DAT_006d7fc0;
                    /* try { // try from 005dc078 to 005dc07b has its CatchHandler @ 005dc148 */
        QString::arg((QString *)&local_8,&local_10,param_1,0,0x20);
                    /* try { // try from 005dc088 to 005dc08b has its CatchHandler @ 005dc120 */
        FUN_005c2210(param_3,0xe,(QString *)&local_8);
        if (*(int *)local_8 == 0) {
LAB_005dc0fc:
          QArrayData::deallocate(local_8,2,8);
        }
        else if (*(int *)local_8 != -1) {
          do {
            iVar3 = *(int *)local_8;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
            if (bVar2) {
              *(int *)local_8 = iVar3 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar3 + -1 == 0) goto LAB_005dc0fc;
        }
        if (*(int *)local_10 == 0) {
LAB_005dc110:
          QArrayData::deallocate(local_10,2,8);
        }
        else if (*(int *)local_10 != -1) {
          do {
            iVar3 = *(int *)local_10;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_10,0x10);
            if (bVar2) {
              *(int *)local_10 = iVar3 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar3 + -1 == 0) goto LAB_005dc110;
        }
      }
      uVar4 = 0;
    }
  }
  if (*(int *)local_18 == 0) {
LAB_005dbf44:
    QArrayData::deallocate(local_18,2,8);
    return uVar4;
  }
  if (*(int *)local_18 != -1) {
    do {
      iVar3 = *(int *)local_18;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
      if (bVar2) {
        *(int *)local_18 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 + -1 == 0) goto LAB_005dbf44;
  }
  return uVar4;
}

