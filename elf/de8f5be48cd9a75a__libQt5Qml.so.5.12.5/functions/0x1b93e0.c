// 功能：功能未能确认；可见对 QVariant::userType、QJSValue::toVariant 的调用。
// rea decompile_all
// name: FUN_001b93e0
// address: 0x1b93e0
// body: available
// range: 0x1b93e0-0x1b96e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b93e0(undefined4 *param_1,QVariant *param_2,long param_3)

{
  QVariant *this;
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  QQmlEnginePrivate *this_00;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  this = (QVariant *)(param_1 + 2);
  QVariant::operator=(this,param_2);
  iVar2 = QVariant::userType();
  iVar3 = FUN_001b9f00();
  if (iVar2 == iVar3) {
    FUN_001ba52c((QJSValue *)&local_38,this);
    QJSValue::toVariant();
    local_20 = *(undefined8 *)(param_1 + 2);
    uVar5 = param_1[4];
    *(undefined8 *)(param_1 + 2) = local_30;
    param_1[4] = local_28;
    local_18 = CONCAT44(local_18._4_4_,uVar5) & 0xffffffff3fffffff;
    local_18._0_4_ =
         CONCAT13((byte)((uint)uVar5 >> 0x18) & 0x3f |
                  (*(byte *)((long)param_1 + 0x13) >> 6 & 1) << 6 |
                  *(byte *)((long)param_1 + 0x13) & 0x80,(undefined3)local_18);
    local_28 = (undefined4)local_18;
    local_30 = local_20;
    QVariant::~QVariant((QVariant *)&local_30);
    QJSValue::~QJSValue((QJSValue *)&local_38);
  }
  if (param_3 == 0) {
    this_00 = (QQmlEnginePrivate *)0x0;
  }
  else {
    this_00 = *(QQmlEnginePrivate **)(param_3 + 8);
  }
  if ((param_1[4] & 0x3fffffff) == 0) goto LAB_001b94b8;
  iVar2 = QVariant::userType();
  if (iVar2 == 0xb) {
    uVar5 = 1;
    goto LAB_001b94ec;
  }
  iVar2 = QVariant::userType();
  if (iVar2 == 9) {
    uVar5 = 2;
    goto LAB_001b94ec;
  }
  cVar1 = QVariant::canConvert((int)this);
  if (cVar1 != '\0') {
    uVar4 = QVariant::toInt((bool *)param_2);
    if ((int)uVar4 < 0) {
      local_20 = 2;
      local_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning((char *)&local_20,"Model size of %d is less than 0",(ulong)uVar4);
    }
    else {
      if ((int)uVar4 < 0x5f5e101) {
        uVar5 = 5;
        goto LAB_001b94ec;
      }
      local_20 = 2;
      local_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning
                ((char *)&local_20,"Model size of %d is bigger than the upper limit %d",(ulong)uVar4
                );
    }
LAB_001b94b8:
    *param_1 = 0;
    return;
  }
  if (this_00 == (QQmlEnginePrivate *)0x0) {
    iVar2 = QVariant::userType();
    cVar1 = QQmlMetaType::isQObject(iVar2);
    if (cVar1 != '\0') {
      local_38 = QQmlMetaType::toQObject(this,(bool *)0x0);
      goto LAB_001b965c;
    }
  }
  else {
    iVar2 = QVariant::userType();
    cVar1 = QQmlEnginePrivate::isQObject(this_00,iVar2);
    if (cVar1 != '\0') {
      local_38 = QQmlEnginePrivate::toQObject(this_00,this,(bool *)0x0);
LAB_001b965c:
      QVariant::QVariant((QVariant *)&local_30,0x27,&local_38,1);
      local_20 = *(undefined8 *)(param_1 + 2);
      uVar5 = param_1[4];
      *(undefined8 *)(param_1 + 2) = local_30;
      param_1[4] = local_28;
      local_18 = CONCAT44(local_18._4_4_,uVar5) & 0xffffffff3fffffff;
      local_18._0_4_ =
           CONCAT13((byte)((uint)uVar5 >> 0x18) & 0x3f |
                    (*(byte *)((long)param_1 + 0x13) >> 6 & 1) << 6 |
                    *(byte *)((long)param_1 + 0x13) & 0x80,(undefined3)local_18);
      local_28 = (undefined4)local_18;
      local_30 = local_20;
      QVariant::~QVariant((QVariant *)&local_30);
      uVar5 = 4;
      goto LAB_001b94ec;
    }
  }
  iVar2 = QVariant::userType();
  if (DAT_00403758 == 0) {
    QMetaObject::normalizedType("QQmlListReference");
    iVar3 = QMetaType::registerNormalizedType(&local_20,&LAB_001b984c,FUN_001b9814,8,0x103,0);
    FUN_001b9960(&local_20);
    DAT_00403758 = iVar3;
  }
  uVar5 = 4;
  if (iVar2 == DAT_00403758) {
    uVar5 = 3;
  }
LAB_001b94ec:
  *param_1 = uVar5;
  return;
}

