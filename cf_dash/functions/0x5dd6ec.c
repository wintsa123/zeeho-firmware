// 功能：功能未能确认；可见对 QString::trimmed_helper、QString::split 的调用。
// rea decompile_all
// name: FUN_005dd6ec
// address: 0x5dd6ec
// body: available
// range: 0x5dd6ec-0x5dd9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_005dd6ec(QString *param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  char local_21;
  QArrayData *local_20;
  uint *local_18;
  QArrayData *local_10;
  QArrayData *local_8;
  
  QString::trimmed_helper(param_1);
                    /* try { // try from 005dd720 to 005dd747 has its CatchHandler @ 005dd9fc */
  cVar2 = FUN_005dc758(&local_20,0);
  if (cVar2 == '\0') {
    QString::split(&local_18,&local_20,0x3a,0,1);
    bVar4 = false;
    if (local_18[3] == local_18[2]) {
      if (param_2 != 0) {
        local_10 = (QArrayData *)&DAT_006d83d8;
                    /* try { // try from 005dd78c to 005dd78f has its CatchHandler @ 005dd9f8 */
        QString::arg(&local_8,&local_10,param_1,0,0x20);
                    /* try { // try from 005dd79c to 005dd79f has its CatchHandler @ 005dd9f4 */
        FUN_005c2210(param_2,0xe,&local_8);
        if (*(int *)local_8 == 0) {
LAB_005dd7d0:
          QArrayData::deallocate(local_8,2,8);
        }
        else if (*(int *)local_8 != -1) {
          do {
            iVar3 = *(int *)local_8;
            cVar2 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(local_8,0x10);
            if (bVar1) {
              *(int *)local_8 = iVar3 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar3 + -1 == 0) goto LAB_005dd7d0;
        }
        if (*(int *)local_10 == 0) {
LAB_005dd808:
          QArrayData::deallocate(local_10,2,8);
        }
        else if (*(int *)local_10 != -1) {
          do {
            iVar3 = *(int *)local_10;
            cVar2 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(local_10,0x10);
            if (bVar1) {
              *(int *)local_10 = iVar3 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar3 + -1 == 0) goto LAB_005dd808;
        }
      }
    }
    else {
      local_21 = '\0';
      if (1 < *local_18) {
                    /* try { // try from 005dd878 to 005dd897 has its CatchHandler @ 005dda04 */
        FUN_005de678(&local_18,local_18[1]);
      }
      iVar3 = QString::toInt((bool *)(local_18 + (long)(int)local_18[2] * 2 + 4),(int)&local_21);
      if (local_21 == '\0') {
        if (param_2 != 0) {
          local_10 = (QArrayData *)&DAT_006d8428;
                    /* try { // try from 005dd8d4 to 005dd8d7 has its CatchHandler @ 005dd9ec */
          QString::arg(&local_8,&local_10,param_1,0,0x20);
                    /* try { // try from 005dd8e4 to 005dd8e7 has its CatchHandler @ 005dd9b8 */
          FUN_005c2210(param_2,0xe,&local_8);
          if (*(int *)local_8 == 0) {
LAB_005dd990:
            QArrayData::deallocate(local_8,2,8);
          }
          else if (*(int *)local_8 != -1) {
            do {
              iVar3 = *(int *)local_8;
              cVar2 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(local_8,0x10);
              if (bVar4) {
                *(int *)local_8 = iVar3 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar3 + -1 == 0) goto LAB_005dd990;
          }
          if (*(int *)local_10 == 0) {
LAB_005dd9a8:
            QArrayData::deallocate(local_10,2,8);
          }
          else if (*(int *)local_10 != -1) {
            do {
              iVar3 = *(int *)local_10;
              cVar2 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(local_10,0x10);
              if (bVar4) {
                *(int *)local_10 = iVar3 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar3 + -1 == 0) goto LAB_005dd9a8;
          }
          bVar4 = false;
        }
      }
      else {
        bVar4 = iVar3 - 0xdU < 0xb;
      }
    }
    FUN_005b74c8(&local_18);
  }
  else {
    bVar4 = false;
  }
  if (*(int *)local_20 == 0) {
LAB_005dd948:
    QArrayData::deallocate(local_20,2,8);
    return bVar4;
  }
  if (*(int *)local_20 != -1) {
    do {
      iVar3 = *(int *)local_20;
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar1) {
        *(int *)local_20 = iVar3 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar3 + -1 == 0) goto LAB_005dd948;
  }
  return bVar4;
}

