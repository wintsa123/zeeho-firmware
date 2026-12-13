// 功能：功能未能确认；可见对 QQuickDesignerSupportProperties::isPropertyBlackListed、QQmlProperty::QQmlProperty 的调用。
// rea decompile_all
// name: FUN_003b1700
// address: 0x3b1700
// body: available
// range: 0x3b1700-0x3b182b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003b1700(undefined8 *param_1,QQmlContext *param_2,QByteArray *param_3,byte *param_4)

{
  QString QVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  QString QVar7;
  QObject *pQVar8;
  QQmlProperty aQStack_10 [8];
  QString local_8 [8];
  
  cVar3 = QQuickDesignerSupportProperties::isPropertyBlackListed(param_3);
  if (cVar3 == '\0') {
    pQVar8 = (QObject *)*param_1;
    FUN_00381bc4(local_8,param_3);
    QQmlProperty::QQmlProperty(aQStack_10,pQVar8,local_8,param_2);
    FUN_0021a56c(local_8);
    lVar5 = QQmlPropertyPrivate::binding(aQStack_10);
    QVar1 = (QString)(lVar5 != 0);
    local_8[0] = QVar1;
    if (param_4 != (byte *)0x0) {
      lVar5 = param_1[3];
      QVar7 = (QString)0x0;
      if (*(int *)(lVar5 + 0x14) != 0) {
        if (*(int *)(lVar5 + 0x20) == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = qHash(param_3,*(uint *)(lVar5 + 0x24));
        }
        plVar6 = (long *)FUN_003b274c(param_1 + 3,param_3,uVar4);
        if (lVar5 != *plVar6) {
          QVar7 = *(QString *)(*plVar6 + 0x18);
        }
      }
      *param_4 = (byte)QVar1 ^ (byte)QVar7;
      if (QVar1 != QVar7) {
        FUN_003b27d4(param_1 + 3,param_3,local_8);
      }
    }
    lVar5 = QQmlPropertyPrivate::binding(aQStack_10);
    bVar2 = lVar5 != 0;
    QQmlProperty::~QQmlProperty(aQStack_10);
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

