// 功能：功能未能确认；可见对 QMetaObject::propertyOffset、QMetaObject::propertyCount 的调用。
// rea decompile_all
// name: FUN_00104850
// address: 0x104850
// body: available
// range: 0x104850-0x1049f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7a86f7f955b5b9079e1126357a537f9c20c3596af80e0f12d0cbf47e3c3850a3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104850(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  QDebug aQStack_68 [8];
  QDebug aQStack_60 [8];
  QDebug aQStack_58 [8];
  QVariant aQStack_50 [16];
  undefined1 auStack_40 [32];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  puVar9 = (undefined8 *)*param_1;
  iVar2 = (**(code **)*puVar9)(puVar9);
  iVar3 = QMetaObject::propertyOffset();
  iVar4 = QMetaObject::propertyCount();
  for (; iVar3 < iVar4; iVar3 = iVar3 + 1) {
    QMetaObject::property(iVar2);
    FUN_001047c4(aQStack_50,param_1,auStack_40);
    local_20 = QMetaProperty::name();
    FUN_00106020(param_1 + 6,&local_20,aQStack_50);
    lVar6 = FUN_00104668();
    cVar1 = FUN_00105bd8(lVar6 + 0x10);
    if (cVar1 != '\0') {
      lVar6 = FUN_00104668();
      uStack_8 = *(undefined8 *)(lVar6 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      uVar7 = FUN_00105a00(aQStack_68,"QQmlSettings: cache");
      uVar8 = QMetaProperty::name();
      uVar7 = FUN_00105a00(uVar7,uVar8);
      uVar7 = FUN_00105a00(uVar7,":");
      FUN_001059b4(aQStack_60,uVar7);
      operator<<(aQStack_58,aQStack_60,aQStack_50);
      QDebug::~QDebug(aQStack_58);
      QDebug::~QDebug(aQStack_60);
      QDebug::~QDebug(aQStack_68);
    }
    QVariant::~QVariant(aQStack_50);
  }
  if (*(int *)(param_1 + 1) != 0) {
    QObject::killTimer((int)puVar9);
  }
  uVar5 = QObject::startTimer(puVar9,500,1);
  *(undefined4 *)(param_1 + 1) = uVar5;
  return;
}

