// 功能：功能未能确认；可见对 QArrayData::deallocate、mmi::input::IInputManager::getDefault 的调用。
// rea decompile_all
// name: FUN_006565c0
// address: 0x6565c0
// body: available
// range: 0x6565c0-0x656a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00656a20) */
/* WARNING: Removing unreachable block (ram,0x00656a30) */

void FUN_006565c0(long param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  QTextStream *pQVar5;
  int iVar6;
  undefined8 uVar7;
  QArrayData *pQVar8;
  long *plVar9;
  code *pcVar10;
  QTextStream *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  char **local_20;
  long *local_18;
  char *local_10;
  char *local_8;
  
  if (*(char *)(param_1 + 0x30) == '\0') {
    return;
  }
  if (*(int *)(*(long *)(param_1 + 0x28) + 4) == 0) {
    return;
  }
  uVar7 = FUN_005ff358();
  FUN_005fef48(uVar7,param_1 + 0x28,param_1 + 0x38);
  *(undefined1 *)(param_1 + 0x30) = 0;
  pQVar8 = *(QArrayData **)(param_1 + 0x28);
  if (pQVar8 != (QArrayData *)&QArrayData::shared_null) {
    *(undefined8 **)(param_1 + 0x28) = &QArrayData::shared_null;
    if (*(int *)pQVar8 == 0) {
LAB_00656a10:
      QArrayData::deallocate(pQVar8,2,8);
    }
    else if (*(int *)pQVar8 != -1) {
      do {
        iVar6 = *(int *)pQVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
        if (bVar3) {
          *(int *)pQVar8 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 + -1 == 0) goto LAB_00656a10;
    }
  }
  plVar9 = (long *)FUN_005efa10();
  if ((long *)*plVar9 == (long *)0x0) {
LAB_0065683c:
    mmi::input::IInputManager::getDefault();
                    /* try { // try from 00656858 to 0065685b has its CatchHandler @ 00656ad0 */
    (**(code **)(*local_20 + 0x28))(local_20,7);
    if (local_18 != (long *)0x0) {
      plVar9 = local_18 + 1;
      do {
        lVar4 = *plVar9;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar9,0x10);
        if (bVar3) {
          *(int *)plVar9 = (int)lVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if ((int)lVar4 == 1) {
        (**(code **)(*local_18 + 0x10))(local_18);
        piVar1 = (int *)((long)local_18 + 0xc);
        do {
          iVar6 = *piVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar6 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar6 == 1) {
          (**(code **)(*local_18 + 0x18))(local_18);
        }
      }
    }
    local_20 = (char **)0x3c00000002;
    local_10 = "hideFloatWindow";
    local_18 = (long *)0x6e61b8;
    local_8 = "default";
    QMessageLogger::debug();
    pQVar5 = local_38;
                    /* try { // try from 00656924 to 00656927 has its CatchHandler @ 00656aa8 */
    QString::fromUtf8_helper("CallFloatPage",0xd);
                    /* try { // try from 00656930 to 00656933 has its CatchHandler @ 00656aec */
    QTextStream::operator<<(pQVar5,(QString *)&local_30);
    if (*(int *)local_30 == 0) {
LAB_00656960:
      QArrayData::deallocate(local_30,2,8);
    }
    else if (*(int *)local_30 != -1) {
      do {
        iVar6 = *(int *)local_30;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar3) {
          *(int *)local_30 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 + -1 == 0) goto LAB_00656960;
    }
    if (local_38[0x20] != (QTextStream)0x0) {
                    /* try { // try from 00656a54 to 00656a67 has its CatchHandler @ 00656aa8 */
      QTextStream::operator<<(local_38,' ');
    }
    pQVar5 = local_38;
                    /* try { // try from 00656990 to 00656993 has its CatchHandler @ 00656aa8 */
    QString::fromUtf8_helper("Unregistered double-click (not on Dashboard)",0x2c);
                    /* try { // try from 0065699c to 0065699f has its CatchHandler @ 00656a8c */
    QTextStream::operator<<(pQVar5,(QString *)&local_28);
    if (*(int *)local_28 == 0) {
LAB_006569d0:
      QArrayData::deallocate(local_28,2,8);
    }
    else if (*(int *)local_28 != -1) {
      do {
        iVar6 = *(int *)local_28;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar3) {
          *(int *)local_28 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 + -1 == 0) goto LAB_006569d0;
    }
    if (local_38[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_38,' ');
    }
    QDebug::~QDebug((QDebug *)&local_38);
  }
  else {
    pcVar10 = *(code **)(*(long *)*plVar9 + 0xc0);
    if (pcVar10 == FUN_00655c34 + 4) {
      local_20 = &local_10;
      FUN_00655b60((string *)&local_20,"CALL_FLOAT_PAGE","");
    }
    else {
      (*pcVar10)((string *)&local_20);
    }
    iVar6 = std::__cxx11::string::compare((string *)&local_20,"MAIN_PAGE");
    if (iVar6 != 0) {
      if (local_20 != &local_10) {
        operator_delete(local_20);
      }
      goto LAB_0065683c;
    }
    if (local_20 != &local_10) {
      operator_delete(local_20);
    }
  }
  local_20 = (char **)0x3e00000002;
  local_18 = (long *)0x6e61b8;
  local_10 = "hideFloatWindow";
  local_8 = "default";
  QMessageLogger::debug();
  pQVar5 = local_38;
                    /* try { // try from 00656730 to 00656733 has its CatchHandler @ 00656a78 */
  QString::fromUtf8_helper("CallFloatPage",0xd);
                    /* try { // try from 0065673c to 0065673f has its CatchHandler @ 00656ac0 */
  QTextStream::operator<<(pQVar5,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_00656818:
    QArrayData::deallocate(local_30,2,8);
  }
  else if (*(int *)local_30 != -1) {
    do {
      iVar6 = *(int *)local_30;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar3) {
        *(int *)local_30 = iVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00656818;
  }
  if (local_38[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006569f8 to 00656a0b has its CatchHandler @ 00656a78 */
    QTextStream::operator<<(local_38,' ');
  }
  pQVar5 = local_38;
                    /* try { // try from 0065678c to 0065678f has its CatchHandler @ 00656a78 */
  QString::fromUtf8_helper("hideFloatWindow done",0x14);
                    /* try { // try from 00656798 to 0065679b has its CatchHandler @ 00656ab0 */
  QTextStream::operator<<(pQVar5,(QString *)&local_28);
  if (*(int *)local_28 != 0) {
    if (*(int *)local_28 == -1) goto LAB_006567c4;
    do {
      iVar6 = *(int *)local_28;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar3) {
        *(int *)local_28 = iVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar6 + -1 != 0) goto LAB_006567c4;
  }
  QArrayData::deallocate(local_28,2,8);
LAB_006567c4:
  if (local_38[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
  QDebug::~QDebug((QDebug *)&local_38);
  return;
}

