// 功能：功能未能确认；可见对 QString::toUpper_helper、QString::trimmed_helper 的调用。
// rea decompile_all
// name: FUN_005dc8b0
// address: 0x5dc8b0
// body: available
// range: 0x5dc8b0-0x5dccaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_005dc8b0(int param_1,uint param_2,uint param_3,int *param_4,QString *param_5,long param_6)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  QArrayData *local_10;
  QArrayData *local_8;
  
  if (param_1 - 1U < 0xc) {
    if (param_2 < 0x3c) {
      if (param_3 < 0x3c) {
        QString::toUpper_helper(param_5);
                    /* try { // try from 005dcb50 to 005dcb53 has its CatchHandler @ 005dccec */
        QString::trimmed_helper((QString *)&local_8);
        if (*(int *)local_8 != 0) {
          if (*(int *)local_8 == -1) goto LAB_005dcb7c;
          do {
            iVar3 = *(int *)local_8;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
            if (bVar2) {
              *(int *)local_8 = iVar3 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar3 + -1 != 0) goto LAB_005dcb7c;
        }
        QArrayData::deallocate(local_8,2,8);
LAB_005dcb7c:
                    /* try { // try from 005dcb9c to 005dcca7 has its CatchHandler @ 005dccc8 */
        iVar3 = QString::compare_helper
                          (local_10 + *(long *)(local_10 + 0x10),*(undefined4 *)(local_10 + 4),
                           &DAT_006d86a0,0xffffffff,1);
        if (((iVar3 == 0) ||
            (iVar3 = QString::compare_helper
                               (local_10 + *(long *)(local_10 + 0x10),*(undefined4 *)(local_10 + 4),
                                &LAB_006d86a8,0xffffffff,1), iVar3 == 0)) ||
           ((iVar3 = QString::compare_helper
                               (local_10 + *(long *)(local_10 + 0x10),*(undefined4 *)(local_10 + 4),
                                &DAT_006d86b0,0xffffffff,1), iVar3 != 0 &&
            (iVar3 = QString::compare_helper
                               (local_10 + *(long *)(local_10 + 0x10),*(undefined4 *)(local_10 + 4),
                                &LAB_006d86b8,0xffffffff,1), iVar3 != 0)))) {
          if (param_1 == 0xc) {
            param_1 = 0;
          }
          *param_4 = param_1;
        }
        else {
          if (param_1 != 0xc) {
            param_1 = param_1 + 0xc;
          }
          *param_4 = param_1;
        }
        if (*(int *)local_10 != 0) {
          if (*(int *)local_10 == -1) {
            return 1;
          }
          do {
            iVar3 = *(int *)local_10;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_10,0x10);
            if (bVar2) {
              *(int *)local_10 = iVar3 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar3 + -1 != 0) {
            return 1;
          }
        }
        QArrayData::deallocate(local_10,2,8);
        return 1;
      }
      if (param_6 == 0) {
        return 0;
      }
      local_10 = (QArrayData *)&DAT_006d8180;
                    /* try { // try from 005dca78 to 005dca7b has its CatchHandler @ 005dcd08 */
      QString::arg(&local_8,&local_10,(long)(int)param_3,0,10,0x20);
                    /* try { // try from 005dca88 to 005dca8b has its CatchHandler @ 005dcd04 */
      FUN_005c2210(param_6,0xe,&local_8);
      if (*(int *)local_8 == 0) {
LAB_005dcab8:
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
        if (iVar3 + -1 == 0) goto LAB_005dcab8;
      }
      if (*(int *)local_10 == 0) goto LAB_005dcb18;
      if (*(int *)local_10 == -1) {
        return 0;
      }
      do {
        iVar3 = *(int *)local_10 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar2) {
          *(int *)local_10 = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    else {
      if (param_6 == 0) {
        return 0;
      }
      local_10 = (QArrayData *)&DAT_006d8130;
                    /* try { // try from 005dc9c0 to 005dc9c3 has its CatchHandler @ 005dccb0 */
      QString::arg(&local_8,&local_10,(long)(int)param_2,0,10,0x20);
                    /* try { // try from 005dc9d0 to 005dc9d3 has its CatchHandler @ 005dccdc */
      FUN_005c2210(param_6,0xe,&local_8);
      if (*(int *)local_8 == 0) {
LAB_005dca00:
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
        if (iVar3 + -1 == 0) goto LAB_005dca00;
      }
      if (*(int *)local_10 == 0) goto LAB_005dcb18;
      if (*(int *)local_10 == -1) {
        return 0;
      }
      do {
        iVar3 = *(int *)local_10 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar2) {
          *(int *)local_10 = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
  }
  else {
    if (param_6 == 0) {
      return 0;
    }
    local_10 = (QArrayData *)&DAT_006d80c0;
                    /* try { // try from 005dc908 to 005dc90b has its CatchHandler @ 005dcd0c */
    QString::arg(&local_8,&local_10,(long)param_1,0,10,0x20);
                    /* try { // try from 005dc918 to 005dc91b has its CatchHandler @ 005dcd00 */
    FUN_005c2210(param_6,0xe,&local_8);
    if (*(int *)local_8 == 0) {
LAB_005dcb00:
      QArrayData::deallocate(local_8,2,8);
      iVar3 = *(int *)local_10;
    }
    else {
      if (*(int *)local_8 != -1) {
        do {
          iVar3 = *(int *)local_8;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = iVar3 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar3 + -1 == 0) goto LAB_005dcb00;
      }
      iVar3 = *(int *)local_10;
    }
    if (iVar3 == 0) goto LAB_005dcb18;
    if (iVar3 == -1) {
      return 0;
    }
    do {
      iVar3 = *(int *)local_10 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar2) {
        *(int *)local_10 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  if (iVar3 != 0) {
    return 0;
  }
LAB_005dcb18:
  QArrayData::deallocate(local_10,2,8);
  return 0;
}

