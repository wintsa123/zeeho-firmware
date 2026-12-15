// 功能：功能未能确认；可见对 QMessageLogger::warning、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_005f6bb0
// address: 0x5f6bb0
// body: available
// range: 0x5f6bb0-0x5f7157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005f7114) */
/* WARNING: Removing unreachable block (ram,0x005f7124) */

undefined8 FUN_005f6bb0(undefined8 *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  QTextStream QVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  QArrayData *pQVar8;
  code *pcVar9;
  QArrayData *local_60;
  QArrayData *local_58;
  QArrayData *local_50;
  long *local_48;
  QArrayData *local_40 [2];
  undefined1 auStack_30 [16];
  QArrayData *local_20;
  char *pcStack_18;
  char *local_10;
  char *local_8;
  
  plVar1 = DAT_010140b0;
  if (DAT_010140b0 == (long *)0x0) {
    local_10 = "refreshInterfaseTranslates";
    local_20 = (QArrayData *)0x6400000002;
    pcStack_18 = "../../CfZeehoDashboard/base/translatableobject.cpp";
    local_8 = "default";
    QMessageLogger::warning();
    pQVar8 = local_50;
                    /* try { // try from 005f7080 to 005f7083 has its CatchHandler @ 005f71d8 */
    QString::fromUtf8_helper("refreshInterfaseTranslates m_sysMgr is null",0x2b);
                    /* try { // try from 005f708c to 005f708f has its CatchHandler @ 005f71f4 */
    QTextStream::operator<<((QTextStream *)pQVar8,(QString *)local_40);
    if (*(int *)local_40[0] == 0) {
LAB_005f70f0:
      QArrayData::deallocate(local_40[0],2,8);
      QVar4 = *(QTextStream *)(local_50 + 0x20);
    }
    else {
      if (*(int *)local_40[0] != -1) {
        do {
          iVar3 = *(int *)local_40[0];
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(local_40[0],0x10);
          if (bVar6) {
            *(int *)local_40[0] = iVar3 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar3 + -1 == 0) goto LAB_005f70f0;
      }
      QVar4 = *(QTextStream *)(local_50 + 0x20);
    }
    if (QVar4 != (QTextStream)0x0) {
                    /* try { // try from 005f710c to 005f710f has its CatchHandler @ 005f71d8 */
      QTextStream::operator<<((QTextStream *)local_50,' ');
    }
    QDebug::~QDebug((QDebug *)&local_50);
    return 0;
  }
  local_20 = (QArrayData *)&local_10;
  pcVar9 = *(code **)(*DAT_010140b0 + 0x70);
  FUN_005f5c28(&local_20,"language","");
  local_60 = (QArrayData *)*param_1;
  if (1 < *(int *)local_60 + 1U) {
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_60,0x10);
      if (bVar6) {
        *(int *)local_60 = *(int *)local_60 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
                    /* try { // try from 005f6c2c to 005f6c2f has its CatchHandler @ 005f7278 */
  QString::toUtf8_helper((QString *)&local_60);
  local_40[0] = (QArrayData *)auStack_30;
                    /* try { // try from 005f6c58 to 005f6c5b has its CatchHandler @ 005f722c */
  FUN_005f5c28((QString *)local_40,local_58 + *(long *)(local_58 + 0x10),
               local_58 + *(long *)(local_58 + 0x10) + *(int *)(local_58 + 4));
  if (*(int *)local_58 == 0) {
LAB_005f6c90:
    QArrayData::deallocate(local_58,1,8);
  }
  else if (*(int *)local_58 != -1) {
    do {
      iVar3 = *(int *)local_58;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_58,0x10);
      if (bVar6) {
        *(int *)local_58 = iVar3 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar3 + -1 == 0) goto LAB_005f6c90;
  }
                    /* try { // try from 005f6cb0 to 005f6cb3 has its CatchHandler @ 005f7158 */
  (*pcVar9)((QString *)&local_50,plVar1,&local_20,(QString *)local_40);
  if (local_48 != (long *)0x0) {
    plVar1 = local_48 + 1;
    do {
      lVar7 = *plVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *(int *)plVar1 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*local_48 + 0x10))(local_48);
      piVar2 = (int *)((long)local_48 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*local_48 + 0x18))(local_48);
      }
    }
  }
  if (local_40[0] != (QArrayData *)auStack_30) {
    operator_delete(local_40[0]);
  }
  if (*(int *)local_60 == 0) {
LAB_005f7010:
    QArrayData::deallocate(local_60,2,8);
  }
  else if (*(int *)local_60 != -1) {
    do {
      iVar3 = *(int *)local_60;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_60,0x10);
      if (bVar6) {
        *(int *)local_60 = iVar3 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar3 + -1 == 0) goto LAB_005f7010;
  }
  if (local_20 != (QArrayData *)&local_10) {
    operator_delete(local_20);
  }
  local_60 = (QArrayData *)QString::fromAscii_helper(":/translation/%1.qm",0x13);
                    /* try { // try from 005f6d88 to 005f6d8b has its CatchHandler @ 005f7198 */
  QString::arg((QString *)&local_58,(QString *)&local_60,param_1,0,0x20);
  local_50 = (QArrayData *)&QArrayData::shared_null;
  local_40[0] = (QArrayData *)&QArrayData::shared_null;
  local_20 = (QArrayData *)&QArrayData::shared_null;
                    /* try { // try from 005f6db8 to 005f6dbb has its CatchHandler @ 005f71ac */
  QTranslator::load((QString *)g_app_translator,(QString *)&local_58,(QString *)&local_50,
                    (QString *)local_40);
  if (*(int *)local_20 == 0) {
LAB_005f6ff8:
    QArrayData::deallocate(local_20,2,8);
  }
  else if (*(int *)local_20 != -1) {
    do {
      iVar3 = *(int *)local_20;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar6) {
        *(int *)local_20 = iVar3 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar3 + -1 == 0) goto LAB_005f6ff8;
  }
  if (*(int *)local_40[0] == 0) {
LAB_005f6fe0:
    QArrayData::deallocate(local_40[0],2,8);
  }
  else if (*(int *)local_40[0] != -1) {
    do {
      iVar3 = *(int *)local_40[0];
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_40[0],0x10);
      if (bVar6) {
        *(int *)local_40[0] = iVar3 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar3 + -1 == 0) goto LAB_005f6fe0;
  }
  if (*(int *)local_50 == 0) {
LAB_005f6fc8:
    QArrayData::deallocate(local_50,2,8);
  }
  else if (*(int *)local_50 != -1) {
    do {
      iVar3 = *(int *)local_50;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_50,0x10);
      if (bVar6) {
        *(int *)local_50 = iVar3 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar3 + -1 == 0) goto LAB_005f6fc8;
  }
  if (*(int *)local_58 == 0) {
LAB_005f6fb0:
    QArrayData::deallocate(local_58,2,8);
  }
  else if (*(int *)local_58 != -1) {
    do {
      iVar3 = *(int *)local_58;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_58,0x10);
      if (bVar6) {
        *(int *)local_58 = iVar3 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar3 + -1 == 0) goto LAB_005f6fb0;
  }
  if (*(int *)local_60 == 0) {
LAB_005f6f98:
    QArrayData::deallocate(local_60,2,8);
  }
  else if (*(int *)local_60 != -1) {
    do {
      iVar3 = *(int *)local_60;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_60,0x10);
      if (bVar6) {
        *(int *)local_60 = iVar3 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar3 + -1 == 0) goto LAB_005f6f98;
  }
  QCoreApplication::installTranslator((QTranslator *)g_app_translator);
  FUN_005f69e8();
  FUN_005ff358();
  FUN_005ff000();
  local_10 = "refreshInterfaseTranslates";
  local_20 = (QArrayData *)0x6d00000002;
  pcStack_18 = "../../CfZeehoDashboard/base/translatableobject.cpp";
  local_8 = "default";
  QMessageLogger::debug();
  pQVar8 = local_50;
                    /* try { // try from 005f6ee8 to 005f6eeb has its CatchHandler @ 005f7208 */
  QString::fromUtf8_helper("",0);
                    /* try { // try from 005f6ef4 to 005f6ef7 has its CatchHandler @ 005f7218 */
  QTextStream::operator<<((QTextStream *)pQVar8,(QString *)local_40);
  if (*(int *)local_40[0] == 0) {
LAB_005f6f70:
    QArrayData::deallocate(local_40[0],2,8);
    QVar4 = *(QTextStream *)(local_50 + 0x20);
  }
  else {
    if (*(int *)local_40[0] != -1) {
      do {
        iVar3 = *(int *)local_40[0];
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(local_40[0],0x10);
        if (bVar6) {
          *(int *)local_40[0] = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005f6f70;
    }
    QVar4 = *(QTextStream *)(local_50 + 0x20);
  }
  if (QVar4 != (QTextStream)0x0) {
                    /* try { // try from 005f6f8c to 005f6f8f has its CatchHandler @ 005f7208 */
    QTextStream::operator<<((QTextStream *)local_50,' ');
  }
  QDebug::~QDebug((QDebug *)&local_50);
  return 1;
}

