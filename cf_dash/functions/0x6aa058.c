// 功能：功能未能确认；可见对 QVariant::QVariant、QListData::realloc 的调用。
// rea decompile_all
// name: FUN_006aa058
// address: 0x6aa058
// body: available
// range: 0x6aa058-0x6aa4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006aa3bc) */
/* WARNING: Removing unreachable block (ram,0x006aa3cc) */
/* WARNING: Removing unreachable block (ram,0x006aa474) */
/* WARNING: Removing unreachable block (ram,0x006aa484) */

void FUN_006aa058(undefined8 *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  QTextStream QVar4;
  char cVar5;
  bool bVar6;
  QTextStream *this;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  QTextStream *local_70;
  QArrayData *local_68;
  QString aQStack_60 [8];
  QArrayData *local_58;
  undefined8 local_50;
  long *local_48;
  char *local_40;
  char *pcStack_38;
  QVariant aQStack_30 [16];
  QVariant aQStack_20 [16];
  QVariant aQStack_10 [16];
  
  FUN_005ed1f8();
  puVar9 = param_1 + 5;
  *param_1 = &PTR_LAB_0100b7b8;
                    /* try { // try from 006aa098 to 006aa0cb has its CatchHandler @ 006aa538 */
  QVariant::QVariant((QVariant *)&local_50,0);
  QVariant::QVariant((QVariant *)&local_40,1);
  QVariant::QVariant(aQStack_30,2);
  QVariant::QVariant(aQStack_20,4);
  QVariant::QVariant(aQStack_10,5);
  param_1[5] = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 5) {
    if ((uint)QListData::shared_null < 2) {
                    /* try { // try from 006aa4a4 to 006aa4a7 has its CatchHandler @ 006aa578 */
      QListData::realloc((int)puVar9);
    }
    else {
                    /* try { // try from 006aa3b4 to 006aa3b7 has its CatchHandler @ 006aa578 */
      FUN_0060cd50(puVar9,5);
    }
  }
  lVar7 = 0;
  do {
                    /* try { // try from 006aa0f0 to 006aa0f3 has its CatchHandler @ 006aa578 */
    FUN_005c0028(puVar9,(QVariant *)&local_50 + lVar7);
    lVar7 = lVar7 + 0x10;
  } while (lVar7 != 0x50);
  QVariant::~QVariant(aQStack_10);
  QVariant::~QVariant(aQStack_20);
  QVariant::~QVariant(aQStack_30);
  QVariant::~QVariant((QVariant *)&local_40);
  QVariant::~QVariant((QVariant *)&local_50);
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 2;
  *(undefined1 *)((long)param_1 + 0x74) = 0;
  *(undefined1 *)((long)param_1 + 0x75) = 0;
  *(undefined1 *)((long)param_1 + 0x76) = 0;
  *(undefined1 *)((long)param_1 + 0x77) = 1;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined8 *)((long)param_1 + 0x7c) = 0;
                    /* try { // try from 006aa170 to 006aa173 has its CatchHandler @ 006aa558 */
  QMutex::QMutex((QMutex *)(param_1 + 0x11),0);
  local_50 = 0x2c00000002;
  local_48 = (long *)0x6ea2b0;
  local_40 = "DashboardPage";
  pcStack_38 = "default";
                    /* try { // try from 006aa1ac to 006aa1af has its CatchHandler @ 006aa550 */
  QMessageLogger::debug();
  this = local_70;
                    /* try { // try from 006aa1c8 to 006aa1cb has its CatchHandler @ 006aa548 */
  QString::fromUtf8_helper("DashboardPage create: ",0x16);
                    /* try { // try from 006aa1d4 to 006aa1d7 has its CatchHandler @ 006aa524 */
  QTextStream::operator<<(this,(QString *)&local_58);
  if (*(int *)local_58 == 0) {
LAB_006aa350:
    QArrayData::deallocate(local_58,2,8);
    QVar4 = local_70[0x20];
  }
  else {
    if (*(int *)local_58 != -1) {
      do {
        iVar3 = *(int *)local_58;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(local_58,0x10);
        if (bVar6) {
          *(int *)local_58 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_006aa350;
    }
    QVar4 = local_70[0x20];
  }
  if (QVar4 != (QTextStream)0x0) {
                    /* try { // try from 006aa36c to 006aa36f has its CatchHandler @ 006aa548 */
    QTextStream::operator<<(local_70,' ');
  }
                    /* try { // try from 006aa214 to 006aa217 has its CatchHandler @ 006aa548 */
  QDateTime::currentDateTime();
                    /* try { // try from 006aa224 to 006aa227 has its CatchHandler @ 006aa560 */
  local_58 = (QArrayData *)QString::fromAscii_helper("yyyy-MM-dd hh:mm:ss.zzz",0x17);
                    /* try { // try from 006aa23c to 006aa23f has its CatchHandler @ 006aa4c0 */
  QDateTime::toString(aQStack_60);
                    /* try { // try from 006aa254 to 006aa257 has its CatchHandler @ 006aa568 */
  QDebug::putString((QChar *)&local_70,(ulong)(local_68 + *(long *)(local_68 + 0x10)));
  if (local_70[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006aa3f0 to 006aa3f3 has its CatchHandler @ 006aa568 */
    QTextStream::operator<<(local_70,' ');
  }
  if (*(int *)local_68 == 0) {
LAB_006aa390:
    QArrayData::deallocate(local_68,2,8);
  }
  else if (*(int *)local_68 != -1) {
    do {
      iVar3 = *(int *)local_68;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_68,0x10);
      if (bVar6) {
        *(int *)local_68 = iVar3 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar3 + -1 == 0) goto LAB_006aa390;
  }
  if (*(int *)local_58 != 0) {
    if (*(int *)local_58 == -1) goto LAB_006aa2b4;
    do {
      iVar3 = *(int *)local_58;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_58,0x10);
      if (bVar6) {
        *(int *)local_58 = iVar3 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar3 + -1 != 0) goto LAB_006aa2b4;
  }
  QArrayData::deallocate(local_58,2,8);
LAB_006aa2b4:
  QDateTime::~QDateTime((QDateTime *)aQStack_60);
  QDebug::~QDebug((QDebug *)&local_70);
                    /* try { // try from 006aa2c8 to 006aa2cb has its CatchHandler @ 006aa550 */
  mmi::input::IInputManager::getDefault();
  plVar8 = (long *)param_1[9];
  param_1[8] = local_50;
  param_1[9] = local_48;
  local_50 = 0;
  local_48 = (long *)0x0;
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
      plVar8 = local_48;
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

