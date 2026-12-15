// 功能：功能未能确认；可见对 QVariant::cmp、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_00369830
// address: 0x369830
// body: available
// range: 0x369830-0x3699bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00369830(long param_1)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  QVariant *pQVar11;
  QJSValue aQStack_38 [8];
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  uint local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  pQVar11 = (QVariant *)(param_1 + 0x560);
  cVar5 = QVariant::cmp(pQVar11);
  if (cVar5 == '\0') {
    if (*(long *)(param_1 + 0x548) != 0) {
      FUN_00364580(param_1);
    }
    QVariant::operator=(pQVar11,(QVariant *)(param_1 + 0x570));
    QVariant::QVariant((QVariant *)&local_30,pQVar11);
    iVar6 = QVariant::userType();
    iVar7 = FUN_002beb0c();
    if (iVar6 == iVar7) {
      FUN_00357d04(aQStack_38,(QVariant *)&local_30);
      QJSValue::toVariant();
      uVar3 = local_28;
      local_10 = local_30;
      bVar4 = local_28._3_1_;
      bVar2 = local_28._3_1_ >> 6;
      local_30 = local_20;
      local_28 = local_18;
      local_20 = local_10;
      local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | (bVar2 & 1) << 6 | bVar4 & 0x80,
                         (int3)(uVar3 & 0x3fffffff));
      local_18 = local_8;
      QVariant::~QVariant((QVariant *)&local_20);
      QJSValue::~QJSValue(aQStack_38);
    }
    FUN_00357c88((QVariant *)&local_30);
    lVar1 = param_1 + 0x550;
    lVar8 = QMetaObject::cast((QObject *)&QQmlInstanceModel::staticMetaObject);
    if (lVar8 == 0) {
      lVar8 = FUN_002375c8(lVar1);
      if (lVar8 == 0) {
        FUN_00365170(param_1);
      }
      pQVar11 = (QVariant *)FUN_002375c8(lVar1);
      QQmlTableInstanceModel::setModel(pQVar11);
    }
    else {
      lVar9 = FUN_002375c8(lVar1);
      if (lVar9 != 0) {
        plVar10 = (long *)FUN_002375c8(lVar1);
        if (plVar10 != (long *)0x0) {
          (**(code **)(*plVar10 + 0x20))();
        }
        FUN_002534e4(lVar1,0);
      }
      *(long *)(param_1 + 0x548) = lVar8;
    }
    FUN_0036666c(param_1);
    QVariant::~QVariant((QVariant *)&local_30);
  }
  return;
}

