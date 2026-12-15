// 功能：功能未能确认；记录 BaseApplication 日志“Directory not exists:”。
// rea decompile_all
// name: FUN_005e86e0
// address: 0x5e86e0
// body: available
// range: 0x5e86e0-0x5e8da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_005e86e0(QString *param_1,long *param_2)

{
  int iVar1;
  QTextStream QVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  QArrayData *this;
  char cVar6;
  char cVar7;
  uint *puVar8;
  QDir aQStack_50 [8];
  uint *local_48;
  QArrayData *local_40;
  QArrayData *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  QArrayData *local_20;
  char *pcStack_18;
  char *local_10;
  char *pcStack_8;
  
  QDir::QDir(aQStack_50,param_1);
                    /* try { // try from 005e8714 to 005e876f has its CatchHandler @ 005e8f18 */
  cVar6 = QDir::exists();
  if (cVar6 == '\0') {
    _mmi_vlog(6,"BaseApplication",0x3a,"Directory not exists:");
    goto LAB_005e8740;
  }
  QDir::setFilter(aQStack_50,2);
  local_28 = (QArrayData *)&QListData::shared_null;
                    /* try { // try from 005e8788 to 005e878b has its CatchHandler @ 005e8f0c */
  local_20 = (QArrayData *)QString::fromAscii_helper("*.rcc",5);
                    /* try { // try from 005e87a0 to 005e87af has its CatchHandler @ 005e8eb0 */
  FUN_005eab20((QString *)&local_28,(QString *)&local_20);
  QDir::setNameFilters((QStringList *)aQStack_50);
  if (*(int *)local_20 == 0) {
LAB_005e87e0:
    QArrayData::deallocate(local_20,2,8);
  }
  else if (*(int *)local_20 != -1) {
    do {
      iVar1 = *(int *)local_20;
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar5) {
        *(int *)local_20 = iVar1 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar1 + -1 == 0) goto LAB_005e87e0;
  }
  FUN_005b74c8((QString *)&local_28);
                    /* try { // try from 005e8810 to 005e8813 has its CatchHandler @ 005e8f18 */
  QDir::entryInfoList(&local_48,aQStack_50,0xffffffff);
  if (1 < *local_48) {
                    /* try { // try from 005e882c to 005e882f has its CatchHandler @ 005e8e54 */
    FUN_005ec8c8(&local_48,local_48[1]);
  }
  puVar8 = local_48 + (long)(int)local_48[2] * 2 + 4;
  if (1 < *local_48) {
                    /* try { // try from 005e8d94 to 005e8d97 has its CatchHandler @ 005e8e54 */
    FUN_005ec8c8(&local_48,local_48[1]);
  }
  uVar3 = local_48[3];
  if (puVar8 != local_48 + (long)(int)uVar3 * 2 + 4) {
    do {
      local_28 = *(QArrayData **)param_1;
      if (1 < *(int *)local_28 + 1U) {
        do {
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_28,0x10);
          if (bVar5) {
            *(int *)local_28 = *(int *)local_28 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
                    /* try { // try from 005e88ac to 005e88af has its CatchHandler @ 005e8e5c */
      QString::fromUtf8_helper("/",1);
                    /* try { // try from 005e88b8 to 005e88bb has its CatchHandler @ 005e8e78 */
      QString::append((QString *)&local_28);
      if (*(int *)local_20 == 0) {
LAB_005e8b58:
        QArrayData::deallocate(local_20,2,8);
      }
      else if (*(int *)local_20 != -1) {
        do {
          iVar1 = *(int *)local_20;
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_20,0x10);
          if (bVar5) {
            *(int *)local_20 = iVar1 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar1 + -1 == 0) goto LAB_005e8b58;
      }
                    /* try { // try from 005e88ec to 005e88ef has its CatchHandler @ 005e8e00 */
      QFileInfo::fileName();
      local_40 = local_28;
      if (1 < *(int *)local_28 + 1U) {
        do {
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_28,0x10);
          if (bVar5) {
            *(int *)local_28 = *(int *)local_28 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
                    /* try { // try from 005e8910 to 005e8913 has its CatchHandler @ 005e8e20 */
      QString::append((QString *)&local_40);
      if (*(int *)local_20 == 0) {
LAB_005e8b88:
        QArrayData::deallocate(local_20,2,8);
      }
      else if (*(int *)local_20 != -1) {
        do {
          iVar1 = *(int *)local_20;
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_20,0x10);
          if (bVar5) {
            *(int *)local_20 = iVar1 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar1 + -1 == 0) goto LAB_005e8b88;
      }
      if (*(int *)local_28 == 0) {
LAB_005e8b70:
        QArrayData::deallocate(local_28,2,8);
      }
      else if (*(int *)local_28 != -1) {
        do {
          iVar1 = *(int *)local_28;
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_28,0x10);
          if (bVar5) {
            *(int *)local_28 = iVar1 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar1 + -1 == 0) goto LAB_005e8b70;
      }
      if (*(int *)(*param_2 + 0xc) == *(int *)(*param_2 + 8)) {
LAB_005e8a38:
        local_20 = (QArrayData *)&QArrayData::shared_null;
                    /* try { // try from 005e8a48 to 005e8a4b has its CatchHandler @ 005e8e8c */
        cVar7 = QResource::registerResource((QString *)&local_40,(QString *)&local_20);
        if (*(int *)local_20 == 0) {
LAB_005e8ba0:
          QArrayData::deallocate(local_20,2,8);
          if (cVar7 == '\0') goto LAB_005e8bb8;
LAB_005e8a7c:
                    /* try { // try from 005e8a8c to 005e8a8f has its CatchHandler @ 005e8e38 */
          QString::toUtf8_helper((QString *)&local_40);
          local_20 = (QArrayData *)&local_10;
                    /* try { // try from 005e8ab0 to 005e8ab3 has its CatchHandler @ 005e8ecc */
          FUN_005e5960((QString *)&local_20,local_38 + *(long *)(local_38 + 0x10),
                       local_38 + *(long *)(local_38 + 0x10) + *(int *)(local_38 + 4));
          if (*(int *)local_38 == 0) {
LAB_005e8d30:
            QArrayData::deallocate(local_38,1,8);
          }
          else if (*(int *)local_38 != -1) {
            do {
              iVar1 = *(int *)local_38;
              cVar7 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(local_38,0x10);
              if (bVar5) {
                *(int *)local_38 = iVar1 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar1 + -1 == 0) goto LAB_005e8d30;
          }
                    /* try { // try from 005e8af8 to 005e8afb has its CatchHandler @ 005e8edc */
          _mmi_vlog(6,"BaseApplication",0x4c,"Load RCC success:%s",local_20);
          if (local_20 != (QArrayData *)&local_10) {
            operator_delete(local_20);
          }
        }
        else {
          if (*(int *)local_20 != -1) {
            do {
              iVar1 = *(int *)local_20;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(local_20,0x10);
              if (bVar5) {
                *(int *)local_20 = iVar1 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar1 + -1 == 0) goto LAB_005e8ba0;
          }
          if (cVar7 != '\0') goto LAB_005e8a7c;
LAB_005e8bb8:
                    /* try { // try from 005e8bc0 to 005e8bc3 has its CatchHandler @ 005e8e38 */
          QString::toUtf8_helper((QString *)&local_40);
          local_20 = (QArrayData *)&local_10;
                    /* try { // try from 005e8be4 to 005e8be7 has its CatchHandler @ 005e8efc */
          FUN_005e5960((QString *)&local_20,local_30 + *(long *)(local_30 + 0x10),
                       local_30 + *(long *)(local_30 + 0x10) + *(int *)(local_30 + 4));
          if (*(int *)local_30 == 0) {
LAB_005e8d70:
            QArrayData::deallocate(local_30,1,8);
          }
          else if (*(int *)local_30 != -1) {
            do {
              iVar1 = *(int *)local_30;
              cVar6 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(local_30,0x10);
              if (bVar5) {
                *(int *)local_30 = iVar1 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            if (iVar1 + -1 == 0) goto LAB_005e8d70;
          }
                    /* try { // try from 005e8c2c to 005e8c2f has its CatchHandler @ 005e8da8 */
          _mmi_vlog(6,"BaseApplication",0x4e,"Load RCC failed:%s",local_20);
          if (local_20 != (QArrayData *)&local_10) {
            operator_delete(local_20);
          }
          local_20 = (QArrayData *)0x4f00000002;
          pcStack_18 = "../../CfZeehoDashboard/base/baseapplication.cpp";
          local_10 = "loadRccResources";
          pcStack_8 = "default";
                    /* try { // try from 005e8c74 to 005e8c77 has its CatchHandler @ 005e8e38 */
          QMessageLogger::debug();
          this = local_30;
                    /* try { // try from 005e8c90 to 005e8c93 has its CatchHandler @ 005e8e90 */
          QString::fromUtf8_helper("Load RCC failed:",0x10);
                    /* try { // try from 005e8c9c to 005e8c9f has its CatchHandler @ 005e8ea0 */
          QTextStream::operator<<((QTextStream *)this,(QString *)&local_28);
          if (*(int *)local_28 == 0) {
LAB_005e8d48:
            QArrayData::deallocate(local_28,2,8);
            QVar2 = *(QTextStream *)(local_30 + 0x20);
          }
          else {
            if (*(int *)local_28 != -1) {
              do {
                iVar1 = *(int *)local_28;
                cVar6 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(local_28,0x10);
                if (bVar5) {
                  *(int *)local_28 = iVar1 + -1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              if (iVar1 + -1 == 0) goto LAB_005e8d48;
            }
            QVar2 = *(QTextStream *)(local_30 + 0x20);
          }
          if (QVar2 != (QTextStream)0x0) {
            QTextStream::operator<<((QTextStream *)local_30,' ');
          }
                    /* try { // try from 005e8ce8 to 005e8d87 has its CatchHandler @ 005e8e90 */
          QDebug::putString((QChar *)&local_30,(ulong)(local_40 + *(long *)(local_40 + 0x10)));
          if (*(QTextStream *)(local_30 + 0x20) != (QTextStream)0x0) {
            QTextStream::operator<<((QTextStream *)local_30,' ');
          }
          cVar6 = '\0';
          QDebug::~QDebug((QDebug *)&local_30);
        }
        if (*(int *)local_40 == 0) goto LAB_005e8b40;
        if (*(int *)local_40 != -1) {
          do {
            iVar1 = *(int *)local_40 + -1;
            cVar7 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(local_40,0x10);
            if (bVar5) {
              *(int *)local_40 = iVar1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
joined_r0x005e8b34:
          if (iVar1 == 0) goto LAB_005e8b40;
        }
      }
      else {
                    /* try { // try from 005e897c to 005e897f has its CatchHandler @ 005e8e38 */
        QFileInfo::fileName();
                    /* try { // try from 005e898c to 005e898f has its CatchHandler @ 005e8e40 */
        cVar7 = QtPrivate::QStringList_contains(param_2,(QString *)&local_20,1);
        if (*(int *)local_20 == 0) {
LAB_005e8d10:
          QArrayData::deallocate(local_20,2,8);
        }
        else if (*(int *)local_20 != -1) {
          do {
            iVar1 = *(int *)local_20;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(local_20,0x10);
            if (bVar5) {
              *(int *)local_20 = iVar1 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar1 + -1 == 0) goto LAB_005e8d10;
        }
        if (cVar7 != '\0') goto LAB_005e8a38;
        if (*(int *)local_40 != 0) {
          if (*(int *)local_40 != -1) {
            do {
              iVar1 = *(int *)local_40 + -1;
              cVar7 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(local_40,0x10);
              if (bVar5) {
                *(int *)local_40 = iVar1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            goto joined_r0x005e8b34;
          }
          goto LAB_005e89e8;
        }
LAB_005e8b40:
        QArrayData::deallocate(local_40,2,8);
      }
LAB_005e89e8:
      puVar8 = puVar8 + 2;
    } while (local_48 + (long)(int)uVar3 * 2 + 4 != puVar8);
  }
  FUN_005ea820(&local_48);
LAB_005e8740:
  QDir::~QDir(aQStack_50);
  return cVar6;
}

