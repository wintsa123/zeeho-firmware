// 功能：功能未能确认；可见对 snprintf、QString::toUtf8_helper 的调用。
// rea decompile_all
// name: FUN_0060fb30
// address: 0x60fb30
// body: available
// range: 0x60fb30-0x610003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0060fb30(long param_1,uint param_2,uint param_3,QString *param_4)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  uint param4;
  long lVar6;
  QArrayData *local_28;
  char acStack_20 [16];
  QArrayData *local_10 [2];
  
  if (param_3 < param_2) {
    param_2 = param_3;
  }
  param4 = (param_2 % 60000) / 1000;
  uVar3 = (param_2 % 3600000) / 60000;
  if (param_2 / 3600000 == 0) {
    snprintf(acStack_20,0x10,"%02d:%02d",uVar3,param4);
  }
  else {
    snprintf(acStack_20,0x10,"%d:%02d:%02d",param_2 / 3600000,uVar3,param4);
  }
  QString::toUtf8_helper(param_4);
  if ((*(uint *)local_10[0] < 2) && (*(long *)(local_10[0] + 0x10) == 0x18)) {
    lVar6 = 0x18;
  }
  else {
                    /* try { // try from 0060fbf8 to 0060fc2b has its CatchHandler @ 00610030 */
    QByteArray::reallocData
              (local_10,*(uint *)(local_10[0] + 4) + 1,
               (ulong)(long)(char)local_10[0][0xb] >> 0x1f & 1);
    lVar6 = *(long *)(local_10[0] + 0x10);
  }
  _mmi_vlog(4,"BTMusicPage",0x172,"onProgressChanged, position: %d, time: %s, title: %s",param_2,
            acStack_20,local_10[0] + lVar6);
  if (*(int *)local_10[0] == 0) {
LAB_0060fd18:
    QArrayData::deallocate(local_10[0],1,8);
    cVar2 = operator==(param_4,(QString *)(param_1 + 0x68));
  }
  else {
    if (*(int *)local_10[0] != -1) {
      do {
        iVar4 = *(int *)local_10[0];
        cVar2 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
        if (bVar1) {
          *(int *)local_10[0] = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 == 0) goto LAB_0060fd18;
    }
    cVar2 = operator==(param_4,(QString *)(param_1 + 0x68));
  }
  if (cVar2 == '\0') {
    if (param_3 == 0) {
      local_10[0] = (QArrayData *)QString::fromAscii_helper("--:--",5);
                    /* try { // try from 0060fe00 to 0060fe03 has its CatchHandler @ 00610044 */
      FUN_0060fa50(param_1,local_10);
      if (*(int *)local_10[0] == 0) {
LAB_0060ff08:
        QArrayData::deallocate(local_10[0],2,8);
      }
      else if (*(int *)local_10[0] != -1) {
        do {
          iVar4 = *(int *)local_10[0];
          cVar2 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
          if (bVar1) {
            *(int *)local_10[0] = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar4 + -1 == 0) goto LAB_0060ff08;
      }
      uVar3 = FUN_0060f2e0(param_1);
      FUN_0060fa30((float)(0.0 / (double)uVar3),param_1);
      local_10[0] = (QArrayData *)QString::fromAscii_helper("--:--",5);
                    /* try { // try from 0060fe64 to 0060fe67 has its CatchHandler @ 00610018 */
      FUN_0060f950(param_1,local_10);
      local_28 = local_10[0];
      if (*(int *)local_10[0] != 0) {
        if (*(int *)local_10[0] == -1) {
          return;
        }
        do {
          iVar4 = *(int *)local_10[0];
          cVar2 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
          if (bVar1) {
            *(int *)local_10[0] = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar4 + -1 != 0) {
          return;
        }
      }
      goto LAB_0060fe94;
    }
    sVar5 = strlen(acStack_20);
    QString::fromUtf8_helper(acStack_20,(int)sVar5);
                    /* try { // try from 0060fc8c to 0060fc8f has its CatchHandler @ 0061004c */
    FUN_0060fa50(param_1,local_10);
    if (*(int *)local_10[0] == 0) {
LAB_0060fef0:
      QArrayData::deallocate(local_10[0],2,8);
    }
    else if (*(int *)local_10[0] != -1) {
      do {
        iVar4 = *(int *)local_10[0];
        cVar2 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
        if (bVar1) {
          *(int *)local_10[0] = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 == 0) goto LAB_0060fef0;
    }
    uVar3 = FUN_0060f2e0(param_1);
    FUN_0060fa30((float)((double)param_2 / (double)uVar3),param_1);
    lVar6 = *(long *)(param_1 + 0x58);
    iVar4 = QString::compare_helper
                      (lVar6 + *(long *)(lVar6 + 0x10),*(undefined4 *)(lVar6 + 4),"--:--",0xffffffff
                       ,1);
    if (iVar4 == 0) {
      snprintf((char *)local_10,0x10,"%d:%02d:%02d",param_3 / 3600000,(param_3 % 3600000) / 60000,
               (param_3 % 60000) / 1000);
      sVar5 = strlen((char *)local_10);
      QString::fromUtf8_helper((char *)local_10,(int)sVar5);
                    /* try { // try from 0060ffd0 to 0060ffd3 has its CatchHandler @ 0061001c */
      FUN_0060f950(param_1,&local_28);
      if (*(int *)local_28 == 0) {
LAB_0060fe94:
        QArrayData::deallocate(local_28,2,8);
        return;
      }
      if (*(int *)local_28 != -1) {
        do {
          iVar4 = *(int *)local_28;
          cVar2 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(local_28,0x10);
          if (bVar1) {
            *(int *)local_28 = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar4 + -1 == 0) goto LAB_0060fe94;
      }
    }
    return;
  }
  local_10[0] = (QArrayData *)QString::fromAscii_helper("--:--",5);
                    /* try { // try from 0060fd54 to 0060fd57 has its CatchHandler @ 00610048 */
  FUN_0060fa50(param_1,local_10);
  if (*(int *)local_10[0] == 0) {
LAB_0060ff20:
    QArrayData::deallocate(local_10[0],2,8);
  }
  else if (*(int *)local_10[0] != -1) {
    do {
      iVar4 = *(int *)local_10[0];
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
      if (bVar1) {
        *(int *)local_10[0] = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 + -1 == 0) goto LAB_0060ff20;
  }
  local_10[0] = (QArrayData *)QString::fromAscii_helper("--:--",5);
                    /* try { // try from 0060fd98 to 0060fd9b has its CatchHandler @ 00610004 */
  FUN_0060f950(param_1,local_10);
  if (*(int *)local_10[0] != 0) {
    if (*(int *)local_10[0] == -1) goto LAB_0060fdc4;
    do {
      iVar4 = *(int *)local_10[0];
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
      if (bVar1) {
        *(int *)local_10[0] = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 + -1 != 0) goto LAB_0060fdc4;
  }
  QArrayData::deallocate(local_10[0],2,8);
LAB_0060fdc4:
  FUN_0060fa30(0,param_1);
  return;
}

