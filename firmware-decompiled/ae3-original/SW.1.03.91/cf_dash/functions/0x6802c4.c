// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_006802c4
// address: 0x6802c4
// body: available
// range: 0x6802c4-0x68067b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006805bc) */
/* WARNING: Removing unreachable block (ram,0x006805cc) */
/* WARNING: Removing unreachable block (ram,0x0068058c) */
/* WARNING: Removing unreachable block (ram,0x0068059c) */

void FUN_006802c4(void)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  QTextStream QVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  QTextStream *pQVar8;
  long *plVar9;
  QTextStream *local_40;
  QArrayData *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  long *local_20;
  long *local_18;
  char *local_10;
  char *local_8;
  
  local_10 = "onStop";
  local_8 = "default";
  local_20 = (long *)&DAT_8700000002;
  local_18 = (long *)0x6e7620;
  QMessageLogger::debug();
  pQVar8 = local_40;
                    /* try { // try from 00680334 to 00680337 has its CatchHandler @ 006806ac */
  QString::fromUtf8_helper("../../CfZeehoDashboard/page/settings/unlock/unlockpage.cpp",0x3a);
                    /* try { // try from 00680340 to 00680343 has its CatchHandler @ 0068069c */
  QTextStream::operator<<(pQVar8,(QString *)&local_38);
  if (*(int *)local_38 == 0) {
LAB_00680508:
    QArrayData::deallocate(local_38,2,8);
    QVar4 = local_40[0x20];
  }
  else {
    if (*(int *)local_38 != -1) {
      do {
        iVar3 = *(int *)local_38;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(local_38,0x10);
        if (bVar6) {
          *(int *)local_38 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_00680508;
    }
    QVar4 = local_40[0x20];
  }
  if (QVar4 != (QTextStream)0x0) {
                    /* try { // try from 00680528 to 006805f3 has its CatchHandler @ 006806ac */
    QTextStream::operator<<(local_40,' ');
  }
                    /* try { // try from 00680380 to 006803ab has its CatchHandler @ 006806ac */
  QTextStream::operator<<(local_40,0x87);
  if (local_40[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
  pQVar8 = local_40;
  QString::fromUtf8_helper("onStop",6);
                    /* try { // try from 006803b4 to 006803b7 has its CatchHandler @ 0068067c */
  QTextStream::operator<<(pQVar8,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_00680560:
    QArrayData::deallocate(local_30,2,8);
    QVar4 = local_40[0x20];
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar3 = *(int *)local_30;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar6) {
          *(int *)local_30 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_00680560;
    }
    QVar4 = local_40[0x20];
  }
  if (QVar4 != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
  pQVar8 = local_40;
                    /* try { // try from 00680404 to 00680407 has its CatchHandler @ 006806ac */
  QString::fromUtf8_helper("onStop()",8);
                    /* try { // try from 00680410 to 00680413 has its CatchHandler @ 006806d4 */
  QTextStream::operator<<(pQVar8,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_00680538:
    QArrayData::deallocate(local_28,2,8);
    QVar4 = local_40[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar3 = *(int *)local_28;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar6) {
          *(int *)local_28 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_00680538;
    }
    QVar4 = local_40[0x20];
  }
  if (QVar4 != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
  QDebug::~QDebug((QDebug *)&local_40);
  mmi::input::IInputManager::getDefault();
                    /* try { // try from 0068046c to 0068046f has its CatchHandler @ 006806d0 */
  (**(code **)(*local_20 + 0x38))(local_20,2);
  plVar9 = local_18;
  if (local_18 != (long *)0x0) {
    plVar1 = local_18 + 1;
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
      (**(code **)(*local_18 + 0x10))(local_18);
      piVar2 = (int *)((long)plVar9 + 0xc);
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
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
  }
  mmi::input::IInputManager::getDefault();
                    /* try { // try from 006804bc to 006804bf has its CatchHandler @ 006806b4 */
  (**(code **)(*local_20 + 0x38))(local_20,3);
  plVar9 = local_18;
  if (local_18 != (long *)0x0) {
    plVar1 = local_18 + 1;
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
      (**(code **)(*local_18 + 0x10))(local_18);
      piVar2 = (int *)((long)plVar9 + 0xc);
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
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
  }
  return;
}

