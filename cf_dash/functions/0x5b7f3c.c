// 功能：功能未能确认；记录 EasyConnectPage 日志“onStart”。
// rea decompile_all
// name: FUN_005b7f3c
// address: 0x5b7f3c
// body: available
// range: 0x5b7f3c-0x5b8207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b7f3c(long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  char *__s;
  size_t sVar10;
  QArrayData *local_28;
  QArrayData *local_20;
  undefined8 local_18;
  QArrayData *local_10 [2];
  
  FUN_005b9860(*(undefined8 *)(param_1 + 0x28),1);
  uVar6 = FUN_005b96f0(*(undefined8 *)(param_1 + 0x28));
  FUN_005b7ca8(param_1,uVar6);
  _mmi_vlog(6,"EasyConnectPage",0x37,"onStart");
  lVar8 = FUN_0061ae00();
  if (*(int *)(lVar8 + 0x68) == 0) {
    return;
  }
  lVar8 = FUN_0061ae00();
  if (*(char *)(lVar8 + 0x44) != '\0') {
    return;
  }
  local_28 = (QArrayData *)QString::fromAscii_helper("call_float.qml",0xe);
                    /* try { // try from 005b7fe8 to 005b7feb has its CatchHandler @ 005b8280 */
  local_20 = (QArrayData *)QString::fromAscii_helper("btphonedata",0xb);
                    /* try { // try from 005b7ffc to 005b8043 has its CatchHandler @ 005b8278 */
  uVar9 = FUN_005ff358();
  local_18 = FUN_0061ae00();
  iVar7 = QMetaTypeIdQObject<BtPhoneData*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<BtPhoneData*,8>::qt_metatype_id()::metatype_id == 0) {
    __s = (char *)QMetaObject::className();
    local_10[0] = (QArrayData *)&QArrayData::shared_null;
    sVar10 = strlen(__s);
    uVar1 = (int)sVar10 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar10 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005b8158 to 005b8193 has its CatchHandler @ 005b8208 */
      QByteArray::reallocData(local_10,uVar2 + 1);
    }
    cVar5 = QByteArray::append((char *)local_10);
    QByteArray::append(cVar5);
    iVar7 = QMetaType::registerNormalizedType
                      (local_10,QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhoneData*,true>::
                                Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhoneData*,true>::Construct,8,
                       0x10c,&BtPhoneData::staticMetaObject);
    QMetaTypeIdQObject<BtPhoneData*,8>::qt_metatype_id()::metatype_id = iVar7;
    if (*(int *)local_10[0] == 0) {
LAB_005b81d0:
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
      if (iVar3 + -1 == 0) goto LAB_005b81d0;
    }
  }
  QVariant::QVariant((QVariant *)local_10,iVar7,&local_18,1);
                    /* try { // try from 005b805c to 005b805f has its CatchHandler @ 005b8268 */
  FUN_005fee68(uVar9,&local_28,&local_20,(QVariant *)local_10);
  QVariant::~QVariant((QVariant *)local_10);
                    /* try { // try from 005b807c to 005b8117 has its CatchHandler @ 005b8278 */
  _mmi_vlog(6,"EasyConnectPage",0x3c,"onStart: pushed call float page");
  if (*(int *)local_20 != 0) {
    if (*(int *)local_20 == -1) goto LAB_005b80bc;
    do {
      iVar7 = *(int *)local_20;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar4) {
        *(int *)local_20 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar7 + -1 != 0) goto LAB_005b80bc;
  }
  QArrayData::deallocate(local_20,2,8);
LAB_005b80bc:
  if (*(int *)local_28 != 0) {
    if (*(int *)local_28 == -1) {
      return;
    }
    do {
      iVar7 = *(int *)local_28;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar4) {
        *(int *)local_28 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar7 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_28,2,8);
  return;
}

