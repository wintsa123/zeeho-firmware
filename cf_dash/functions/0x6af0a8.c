// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_006af0a8
// address: 0x6af0a8
// body: available
// range: 0x6af0a8-0x6af55b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006af3a0) */
/* WARNING: Removing unreachable block (ram,0x006af3b0) */
/* WARNING: Removing unreachable block (ram,0x006af498) */
/* WARNING: Removing unreachable block (ram,0x006af4a8) */
/* WARNING: Removing unreachable block (ram,0x006af370) */
/* WARNING: Removing unreachable block (ram,0x006af380) */
/* WARNING: Removing unreachable block (ram,0x006af504) */
/* WARNING: Removing unreachable block (ram,0x006af514) */

void FUN_006af0a8(undefined8 *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  QTextStream QVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  QTextStream *this;
  long *plVar8;
  QTextStream *local_48;
  QArrayData *local_40;
  QArrayData *local_38;
  QArrayData *local_30;
  long *local_28;
  undefined8 local_20;
  long *local_18;
  char *local_10;
  char *pcStack_8;
  
  FUN_005ed1f8();
  *param_1 = &PTR_LAB_0100b950;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_20 = 0xc00000002;
  local_18 = (long *)0x6ea8e8;
  local_10 = "PasswordPage";
  pcStack_8 = "default";
                    /* try { // try from 006af120 to 006af123 has its CatchHandler @ 006af5c8 */
  QMessageLogger::debug();
  this = local_48;
                    /* try { // try from 006af13c to 006af13f has its CatchHandler @ 006af59c */
  QString::fromUtf8_helper("PasswordPage create: ",0x15);
                    /* try { // try from 006af148 to 006af14b has its CatchHandler @ 006af55c */
  QTextStream::operator<<(this,(QString *)&local_38);
  if (*(int *)local_38 == 0) {
LAB_006af320:
    QArrayData::deallocate(local_38,2,8);
    QVar4 = local_48[0x20];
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
      if (iVar3 + -1 == 0) goto LAB_006af320;
    }
    QVar4 = local_48[0x20];
  }
  if (QVar4 != (QTextStream)0x0) {
                    /* try { // try from 006af33c to 006af33f has its CatchHandler @ 006af59c */
    QTextStream::operator<<(local_48,' ');
  }
                    /* try { // try from 006af184 to 006af187 has its CatchHandler @ 006af59c */
  QDateTime::currentDateTime();
                    /* try { // try from 006af194 to 006af197 has its CatchHandler @ 006af5c0 */
  local_30 = (QArrayData *)QString::fromAscii_helper("yyyy-MM-dd hh:mm:ss.zzz",0x17);
                    /* try { // try from 006af1b0 to 006af1b3 has its CatchHandler @ 006af5a4 */
  QDateTime::toString((QString *)&local_38);
                    /* try { // try from 006af1c8 to 006af1cb has its CatchHandler @ 006af5d0 */
  QDebug::putString((QChar *)&local_48,(ulong)(local_40 + *(long *)(local_40 + 0x10)));
  if (local_48[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006af3d4 to 006af3d7 has its CatchHandler @ 006af5d0 */
    QTextStream::operator<<(local_48,' ');
  }
  if (*(int *)local_40 == 0) {
LAB_006af360:
    QArrayData::deallocate(local_40,2,8);
  }
  else if (*(int *)local_40 != -1) {
    do {
      iVar3 = *(int *)local_40;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_40,0x10);
      if (bVar6) {
        *(int *)local_40 = iVar3 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar3 + -1 == 0) goto LAB_006af360;
  }
  if (*(int *)local_30 != 0) {
    if (*(int *)local_30 == -1) goto LAB_006af228;
    do {
      iVar3 = *(int *)local_30;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar6) {
        *(int *)local_30 = iVar3 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar3 + -1 != 0) goto LAB_006af228;
  }
  QArrayData::deallocate(local_30,2,8);
LAB_006af228:
  QDateTime::~QDateTime((QDateTime *)&local_38);
  QDebug::~QDebug((QDebug *)&local_48);
                    /* try { // try from 006af23c to 006af2a7 has its CatchHandler @ 006af5c8 */
  mmi::input::IInputManager::getDefault();
  plVar8 = (long *)param_1[6];
  param_1[5] = local_30;
  param_1[6] = local_28;
  local_30 = (QArrayData *)0x0;
  local_28 = (long *)0x0;
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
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
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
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
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
      plVar8 = local_28;
      if (local_28 != (long *)0x0) {
        plVar1 = local_28 + 1;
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
          (**(code **)(*local_28 + 0x10))(local_28);
          piVar2 = (int *)((long)plVar8 + 0xc);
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
            (**(code **)(*plVar8 + 0x18))(plVar8);
          }
        }
      }
    }
  }
  mmi::audio::defaultAudioEffectManager();
  plVar8 = (long *)param_1[8];
  param_1[7] = local_20;
  param_1[8] = local_18;
  local_20 = 0;
  local_18 = (long *)0x0;
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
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
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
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
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
      plVar8 = local_18;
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
          piVar2 = (int *)((long)plVar8 + 0xc);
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
            (**(code **)(*plVar8 + 0x18))(plVar8);
          }
        }
      }
    }
  }
  return;
}

