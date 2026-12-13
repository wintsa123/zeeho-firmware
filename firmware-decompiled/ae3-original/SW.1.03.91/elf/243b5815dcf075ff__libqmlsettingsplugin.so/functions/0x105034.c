// 功能：功能未能确认；可见对 QHashData::nextNode、QSettings::setValue 的调用。
// rea decompile_all
// name: FUN_00105034
// address: 0x105034
// body: available
// range: 0x105034-0x1051ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7a86f7f955b5b9079e1126357a537f9c20c3596af80e0f12d0cbf47e3c3850a3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00105034(long param_1)

{
  char cVar1;
  QString *pQVar2;
  long lVar3;
  undefined8 uVar4;
  Node *pNVar5;
  Node *pNVar6;
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  undefined8 *local_28;
  Node *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  pNVar5 = *(Node **)(param_1 + 0x30);
  lVar3 = *(long *)(pNVar5 + 8) + 8;
  do {
    if (lVar3 == *(long *)(pNVar5 + 8) + 8 + (ulong)*(uint *)(pNVar5 + 0x20) * 8) {
      pNVar5 = *(Node **)(param_1 + 0x30);
      goto LAB_00105170;
    }
    pNVar6 = *(Node **)(lVar3 + -8);
    lVar3 = lVar3 + 8;
  } while (pNVar5 == pNVar6);
  for (; pNVar5 = *(Node **)(param_1 + 0x30), pNVar5 != pNVar6;
      pNVar6 = (Node *)QHashData::nextNode(pNVar6)) {
    pQVar2 = (QString *)FUN_00104d64(param_1);
    FUN_0010592c((QVariant *)&local_20,*(undefined8 *)(pNVar6 + 0x10));
    QSettings::setValue(pQVar2,(QVariant *)&local_20);
    FUN_00105970((QVariant *)&local_20);
    lVar3 = FUN_00104668();
    cVar1 = FUN_00105bd8(lVar3 + 0x10);
    if (cVar1 != '\0') {
      lVar3 = FUN_00104668();
      uStack_8 = *(undefined8 *)(lVar3 + 8);
      local_20 = (Node *)0x2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      uVar4 = FUN_00105a00(aQStack_38,"QQmlSettings: store");
      uVar4 = FUN_00105a00(uVar4,*(undefined8 *)(pNVar6 + 0x10));
      uVar4 = FUN_00105a00(uVar4,":");
      FUN_001059b4(aQStack_30,uVar4);
      operator<<((QDebug *)&local_28,aQStack_30,pNVar6 + 0x18);
      QDebug::~QDebug((QDebug *)&local_28);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_38);
    }
  }
LAB_00105170:
  *(undefined8 **)(param_1 + 0x30) = &QHashData::shared_null;
  local_28 = &QHashData::shared_null;
  local_20 = pNVar5;
  FUN_00105b38();
  FUN_00105b38(&local_28);
  return;
}

