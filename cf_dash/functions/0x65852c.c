// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_0065852c
// address: 0x65852c
// body: available
// range: 0x65852c-0x658a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006589e4) */
/* WARNING: Removing unreachable block (ram,0x006589f4) */

undefined8 FUN_0065852c(long param_1,uint param_2,uint param_3)

{
  long *plVar1;
  int *piVar2;
  undefined4 uVar3;
  QTextStream QVar4;
  char cVar5;
  bool bVar6;
  QTextStream *pQVar7;
  int iVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long *plVar13;
  QTextStream *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  undefined8 *local_20;
  long *local_18;
  char *local_10;
  char *pcStack_8;
  
  param_3 = param_3 & 0xff;
  param_2 = param_2 & 0xff;
  local_20 = (undefined8 *)&DAT_3b00000002;
  local_18 = (long *)0x6e63e0;
  local_10 = "keyEvent";
  pcStack_8 = "default";
  QMessageLogger::debug();
  pQVar7 = local_38;
                    /* try { // try from 006585a8 to 006585ab has its CatchHandler @ 00658a4c */
  QString::fromUtf8_helper("keyEvent button:",0x10);
                    /* try { // try from 006585b4 to 006585b7 has its CatchHandler @ 00658a70 */
  QTextStream::operator<<(pQVar7,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_006586c0:
    QArrayData::deallocate(local_30,2,8);
    QVar4 = local_38[0x20];
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar8 = *(int *)local_30;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar6) {
          *(int *)local_30 = iVar8 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar8 + -1 == 0) goto LAB_006586c0;
    }
    QVar4 = local_38[0x20];
  }
  if (QVar4 != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
                    /* try { // try from 006585f4 to 0065861f has its CatchHandler @ 00658a4c */
  QTextStream::operator<<(local_38,param_2);
  if (local_38[0x20] != (QTextStream)0x0) {
                    /* try { // try from 00658790 to 006587a3 has its CatchHandler @ 00658a4c */
    QTextStream::operator<<(local_38,' ');
  }
  pQVar7 = local_38;
  QString::fromUtf8_helper("pressType:",10);
                    /* try { // try from 00658628 to 0065862b has its CatchHandler @ 00658a60 */
  QTextStream::operator<<(pQVar7,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_006586f0:
    QArrayData::deallocate(local_28,2,8);
    QVar4 = local_38[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar8 = *(int *)local_28;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar6) {
          *(int *)local_28 = iVar8 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar8 + -1 == 0) goto LAB_006586f0;
    }
    QVar4 = local_38[0x20];
  }
  if (QVar4 != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
                    /* try { // try from 00658668 to 00658713 has its CatchHandler @ 00658a4c */
  QTextStream::operator<<(local_38,param_3);
  if (local_38[0x20] == (QTextStream)0x0) {
    QDebug::~QDebug((QDebug *)&local_38);
  }
  else {
    QTextStream::operator<<(local_38,' ');
    QDebug::~QDebug((QDebug *)&local_38);
  }
  if (param_3 != 0x10) {
    if (param_3 != 0x30 || param_2 != 7) {
      if (param_3 != 0x11) {
        return 1;
      }
      if (param_2 == 2) {
        uVar11 = 1;
        puVar12 = *(undefined8 **)(param_1 + 0x28);
      }
      else {
        if (param_2 != 3) {
          return 1;
        }
        puVar12 = *(undefined8 **)(param_1 + 0x28);
        uVar11 = 0xffffffff;
      }
      (**(code **)*puVar12)(puVar12,0,uVar11);
      return 1;
    }
    lVar9 = FUN_0061ae00();
    iVar8 = *(int *)(lVar9 + 0x68);
    if (iVar8 == 3) {
      FUN_0061ae00();
      FUN_0061a598();
      return 1;
    }
    if (iVar8 < 4) {
      if (iVar8 < 1) {
        return 1;
      }
    }
    else if (iVar8 != 4) {
      if (iVar8 != 5) {
        return 1;
      }
      lVar9 = FUN_0061ae00();
      if (*(char *)(lVar9 + 0x89) != '\0') {
        FUN_0061ae00();
        FUN_0061a7c8();
        puVar10 = operator_new(0x18);
        *puVar10 = 1;
        *(undefined1 **)(puVar10 + 2) = &LAB_00657ae0;
        QTimer::singleShotImpl(1000,0,param_1,puVar10);
        return 1;
      }
    }
    FUN_0061ae00();
    FUN_0061a7c8();
    return 1;
  }
  if (param_2 == 3) {
    mmi::audio::defaultAudioManager();
                    /* try { // try from 00658908 to 0065890b has its CatchHandler @ 00658a74 */
    (**(code **)*local_20)(local_20,1,0xffffffff);
    plVar13 = local_18;
    if (local_18 == (long *)0x0) {
      return 1;
    }
    plVar1 = local_18 + 1;
    do {
      lVar9 = *plVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *(int *)plVar1 = (int)lVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar9 != 1) {
      return 1;
    }
    (**(code **)(*local_18 + 0x10))(local_18);
    piVar2 = (int *)((long)plVar13 + 0xc);
    do {
      iVar8 = *piVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = iVar8 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  else {
    if (3 < param_2) {
      if (param_2 != 6) {
        if (param_2 != 7) {
          return 1;
        }
        lVar9 = FUN_0061ae00();
        if (*(int *)(lVar9 + 0x68) == 3) {
          FUN_0061ae00();
          FUN_00618ec8();
          return 1;
        }
        lVar9 = FUN_0061ae00();
        if ((*(int *)(lVar9 + 0x68) == 5) &&
           (lVar9 = FUN_0061ae00(), *(char *)(lVar9 + 0x89) == '\0')) {
          uVar11 = FUN_0061ae00();
          FUN_006199e0(uVar11,1);
          return 1;
        }
        BasePage::jumpToMainPage();
        return 1;
      }
      lVar9 = FUN_0061ae00();
      uVar3 = *(undefined4 *)(lVar9 + 0x68);
      lVar9 = FUN_0061ae00();
      _mmi_vlog(6,"CallOutPage",0x3f,"call state==> %d, ShowCallingInfo: %d",uVar3,
                *(undefined1 *)(lVar9 + 0x89));
      lVar9 = FUN_0061ae00();
      if (*(int *)(lVar9 + 0x68) != 3) {
        lVar9 = FUN_0061ae00();
        if (*(int *)(lVar9 + 0x68) != 5) {
          return 1;
        }
        lVar9 = FUN_0061ae00();
        if (*(char *)(lVar9 + 0x89) != '\0') {
          return 1;
        }
      }
      FUN_0061ae00();
      FUN_0061a330();
      return 1;
    }
    if (param_2 != 2) {
      return 1;
    }
    mmi::audio::defaultAudioManager();
                    /* try { // try from 00658824 to 00658827 has its CatchHandler @ 00658a30 */
    (**(code **)*local_20)(local_20,1);
    plVar13 = local_18;
    if (local_18 == (long *)0x0) {
      return 1;
    }
    plVar1 = local_18 + 1;
    do {
      lVar9 = *plVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *(int *)plVar1 = (int)lVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar9 != 1) {
      return 1;
    }
    (**(code **)(*local_18 + 0x10))(local_18);
    piVar2 = (int *)((long)plVar13 + 0xc);
    do {
      iVar8 = *piVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = iVar8 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  if (iVar8 == 1) {
    (**(code **)(*plVar13 + 0x18))(plVar13);
  }
  return 1;
}

