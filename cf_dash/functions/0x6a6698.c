// 功能：功能未能确认；可见对 QTimer::singleShotImpl、qt_metatype_id 的调用。
// rea decompile_all
// name: FUN_006a6698
// address: 0x6a6698
// body: available
// range: 0x6a6698-0x6a68d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a6698(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  char *__s;
  size_t sVar8;
  QArrayData *local_18;
  QArrayData *local_10 [2];
  
  puVar7 = operator_new(0x18);
  *(undefined8 *)(puVar7 + 4) = param_1;
  *puVar7 = 1;
  *(undefined1 **)(puVar7 + 2) = &LAB_006a6468;
  QTimer::singleShotImpl(3000,1,0,puVar7);
  puVar7 = operator_new(0x18);
  *puVar7 = 1;
  *(undefined1 **)(puVar7 + 2) = &LAB_006a64b8;
  *(undefined8 *)(puVar7 + 4) = param_1;
  QTimer::singleShotImpl(10000,1,0,puVar7);
  local_18 = (QArrayData *)FUN_0062d5e8();
  iVar6 = QMetaTypeIdQObject<NotifyData*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<NotifyData*,8>::qt_metatype_id()::metatype_id == 0) {
    __s = (char *)QMetaObject::className();
    local_10[0] = (QArrayData *)&QArrayData::shared_null;
    sVar8 = strlen(__s);
    uVar1 = (int)sVar8 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar8 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 006a6824 to 006a685f has its CatchHandler @ 006a6900 */
      QByteArray::reallocData(local_10,uVar2 + 1);
    }
    cVar5 = QByteArray::append((char *)local_10);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (local_10,QtMetaTypePrivate::QMetaTypeFunctionHelper<NotifyData*,true>::
                                Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<NotifyData*,true>::Construct,8,
                       0x10c,&NotifyData::staticMetaObject);
    QMetaTypeIdQObject<NotifyData*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_10[0] == 0) {
LAB_006a68a0:
      QArrayData::deallocate(local_10[0],1,8);
    }
    else if (*(int *)local_10[0] != -1) {
      do {
        iVar3 = *(int *)local_10[0];
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
        if (bVar4) {
          *(int *)local_10[0] = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_006a68a0;
    }
  }
  QVariant::QVariant((QVariant *)local_10,iVar6,&local_18,1);
                    /* try { // try from 006a6754 to 006a6757 has its CatchHandler @ 006a68f8 */
  local_18 = (QArrayData *)QString::fromAscii_helper("notifydata",10);
                    /* try { // try from 006a6768 to 006a676b has its CatchHandler @ 006a68d8 */
  FUN_005ef000(param_1,&local_18,(QVariant *)local_10);
  if (*(int *)local_18 == 0) {
LAB_006a67b0:
    QArrayData::deallocate(local_18,2,8);
    QVariant::~QVariant((QVariant *)local_10);
    return;
  }
  if (*(int *)local_18 != -1) {
    do {
      iVar6 = *(int *)local_18;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_18,0x10);
      if (bVar4) {
        *(int *)local_18 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_006a67b0;
  }
  QVariant::~QVariant((QVariant *)local_10);
  return;
}

