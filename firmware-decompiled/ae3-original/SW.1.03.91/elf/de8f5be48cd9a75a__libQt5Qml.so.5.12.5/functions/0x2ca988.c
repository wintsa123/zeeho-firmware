// 功能：QQmlPropertyPrivate：写入 EnumProperty。
// rea decompile_all
// name: QQmlPropertyPrivate::writeEnumProperty
// address: 0x2ca988
// body: available
// range: 0x2ca988-0x2cabef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyPrivate::writeEnumProperty(QMetaProperty const&, int, QObject*, QVariant const&, int)
    */

bool QQmlPropertyPrivate::writeEnumProperty
               (QMetaProperty *param_1,int param_2,QObject *param_3,QVariant *param_4,int param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  int local_74;
  QByteArray aQStack_70 [8];
  undefined8 local_68;
  undefined8 local_60;
  QByteArray local_58 [8];
  QVariant aQStack_50 [16];
  undefined1 local_40 [16];
  undefined8 *local_30;
  QByteArray *pQStack_28;
  undefined8 **local_20;
  QVariant *local_18;
  undefined8 **local_10;
  int *local_8;
  
  if ((param_3 == (QObject *)0x0) ||
     (local_74 = param_5, cVar2 = QMetaProperty::isWritable(), cVar2 == '\0')) {
    return false;
  }
  ::QVariant::QVariant(aQStack_50,param_4);
  cVar2 = QMetaProperty::isEnumType();
  if (cVar2 != '\0') {
    local_40 = QMetaProperty::enumerator();
    iVar3 = ::QVariant::userType();
    if (iVar3 == 10) {
      cVar2 = QMetaProperty::isFlagType();
      if (cVar2 == '\0') {
        ::QVariant::toByteArray();
        iVar3 = QMetaEnum::keyToValue(local_40,(bool *)((long)local_30 + local_30[2]));
      }
      else {
        ::QVariant::toByteArray();
        iVar3 = QMetaEnum::keysToValue(local_40,(bool *)((long)local_30 + local_30[2]));
      }
      ::QVariant::QVariant((QVariant *)&local_20,iVar3);
      std::swap<QVariant::Private>((Private *)aQStack_50,(Private *)&local_20);
      ::QVariant::~QVariant((QVariant *)&local_20);
      FUN_001b9960(&local_30);
      if (local_58[0] == (QByteArray)0x0) goto LAB_002caa94;
    }
    else {
      iVar3 = ::QVariant::userType();
      if (iVar3 != 2) {
        iVar3 = ::QVariant::userType();
        if (iVar3 != 3) {
          local_68 = QMetaEnum::scope();
          QByteArray::QByteArray(aQStack_70,"::",-1);
          local_30 = &local_68;
          pQStack_28 = aQStack_70;
          local_60 = QMetaEnum::name();
          local_18 = (QVariant *)&local_60;
          local_20 = &local_30;
          FUN_002ce194(local_58,(QVariant *)&local_20);
          iVar3 = QMetaType::type(local_58);
          FUN_001b9960(local_58);
          FUN_001b9960(aQStack_70);
          if (iVar3 != 0) {
            iVar4 = ::QVariant::userType();
            if (iVar4 == iVar3) {
              lVar5 = ::QVariant::constData();
              if (lVar5 != 0) {
                piVar6 = (int *)::QVariant::constData();
                ::QVariant::QVariant((QVariant *)&local_20,*piVar6);
                std::swap<QVariant::Private>((Private *)aQStack_50,(Private *)&local_20);
                ::QVariant::~QVariant((QVariant *)&local_20);
                goto LAB_002caba0;
              }
            }
          }
LAB_002caa94:
          bVar1 = false;
          goto LAB_002caa98;
        }
      }
    }
LAB_002caba0:
    ::QVariant::convert((int)aQStack_50);
  }
  local_30 = (undefined8 *)CONCAT44(local_30._4_4_,0xffffffff);
  local_20 = (undefined8 **)::QVariant::data();
  local_8 = &local_74;
  local_18 = aQStack_50;
  local_10 = &local_30;
  QMetaObject::metacall(param_3,2,param_2,(QVariant *)&local_20);
  bVar1 = (int)local_30 != 0;
LAB_002caa98:
  ::QVariant::~QVariant(aQStack_50);
  return bVar1;
}

