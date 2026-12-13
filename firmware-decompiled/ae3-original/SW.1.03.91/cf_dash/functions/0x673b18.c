// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_00673b18
// address: 0x673b18
// body: available
// range: 0x673b18-0x673fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00673f0c) */
/* WARNING: Removing unreachable block (ram,0x00673f1c) */
/* WARNING: Removing unreachable block (ram,0x00673edc) */
/* WARNING: Removing unreachable block (ram,0x00673eec) */

void FUN_00673b18(long param_1)

{
  long *plVar1;
  int *piVar2;
  QTextStream QVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  QTextStream *pQVar7;
  long *plVar8;
  int iVar9;
  QTextStream *local_40;
  QArrayData *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  QArrayData *local_20;
  long *local_18;
  char *local_10;
  char *local_8;
  
  local_20 = (QArrayData *)0x15200000002;
  local_18 = (long *)0x6e71b0;
  local_10 = "restoreProductionSettings";
  local_8 = "default";
  QMessageLogger::debug();
  pQVar7 = local_40;
                    /* try { // try from 00673b88 to 00673b8b has its CatchHandler @ 0067400c */
  QString::fromUtf8_helper
            ("../../CfZeehoDashboard/page/settings/system/systemsettingspage.cpp",0x42);
                    /* try { // try from 00673b94 to 00673b97 has its CatchHandler @ 00673ffc */
  QTextStream::operator<<(pQVar7,(QString *)&local_38);
  if (*(int *)local_38 == 0) {
LAB_00673e58:
    QArrayData::deallocate(local_38,2,8);
    QVar3 = local_40[0x20];
  }
  else {
    if (*(int *)local_38 != -1) {
      do {
        iVar9 = *(int *)local_38;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_38,0x10);
        if (bVar5) {
          *(int *)local_38 = iVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar9 + -1 == 0) goto LAB_00673e58;
    }
    QVar3 = local_40[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
                    /* try { // try from 00673e78 to 00673f57 has its CatchHandler @ 0067400c */
    QTextStream::operator<<(local_40,' ');
  }
                    /* try { // try from 00673bd4 to 00673bfb has its CatchHandler @ 0067400c */
  QTextStream::operator<<(local_40,0x152);
  if (local_40[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
  pQVar7 = local_40;
  QString::fromUtf8_helper("restoreProductionSettings",0x19);
                    /* try { // try from 00673c04 to 00673c07 has its CatchHandler @ 00673fe0 */
  QTextStream::operator<<(pQVar7,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_00673eb0:
    QArrayData::deallocate(local_30,2,8);
    QVar3 = local_40[0x20];
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar9 = *(int *)local_30;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar5) {
          *(int *)local_30 = iVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar9 + -1 == 0) goto LAB_00673eb0;
    }
    QVar3 = local_40[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
  pQVar7 = local_40;
                    /* try { // try from 00673c54 to 00673c57 has its CatchHandler @ 0067400c */
  QString::fromUtf8_helper("restoreProductionSettings",0x19);
                    /* try { // try from 00673c60 to 00673c63 has its CatchHandler @ 00674044 */
  QTextStream::operator<<(pQVar7,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_00673e88:
    QArrayData::deallocate(local_28,2,8);
    QVar3 = local_40[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar9 = *(int *)local_28;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar5) {
          *(int *)local_28 = iVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar9 + -1 == 0) goto LAB_00673e88;
    }
    QVar3 = local_40[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
  QDebug::~QDebug((QDebug *)&local_40);
  (**(code **)(**(long **)(param_1 + 0x60) + 0x68))
            ((QVariant *)&local_20,*(long **)(param_1 + 0x60),5000);
  plVar8 = local_18;
  if (local_18 != (long *)0x0) {
    plVar1 = local_18 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*local_18 + 0x10))(local_18);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar9 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  (**(code **)(**(long **)(param_1 + 0x70) + 0xc0))
            ((QVariant *)&local_20,*(long **)(param_1 + 0x70),5000);
  plVar8 = local_18;
  if (local_18 != (long *)0x0) {
    plVar1 = local_18 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*local_18 + 0x10))(local_18);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar9 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  FUN_00632d10(*(undefined8 *)(param_1 + 0x90),1);
  (**(code **)(**(long **)(param_1 + 0x80) + 8))(*(long **)(param_1 + 0x80),0,5);
  iVar9 = FUN_005f6558();
  if (iVar9 == 0) goto LAB_00673db8;
  local_20 = (QArrayData *)QString::fromAscii_helper("app_zh",6);
                    /* try { // try from 00673d8c to 00673d8f has its CatchHandler @ 00674030 */
  FUN_005f6bb0((QVariant *)&local_20,0);
  if (*(int *)local_20 != 0) {
    if (*(int *)local_20 == -1) goto LAB_00673db8;
    do {
      iVar9 = *(int *)local_20;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar5) {
        *(int *)local_20 = iVar9 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar9 + -1 != 0) goto LAB_00673db8;
  }
  QArrayData::deallocate(local_20,2,8);
LAB_00673db8:
  QVariant::QVariant((QVariant *)&local_20,&LAB_006e7218);
                    /* try { // try from 00673dd4 to 00673dd7 has its CatchHandler @ 0067402c */
  FUN_0068ae18(param_1,0,(QVariant *)&local_20);
  QVariant::~QVariant((QVariant *)&local_20);
  QVariant::QVariant((QVariant *)&local_20,&DAT_006e7220);
                    /* try { // try from 00673dfc to 00673dff has its CatchHandler @ 00674028 */
  FUN_0068ae18(param_1,1,(QVariant *)&local_20);
  QVariant::~QVariant((QVariant *)&local_20);
  QVariant::QVariant((QVariant *)&local_20,&DAT_006e6828);
                    /* try { // try from 00673e24 to 00673e27 has its CatchHandler @ 00674014 */
  FUN_0068ae18(param_1,6,(QVariant *)&local_20);
  QVariant::~QVariant((QVariant *)&local_20);
  FUN_0060c268();
  FUN_006053e0();
  return;
}

