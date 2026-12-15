// 功能：功能未能确认；可见对 isWritable、QVariant::QVariant 的调用。
// rea decompile_all
// name: QMetaProperty::write
// address: 0x2d262c
// body: available
// range: 0x2d262c-0x2d2977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaProperty::write(QObject*, QVariant const&) const */

undefined1 __thiscall QMetaProperty::write(QMetaProperty *this,QObject *param_1,QVariant *param_2)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  char *pcVar9;
  QMetaObject *this_00;
  QVariant *this_01;
  int local_78 [2];
  QVariant aQStack_70 [16];
  QVariant aQStack_60 [16];
  QVariant aQStack_50 [16];
  QVariant aQStack_40 [16];
  QVariant local_30 [16];
  QVariant *local_20;
  QVariant *pQStack_18;
  int *local_10;
  int *local_8;
  
  if ((param_1 == (QObject *)0x0) || (cVar2 = isWritable(this), cVar2 == '\0')) {
    return 0;
  }
  ::QVariant::QVariant(aQStack_70,param_2);
                    /* try { // try from 002d2694 to 002d26d7 has its CatchHandler @ 002d299c */
  cVar2 = isEnumType(this);
  if (cVar2 == '\0') {
    lVar7 = *(long *)(*(long *)this + 0x10);
    uVar4 = *(uint *)(lVar7 + (long)(*(int *)(this + 0xc) * 3 + *(int *)(lVar7 + 0x1c)) * 4 + 4);
    if ((int)uVar4 < 0) {
      pcVar9 = (char *)FUN_002cde70(*(long *)this,uVar4 & 0x7fffffff);
      uVar4 = QMetaType::type(pcVar9);
      if ((uVar4 != 0) || (uVar4 = registerPropertyType(this), uVar4 != 0)) goto LAB_002d284c;
LAB_002d27a4:
      uVar1 = 0;
      goto LAB_002d2754;
    }
LAB_002d284c:
    if ((uVar4 != 0x29) && (uVar5 = ::QVariant::userType(param_2), uVar4 != uVar5)) {
      if ((*(uint *)(param_2 + 8) & 0x3fffffff) == 0) {
        cVar2 = isResettable(this);
        if (cVar2 != '\0') {
          uVar1 = reset(this,param_1);
          goto LAB_002d2754;
        }
        ::QVariant::QVariant(local_30,uVar4,(void *)0x0);
        std::swap<QVariant::Private>((Private *)aQStack_70,(Private *)local_30);
        ::QVariant::~QVariant(local_30);
      }
      else {
        cVar2 = ::QVariant::convert(aQStack_70,uVar4);
        if (cVar2 == '\0') goto LAB_002d27a4;
      }
    }
  }
  else {
    iVar3 = ::QVariant::type(aQStack_70);
    if (iVar3 == 10) {
      cVar2 = isFlagType(this);
      if (cVar2 == '\0') {
                    /* try { // try from 002d2704 to 002d2707 has its CatchHandler @ 002d299c */
        ::QVariant::toByteArray();
                    /* try { // try from 002d271c to 002d272f has its CatchHandler @ 002d2994 */
        iVar3 = QMetaEnum::keyToValue
                          ((QMetaEnum *)(this + 0x10),
                           (char *)(local_20 + *(long *)(local_20 + 0x10)),(bool *)local_30);
        this_01 = aQStack_50;
        ::QVariant::QVariant(this_01,iVar3);
      }
      else {
        ::QVariant::toByteArray();
                    /* try { // try from 002d26ec to 002d26ff has its CatchHandler @ 002d2978 */
        iVar3 = QMetaEnum::keysToValue
                          ((QMetaEnum *)(this + 0x10),
                           (char *)(local_20 + *(long *)(local_20 + 0x10)),(bool *)local_30);
        this_01 = aQStack_60;
        ::QVariant::QVariant(this_01,iVar3);
      }
      std::swap<QVariant::Private>((Private *)aQStack_70,(Private *)this_01);
      ::QVariant::~QVariant(this_01);
      FUN_00198484((QByteArray *)&local_20);
      uVar1 = 0;
      if (local_30[0] == (QVariant)0x0) goto LAB_002d2754;
    }
    else {
                    /* try { // try from 002d2764 to 002d278b has its CatchHandler @ 002d299c */
      iVar3 = ::QVariant::type(aQStack_70);
      if ((iVar3 != 2) && (iVar3 = ::QVariant::type(aQStack_70), iVar3 != 3)) {
        FUN_002d2138((QByteArray *)&local_20,this + 0x10);
                    /* try { // try from 002d2790 to 002d2793 has its CatchHandler @ 002d2998 */
        iVar3 = QMetaType::type((QByteArray *)&local_20);
        FUN_00198484((QByteArray *)&local_20);
                    /* try { // try from 002d27b0 to 002d2967 has its CatchHandler @ 002d299c */
        if ((iVar3 == 0) ||
           ((iVar6 = ::QVariant::userType(aQStack_70), iVar3 != iVar6 ||
            (lVar7 = ::QVariant::constData(aQStack_70), lVar7 == 0)))) goto LAB_002d27a4;
        piVar8 = (int *)::QVariant::constData(aQStack_70);
        ::QVariant::QVariant(aQStack_40,*piVar8);
        std::swap<QVariant::Private>((Private *)aQStack_70,(Private *)aQStack_40);
        ::QVariant::~QVariant(aQStack_40);
      }
    }
    ::QVariant::convert(aQStack_70,2);
    uVar4 = 0;
  }
  local_78[0] = -1;
  local_78[1] = 0;
  local_10 = local_78;
  local_20 = (QVariant *)0x0;
  local_8 = local_78 + 1;
  pQStack_18 = aQStack_70;
  if (uVar4 == 0x29) {
    local_20 = aQStack_70;
  }
  else {
    local_20 = (QVariant *)::QVariant::data(aQStack_70);
  }
  this_00 = *(QMetaObject **)this;
  iVar3 = *(int *)(this + 0xc);
  if (((*(uint *)(*(long *)(this_00 + 0x10) + 0x30) >> 2 & 1) == 0) ||
     (*(code **)(this_00 + 0x18) == (code *)0x0)) {
    iVar6 = QMetaObject::propertyOffset(this_00);
    QMetaObject::metacall(param_1,2,iVar6 + iVar3,&local_20);
  }
  else {
    (**(code **)(this_00 + 0x18))(param_1,2,iVar3,&local_20);
  }
  uVar1 = local_78[0] != 0;
LAB_002d2754:
  ::QVariant::~QVariant(aQStack_70);
  return uVar1;
}

