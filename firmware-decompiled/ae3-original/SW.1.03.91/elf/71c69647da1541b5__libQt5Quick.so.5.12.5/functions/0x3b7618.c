// 功能：功能未能确认；可见对 QMetaObject::property、QMetaProperty::userType 的调用。
// rea decompile_all
// name: FUN_003b7618
// address: 0x3b7618
// body: available
// range: 0x3b7618-0x3b780b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_003b7618(undefined8 param_1,undefined8 param_2,int param_3,int param_4,undefined8 *param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  double dVar5;
  undefined8 local_40;
  undefined4 local_38;
  Private aPStack_30 [16];
  QObject aQStack_20 [32];
  
  QMetaObject::property((int)param_1 + 8);
  if ((param_3 == 2) &&
     (((((iVar2 = QMetaProperty::userType(), iVar2 == 0x29 && (iVar2 = QVariant::type(), iVar2 == 6)
         ) && (dVar5 = (double)QVariant::toDouble((bool *)*param_5), NAN(dVar5))) ||
       ((iVar2 = QMetaProperty::userType(), iVar2 == 6 && (NAN(*(double *)*param_5))))) ||
      ((iVar2 = QMetaProperty::userType(), iVar2 == 0x26 && (NAN(*(float *)*param_5))))))) {
    uVar3 = 0xffffffff;
  }
  else {
    local_40 = 0;
    local_38 = 0x80000000;
    if ((param_3 == 2) && (cVar1 = QMetaProperty::hasNotifySignal(), cVar1 == '\0')) {
      QMetaProperty::read(aQStack_20);
      std::swap<QVariant::Private>((Private *)&local_40,aPStack_30);
      QVariant::~QVariant((QVariant *)aPStack_30);
    }
    plVar4 = (long *)FUN_003b6d18(param_1);
    if ((plVar4 == (long *)0x0) || (iVar2 = QMetaObject::propertyOffset(), iVar2 <= param_4)) {
      uVar3 = 0xffffffff;
      FUN_003b746c(param_1,param_2,param_3,param_4,param_5);
    }
    else {
      uVar3 = (**(code **)(*plVar4 + 0x20))(plVar4,param_2,param_3,param_4,param_5);
    }
    if ((param_3 == 2) && (cVar1 = QMetaProperty::hasNotifySignal(), cVar1 == '\0')) {
      QMetaProperty::read(aQStack_20);
      cVar1 = QVariant::cmp((QVariant *)&local_40);
      QVariant::~QVariant((QVariant *)aPStack_30);
      if (cVar1 == '\0') {
        FUN_003b6dbc(param_1,param_4);
      }
    }
    QVariant::~QVariant((QVariant *)&local_40);
  }
  return uVar3;
}

