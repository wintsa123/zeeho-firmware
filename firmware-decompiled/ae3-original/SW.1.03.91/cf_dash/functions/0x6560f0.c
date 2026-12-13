// 功能：功能未能确认；可见对 QString::fromAscii_helper、qt_metatype_id 的调用。
// rea decompile_all
// name: FUN_006560f0
// address: 0x6560f0
// body: available
// range: 0x6560f0-0x656507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00656470) */
/* WARNING: Removing unreachable block (ram,0x00656480) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006560f0(long param_1)

{
  uint uVar1;
  long *plVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  QTextStream QVar6;
  bool bVar7;
  long lVar8;
  QTextStream *pQVar9;
  char cVar10;
  int iVar11;
  undefined8 uVar12;
  char *__s;
  size_t sVar13;
  QArrayData *local_50;
  QTextStream *local_48;
  QArrayData *local_40;
  QArrayData *local_38;
  QVariant aQStack_30 [16];
  QArrayData *local_20;
  long *local_18;
  char *local_10;
  char *pcStack_8;
  
  if (*(char *)(param_1 + 0x30) != '\0') {
    return;
  }
  local_50 = (QArrayData *)QString::fromAscii_helper("call_float.qml",0xe);
                    /* try { // try from 00656128 to 0065615b has its CatchHandler @ 00656558 */
  local_38 = (QArrayData *)FUN_0061ae00();
  iVar11 = QMetaTypeIdQObject<BtPhoneData*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<BtPhoneData*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 006563a4 to 006563a7 has its CatchHandler @ 00656558 */
    __s = (char *)QMetaObject::className();
    local_20 = (QArrayData *)&QArrayData::shared_null;
    sVar13 = strlen(__s);
    uVar1 = (int)sVar13 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar13 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar4 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar4 = uVar1;
      }
                    /* try { // try from 006563e8 to 00656423 has its CatchHandler @ 00656580 */
      QByteArray::reallocData(&local_20,uVar4 + 1);
    }
    cVar10 = QByteArray::append((char *)&local_20);
    QByteArray::append(cVar10);
    iVar11 = QMetaType::registerNormalizedType
                       (&local_20,
                        QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhoneData*,true>::Destruct,
                        QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhoneData*,true>::Construct,8,
                        0x10c,&BtPhoneData::staticMetaObject);
    QMetaTypeIdQObject<BtPhoneData*,8>::qt_metatype_id()::metatype_id = iVar11;
    if (*(int *)local_20 == 0) {
LAB_00656460:
      QArrayData::deallocate(local_20,1,8);
    }
    else if (*(int *)local_20 != -1) {
      do {
        iVar5 = *(int *)local_20;
        cVar10 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(local_20,0x10);
        if (bVar7) {
          *(int *)local_20 = iVar5 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar5 + -1 == 0) goto LAB_00656460;
    }
  }
  QVariant::QVariant(aQStack_30,iVar11,(QString *)&local_38,1);
                    /* try { // try from 00656160 to 00656197 has its CatchHandler @ 00656538 */
  uVar12 = FUN_005ff358();
  FUN_005fee68(uVar12,(QString *)&local_50,param_1 + 0x38,aQStack_30);
  QString::operator=((QString *)(param_1 + 0x28),(QString *)&local_50);
  *(undefined1 *)(param_1 + 0x30) = 1;
  mmi::input::IInputManager::getDefault();
                    /* try { // try from 006561ac to 006561af has its CatchHandler @ 00656540 */
  (**(code **)(*(long *)local_20 + 0x20))(local_20,7);
  if (local_18 != (long *)0x0) {
    plVar2 = local_18 + 1;
    do {
      lVar8 = *plVar2;
      cVar10 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar7) {
        *(int *)plVar2 = (int)lVar8 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if ((int)lVar8 == 1) {
      (**(code **)(*local_18 + 0x10))(local_18);
      piVar3 = (int *)((long)local_18 + 0xc);
      do {
        iVar11 = *piVar3;
        cVar10 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar7) {
          *piVar3 = iVar11 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar11 == 1) {
        (**(code **)(*local_18 + 0x18))(local_18);
      }
    }
  }
  local_20 = (QArrayData *)0x2f00000002;
  local_18 = (long *)0x6e61b8;
  local_10 = "showFloatWindow";
  pcStack_8 = "default";
                    /* try { // try from 00656214 to 00656217 has its CatchHandler @ 00656538 */
  QMessageLogger::debug();
  pQVar9 = local_48;
                    /* try { // try from 00656230 to 00656233 has its CatchHandler @ 00656564 */
  QString::fromUtf8_helper("CallFloatPage",0xd);
                    /* try { // try from 0065623c to 0065623f has its CatchHandler @ 0065656c */
  QTextStream::operator<<(pQVar9,(QString *)&local_40);
  if (*(int *)local_40 == 0) {
LAB_00656320:
    QArrayData::deallocate(local_40,2,8);
    QVar6 = local_48[0x20];
  }
  else {
    if (*(int *)local_40 != -1) {
      do {
        iVar11 = *(int *)local_40;
        cVar10 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(local_40,0x10);
        if (bVar7) {
          *(int *)local_40 = iVar11 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar11 + -1 == 0) goto LAB_00656320;
    }
    QVar6 = local_48[0x20];
  }
  if (QVar6 != (QTextStream)0x0) {
                    /* try { // try from 00656340 to 00656397 has its CatchHandler @ 00656564 */
    QTextStream::operator<<(local_48,' ');
  }
  pQVar9 = local_48;
                    /* try { // try from 00656288 to 0065628b has its CatchHandler @ 00656564 */
  QString::fromUtf8_helper("showFloatWindow done",0x14);
                    /* try { // try from 00656294 to 00656297 has its CatchHandler @ 00656508 */
  QTextStream::operator<<(pQVar9,(QString *)&local_38);
  if (*(int *)local_38 == 0) {
LAB_00656378:
    QArrayData::deallocate(local_38,2,8);
    QVar6 = local_48[0x20];
  }
  else {
    if (*(int *)local_38 != -1) {
      do {
        iVar11 = *(int *)local_38;
        cVar10 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(local_38,0x10);
        if (bVar7) {
          *(int *)local_38 = iVar11 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar11 + -1 == 0) goto LAB_00656378;
    }
    QVar6 = local_48[0x20];
  }
  if (QVar6 != (QTextStream)0x0) {
    QTextStream::operator<<(local_48,' ');
  }
  QDebug::~QDebug((QDebug *)&local_48);
  QVariant::~QVariant(aQStack_30);
  if (*(int *)local_50 == 0) {
LAB_00656350:
    QArrayData::deallocate(local_50,2,8);
    return;
  }
  if (*(int *)local_50 != -1) {
    do {
      iVar11 = *(int *)local_50;
      cVar10 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(local_50,0x10);
      if (bVar7) {
        *(int *)local_50 = iVar11 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if (iVar11 + -1 == 0) goto LAB_00656350;
  }
  return;
}

