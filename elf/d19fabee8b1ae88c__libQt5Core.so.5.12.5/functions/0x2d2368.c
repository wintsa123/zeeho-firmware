// 功能：功能未能确认；可见对 isEnumType、QMetaType::type 的调用。
// rea decompile_all
// name: QMetaProperty::read
// address: 0x2d2368
// body: available
// range: 0x2d2368-0x2d25e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaProperty::read(QObject const*) const */

void QMetaProperty::read(QObject *param_1)

{
  byte bVar1;
  Private *pPVar2;
  char cVar3;
  uint uVar4;
  QMetaObject *this;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  Private *pPVar8;
  long in_x1;
  long lVar9;
  QVariant *in_x8;
  int local_44;
  undefined8 local_40;
  undefined4 local_38;
  QVariant aQStack_30 [16];
  Private *local_20;
  Private *pPStack_18;
  int *local_10;
  char *local_8;
  
  if ((in_x1 == 0) || (*(long *)param_1 == 0)) {
LAB_002d2398:
    *(undefined8 *)in_x8 = 0;
    *(undefined4 *)(in_x8 + 8) = 0x80000000;
  }
  else {
    cVar3 = isEnumType((QMetaProperty *)param_1);
    if (cVar3 == '\0') {
      lVar9 = *(long *)(*(long *)param_1 + 0x10);
      uVar4 = *(uint *)(lVar9 + (long)(*(int *)(param_1 + 0xc) * 3 + *(int *)(lVar9 + 0x1c)) * 4 + 4
                       );
      if ((int)uVar4 < 0) {
        pcVar5 = (char *)FUN_002cde70(*(long *)param_1,uVar4 & 0x7fffffff);
        uVar4 = QMetaType::type(pcVar5);
      }
      else {
        pcVar5 = (char *)0x0;
      }
      if ((uVar4 == 0) && (uVar4 = registerPropertyType((QMetaProperty *)param_1), uVar4 == 0)) {
        local_20 = (Private *)0x2;
        pPStack_18 = (Private *)0x0;
        local_8 = "default";
        local_10 = (int *)0x0;
        uVar6 = QMetaObject::className(*(QMetaObject **)param_1);
        uVar7 = name((QMetaProperty *)param_1);
        QMessageLogger::warning
                  ((char *)&local_20,
                   "QMetaProperty::read: Unable to handle unregistered datatype \'%s\' for property \'%s::%s\'"
                   ,pcVar5,uVar6,uVar7);
        goto LAB_002d2398;
      }
    }
    else {
      FUN_002d2138((QByteArray *)&local_20,param_1 + 0x10);
                    /* try { // try from 002d23e0 to 002d23e3 has its CatchHandler @ 002d25e4 */
      uVar4 = QMetaType::type((QByteArray *)&local_20);
      FUN_00198484((QByteArray *)&local_20);
      if (uVar4 == 0) {
        uVar4 = 2;
      }
    }
    local_44 = -1;
    local_40 = 0;
    local_38 = 0x80000000;
    local_10 = &local_44;
    local_20 = (Private *)0x0;
    pPStack_18 = (Private *)&local_40;
    if (uVar4 == 0x29) {
      local_20 = (Private *)&local_40;
    }
    else {
                    /* try { // try from 002d2510 to 002d25df has its CatchHandler @ 002d25f8 */
      ::QVariant::QVariant(aQStack_30,uVar4,(void *)0x0);
      std::swap<QVariant::Private>((Private *)&local_40,(Private *)aQStack_30);
      ::QVariant::~QVariant(aQStack_30);
      local_20 = (Private *)::QVariant::data((QVariant *)&local_40);
    }
    this = *(QMetaObject **)param_1;
    if (((*(uint *)(*(long *)(this + 0x10) + 0x30) >> 2 & 1) == 0) ||
       (*(code **)(this + 0x18) == (code *)0x0)) {
      QMetaObject::propertyOffset(this);
      QMetaObject::metacall();
    }
    else {
                    /* try { // try from 002d2458 to 002d245b has its CatchHandler @ 002d25f8 */
      (**(code **)(this + 0x18))();
    }
    pPVar2 = local_20;
    if (((local_44 == -1) && (uVar4 != 0x29)) &&
       (pPVar8 = (Private *)::QVariant::data((QVariant *)&local_40), pPVar2 != pPVar8)) {
      ::QVariant::QVariant(in_x8,uVar4,local_20);
    }
    else {
      *(undefined8 *)in_x8 = local_40;
      uVar4 = *(uint *)(in_x8 + 8) & 0xc0000000 | local_38 & 0x3fffffff;
      *(uint *)(in_x8 + 8) = uVar4;
      bVar1 = local_38._3_1_ & 0x3f | (local_38._3_1_ >> 6 & 1) << 6;
      in_x8[0xb] = (QVariant)((byte)(uVar4 >> 0x18) & 0x80 | bVar1);
      in_x8[0xb] = (QVariant)(bVar1 | local_38._3_1_ & 0x80);
      local_40 = 0;
      local_38 = 0x80000000;
    }
    ::QVariant::~QVariant((QVariant *)&local_40);
  }
  return;
}

