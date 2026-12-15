// 功能：功能未能确认；可见对 QObject::QObject、QQmlApplicationEngine::QQmlApplicationEngine 的调用。
// rea decompile_all
// name: FUN_005ff010
// address: 0x5ff010
// body: available
// range: 0x5ff010-0x5ff2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005ff258) */
/* WARNING: Removing unreachable block (ram,0x005ff268) */

void FUN_005ff010(QObject *param_1,QObject *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  QString *pQVar8;
  long *plVar9;
  QArrayData *local_18;
  QArrayData *local_10 [2];
  
  QObject::QObject(param_1,param_2);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined ***)param_1 = &PTR_LAB_01007b78;
  *(undefined8 **)(param_1 + 0x20) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x28) = &QArrayData::shared_null;
                    /* try { // try from 005ff04c to 005ff04f has its CatchHandler @ 005ff350 */
  plVar6 = operator_new(0x28);
  plVar6[1] = 0x100000001;
  *plVar6 = (long)&PTR_LAB_01004788;
                    /* try { // try from 005ff070 to 005ff073 has its CatchHandler @ 005ff2cc */
  QQmlApplicationEngine::QQmlApplicationEngine((QQmlApplicationEngine *)(plVar6 + 2),(QObject *)0x0)
  ;
  uVar7 = (**(code **)(*plVar6 + 0x20))(plVar6,&std::_Sp_make_shared_tag::typeinfo);
  plVar9 = *(long **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = uVar7;
  *(long **)(param_1 + 0x18) = plVar6;
  if (plVar9 != (long *)0x0) {
    plVar6 = plVar9 + 1;
    do {
      lVar5 = *plVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar6,0x10);
      if (bVar4) {
        *(int *)plVar6 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      piVar1 = (int *)((long)plVar9 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
  }
                    /* try { // try from 005ff0c4 to 005ff0db has its CatchHandler @ 005ff350 */
  pQVar8 = (QString *)QQmlEngine::rootContext();
  local_10[0] = (QArrayData *)QString::fromAscii_helper("stackController",0xf);
                    /* try { // try from 005ff0f0 to 005ff0f3 has its CatchHandler @ 005ff33c */
  QQmlContext::setContextProperty(pQVar8,(QObject *)local_10);
  if (*(int *)local_10[0] == 0) {
LAB_005ff210:
    QArrayData::deallocate(local_10[0],2,8);
  }
  else if (*(int *)local_10[0] != -1) {
    do {
      iVar2 = *(int *)local_10[0];
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
      if (bVar4) {
        *(int *)local_10[0] = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) goto LAB_005ff210;
  }
                    /* try { // try from 005ff124 to 005ff13b has its CatchHandler @ 005ff350 */
  pQVar8 = (QString *)QQmlEngine::rootContext();
  local_18 = (QArrayData *)QString::fromAscii_helper("WINDOW_WIDTH",0xc);
                    /* try { // try from 005ff148 to 005ff14b has its CatchHandler @ 005ff330 */
  QVariant::QVariant((QVariant *)local_10,800);
                    /* try { // try from 005ff15c to 005ff15f has its CatchHandler @ 005ff308 */
  QQmlContext::setContextProperty(pQVar8,(QVariant *)&local_18);
  QVariant::~QVariant((QVariant *)local_10);
  if (*(int *)local_18 == 0) {
LAB_005ff248:
    QArrayData::deallocate(local_18,2,8);
  }
  else if (*(int *)local_18 != -1) {
    do {
      iVar2 = *(int *)local_18;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_18,0x10);
      if (bVar4) {
        *(int *)local_18 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) goto LAB_005ff248;
  }
                    /* try { // try from 005ff194 to 005ff1ab has its CatchHandler @ 005ff350 */
  pQVar8 = (QString *)QQmlEngine::rootContext();
  local_18 = (QArrayData *)QString::fromAscii_helper("WINDOW_HEIGHT",0xd);
                    /* try { // try from 005ff1b8 to 005ff1bb has its CatchHandler @ 005ff328 */
  QVariant::QVariant((QVariant *)local_10,0x1e0);
                    /* try { // try from 005ff1c8 to 005ff1cb has its CatchHandler @ 005ff324 */
  QQmlContext::setContextProperty(pQVar8,(QVariant *)&local_18);
  QVariant::~QVariant((QVariant *)local_10);
  if (*(int *)local_18 == 0) {
LAB_005ff224:
    QArrayData::deallocate(local_18,2,8);
    return;
  }
  if (*(int *)local_18 != -1) {
    do {
      iVar2 = *(int *)local_18;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_18,0x10);
      if (bVar4) {
        *(int *)local_18 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) goto LAB_005ff224;
  }
  return;
}

