// 功能：功能未能确认；记录 PageManager 日志“showpage is dialog”。
// rea decompile_all
// name: FUN_005f07a8
// address: 0x5f07a8
// body: available
// range: 0x5f07a8-0x5f103b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f07a8(long *param_1,long *param_2,undefined8 param_3,int param_4,uint param_5,
                 uint param_6)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  QTextStream *pQVar5;
  QArrayData *pQVar6;
  byte bVar7;
  int iVar8;
  long lVar9;
  size_t sVar10;
  long lVar11;
  QArrayData *pQVar12;
  ulong uVar13;
  long *plVar14;
  long *local_68 [2];
  QTextStream *local_58;
  QArrayData *local_50;
  QTextStream *local_48;
  QArrayData *local_40;
  char *local_38;
  char *local_30;
  char *local_28;
  QArrayData *local_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  local_68[0] = param_2;
  if (param_2 == (long *)0x0) {
    local_10 = "showPage";
    local_20 = (QArrayData *)0xbf00000002;
    local_18 = "../../CfZeehoDashboard/base/pagemanager.cpp";
    local_8 = "default";
    QMessageLogger::warning();
    pQVar5 = local_48;
                    /* try { // try from 005f0a3c to 005f0a3f has its CatchHandler @ 005f110c */
    QString::fromUtf8_helper("PageManager::showPage: nPage is null",0x24);
                    /* try { // try from 005f0a48 to 005f0a4b has its CatchHandler @ 005f1064 */
    QTextStream::operator<<(pQVar5,(QString *)&local_40);
    if (*(int *)local_40 != 0) {
      if (*(int *)local_40 == -1) goto LAB_005f0a84;
      do {
        iVar8 = *(int *)local_40;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_40,0x10);
        if (bVar4) {
          *(int *)local_40 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 + -1 != 0) goto LAB_005f0a84;
    }
    QArrayData::deallocate(local_40,2,8);
LAB_005f0a84:
    if (local_48[0x20] != (QTextStream)0x0) {
                    /* try { // try from 005f0d94 to 005f0d97 has its CatchHandler @ 005f110c */
      QTextStream::operator<<(local_48,' ');
    }
    QDebug::~QDebug((QDebug *)&local_48);
    return;
  }
  iVar8 = (**(code **)(*param_2 + 0xe0))(param_2);
  if (iVar8 == 2) {
    _mmi_vlog(6,"PageManager",0xc3,"showpage is dialog");
    FUN_005f05a8(param_1,local_68[0]);
    return;
  }
  if ((long *)*param_1 != (long *)0x0) {
    (**(code **)(*(long *)*param_1 + 0xa8))();
  }
  if (param_4 == 0) {
LAB_005f0958:
    *param_1 = (long)local_68[0];
    plVar14 = (long *)param_1[6];
    if (plVar14 == (long *)param_1[7]) goto LAB_005f0cd8;
  }
  else {
    uVar1 = (param_5 & 0xff ^ 1) & param_6 >> 0x1f;
    uVar2 = ~param_6 >> 0x1f;
    if (uVar1 == 0) {
LAB_005f0878:
      if ((param_4 == 1) && (plVar14 = (long *)param_1[5], (long *)param_1[6] != plVar14)) {
LAB_005f088c:
LAB_005f0898:
        uVar13 = 0;
        do {
          plVar14 = (long *)plVar14[uVar13];
                    /* try { // try from 005f08c4 to 005f08c7 has its CatchHandler @ 005f10b4 */
          (**(code **)(*plVar14 + 0xc0))(&local_40,plVar14);
                    /* try { // try from 005f08dc to 005f08df has its CatchHandler @ 005f113c */
          (**(code **)(*local_68[0] + 0xc0))(&local_20,local_68[0]);
          pQVar12 = local_20;
          bVar7 = 0;
          if ((local_38 == local_18) &&
             ((local_38 == (char *)0x0 ||
              (iVar8 = memcmp(local_40,local_20,(size_t)local_38), iVar8 == 0)))) {
                    /* try { // try from 005f0d14 to 005f0d17 has its CatchHandler @ 005f10c0 */
            bVar7 = (**(code **)(*plVar14 + 0x88))(plVar14);
            bVar7 = bVar7 ^ 1;
            pQVar12 = local_20;
          }
          if (pQVar12 != (QArrayData *)&local_10) {
            operator_delete(pQVar12);
          }
          if (local_40 != (QArrayData *)&local_30) {
            operator_delete(local_40);
          }
          if (bVar7 != 0) {
            (**(code **)(*plVar14 + 0x80))(plVar14);
          }
          plVar14 = (long *)param_1[5];
          uVar13 = uVar13 + 1;
        } while (uVar13 < (ulong)(param_1[6] - (long)plVar14 >> 3));
      }
      if (uVar2 == 0) goto LAB_005f0958;
    }
    else {
      plVar14 = (long *)param_1[5];
      lVar11 = param_1[6] - (long)plVar14 >> 3;
      if (lVar11 == 0) goto LAB_005f0878;
      if ((long *)*plVar14 == local_68[0]) {
        param_6 = 0;
      }
      else {
        lVar9 = 0;
        do {
          lVar9 = lVar9 + 1;
          if (lVar9 == lVar11) {
            if (param_4 != 1) goto LAB_005f0958;
            goto LAB_005f088c;
          }
        } while ((long *)plVar14[lVar9] != local_68[0]);
        param_6 = (uint)lVar9;
      }
      if (param_4 == 1) {
        uVar2 = uVar1;
        goto LAB_005f0898;
      }
    }
    local_20 = (QArrayData *)&DAT_e100000002;
    local_10 = "showPage";
    local_18 = "../../CfZeehoDashboard/base/pagemanager.cpp";
    local_8 = "default";
    QMessageLogger::warning();
    pQVar5 = local_58;
                    /* try { // try from 005f0b18 to 005f0b1b has its CatchHandler @ 005f1134 */
    QString::fromUtf8_helper("PageManager::findIndex: ",0x18);
                    /* try { // try from 005f0b24 to 005f0b27 has its CatchHandler @ 005f10f4 */
    QTextStream::operator<<(pQVar5,(QString *)&local_50);
    if (*(int *)local_50 == 0) {
LAB_005f0b58:
      QArrayData::deallocate(local_50,2,8);
    }
    else if (*(int *)local_50 != -1) {
      do {
        iVar8 = *(int *)local_50;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_50,0x10);
        if (bVar4) {
          *(int *)local_50 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 + -1 == 0) goto LAB_005f0b58;
    }
    if (local_58[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_58,' ');
    }
                    /* try { // try from 005f0b78 to 005f0ba3 has its CatchHandler @ 005f1134 */
    QTextStream::operator<<(local_58,param_6);
    if (local_58[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_58,' ');
    }
    pQVar5 = local_58;
    QString::fromUtf8_helper(" mPages.size(): ",0x10);
                    /* try { // try from 005f0bac to 005f0baf has its CatchHandler @ 005f1124 */
    QTextStream::operator<<(pQVar5,(QString *)&local_48);
    if (*(int *)local_48 == 0) {
LAB_005f0be0:
      QArrayData::deallocate((QArrayData *)local_48,2,8);
    }
    else if (*(int *)local_48 != -1) {
      do {
        iVar8 = *(int *)local_48;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_48,0x10);
        if (bVar4) {
          *(int *)local_48 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 + -1 == 0) goto LAB_005f0be0;
    }
    if (local_58[0x20] != (QTextStream)0x0) {
                    /* try { // try from 005f0da0 to 005f0def has its CatchHandler @ 005f1134 */
      QTextStream::operator<<(local_58,' ');
    }
                    /* try { // try from 005f0c08 to 005f0c33 has its CatchHandler @ 005f1134 */
    QTextStream::operator<<(local_58,param_1[6] - param_1[5] >> 3);
    if (local_58[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_58,' ');
    }
    pQVar5 = local_58;
    QString::fromUtf8_helper(" type: ",7);
                    /* try { // try from 005f0c3c to 005f0c3f has its CatchHandler @ 005f1114 */
    QTextStream::operator<<(pQVar5,(QString *)&local_40);
    if (*(int *)local_40 == 0) {
LAB_005f0c70:
      QArrayData::deallocate(local_40,2,8);
    }
    else if (*(int *)local_40 != -1) {
      do {
        iVar8 = *(int *)local_40;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_40,0x10);
        if (bVar4) {
          *(int *)local_40 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 + -1 == 0) goto LAB_005f0c70;
    }
    if (local_58[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_58,' ');
    }
                    /* try { // try from 005f0c90 to 005f0c93 has its CatchHandler @ 005f1134 */
    QTextStream::operator<<(local_58,param_4);
    if (local_58[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_58,' ');
    }
    QDebug::~QDebug((QDebug *)&local_58);
    if (param_4 == 2) {
      *param_1 = (long)local_68[0];
      (**(code **)(*local_68[0] + 0x90))(local_68[0],param_3);
      (**(code **)(*(long *)*param_1 + 0x98))((long *)*param_1);
      lVar11 = (long)(int)(((int)(param_1[6] - param_1[5] >> 3) + -1) - param_6);
      if (lVar11 != 0) {
        lVar9 = 0;
        do {
          local_40 = (QArrayData *)0xe800000002;
          local_38 = "../../CfZeehoDashboard/base/pagemanager.cpp";
          local_30 = "showPage";
          local_28 = "default";
          QMessageLogger::warning();
          pQVar12 = local_50;
                    /* try { // try from 005f0fb0 to 005f0fb3 has its CatchHandler @ 005f10ac */
          QString::fromUtf8_helper("pop pagename: ",0xe);
                    /* try { // try from 005f0fbc to 005f0fbf has its CatchHandler @ 005f109c */
          QTextStream::operator<<((QTextStream *)pQVar12,(QString *)&local_20);
          if (*(int *)local_20 == 0) {
LAB_005f0fcc:
            QArrayData::deallocate(local_20,2,8);
          }
          else if (*(int *)local_20 != -1) {
            do {
              iVar8 = *(int *)local_20;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
              if (bVar4) {
                *(int *)local_20 = iVar8 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar8 + -1 == 0) goto LAB_005f0fcc;
          }
          if (*(QTextStream *)(local_50 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 005f1000 to 005f1003 has its CatchHandler @ 005f10ac */
            QTextStream::operator<<((QTextStream *)local_50,' ');
          }
                    /* try { // try from 005f0eb4 to 005f0eb7 has its CatchHandler @ 005f10ac */
          (**(code **)(**(long **)(param_1[6] + -8) + 0xc0))
                    ((QString *)&local_20,*(long **)(param_1[6] + -8));
          pQVar6 = local_20;
          pQVar12 = local_50;
          iVar8 = -1;
          if (local_20 != (QArrayData *)0x0) {
            sVar10 = strlen((char *)local_20);
            iVar8 = (int)sVar10;
          }
                    /* try { // try from 005f0ee4 to 005f0ee7 has its CatchHandler @ 005f103c */
          QString::fromUtf8_helper((char *)pQVar6,iVar8);
                    /* try { // try from 005f0ef0 to 005f0ef3 has its CatchHandler @ 005f108c */
          QTextStream::operator<<((QTextStream *)pQVar12,(QString *)&local_48);
          if (*(int *)local_48 == 0) {
LAB_005f0fe0:
            QArrayData::deallocate((QArrayData *)local_48,2,8);
          }
          else if (*(int *)local_48 != -1) {
            do {
              iVar8 = *(int *)local_48;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(local_48,0x10);
              if (bVar4) {
                *(int *)local_48 = iVar8 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar8 + -1 == 0) goto LAB_005f0fe0;
          }
          if (*(QTextStream *)(local_50 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 005f0ff4 to 005f0ff7 has its CatchHandler @ 005f103c */
            QTextStream::operator<<((QTextStream *)local_50,' ');
          }
          if (local_20 != (QArrayData *)&local_10) {
            operator_delete(local_20);
          }
          QDebug::~QDebug((QDebug *)&local_50);
          lVar9 = lVar9 + 1;
          (**(code **)(**(long **)(param_1[6] + -8) + 0x78))(*(long **)(param_1[6] + -8));
          param_1[6] = param_1[6] + -8;
        } while (lVar9 != lVar11);
      }
      FUN_005efba0(param_1);
      return;
    }
    *param_1 = (long)local_68[0];
    plVar14 = (long *)param_1[6];
    if (plVar14 == (long *)param_1[7]) {
LAB_005f0cd8:
      FUN_005f3058(param_1 + 5,plVar14,local_68);
      goto LAB_005f0978;
    }
  }
  *plVar14 = (long)local_68[0];
  param_1[6] = (long)(plVar14 + 1);
LAB_005f0978:
  (**(code **)(*(long *)*param_1 + 0x70))((long *)*param_1,(int)param_1[0x13]);
  (**(code **)(*(long *)*param_1 + 0x90))((long *)*param_1,param_3);
  (**(code **)(*(long *)*param_1 + 0x98))((long *)*param_1);
  FUN_005efba0(param_1);
  return;
}

