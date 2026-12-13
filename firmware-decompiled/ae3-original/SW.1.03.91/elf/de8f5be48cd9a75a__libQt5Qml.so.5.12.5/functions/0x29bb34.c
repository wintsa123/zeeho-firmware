// 功能：功能未能确认；可见对 QUrl::QUrl、QUrl::isRelative 的调用。
// rea decompile_all
// name: QV4::ExecutionEngine::resolvedUrl
// address: 0x29bb34
// body: available
// range: 0x29bb34-0x29bc53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ExecutionEngine::resolvedUrl(QString const&) */

void QV4::ExecutionEngine::resolvedUrl(QString *param_1)

{
  undefined8 uVar1;
  char cVar2;
  long lVar3;
  undefined8 in_x1;
  undefined8 *in_x8;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  QUrl::QUrl((QUrl *)&local_18,in_x1,0);
  cVar2 = QUrl::isRelative();
  if (cVar2 == '\0') {
    *in_x8 = local_18;
    local_18 = 0;
  }
  else {
    QUrl::QUrl((QUrl *)&local_10);
    for (lVar3 = *(long *)param_1; lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x10)) {
      if (*(long *)(lVar3 + 0x18) != 0) {
        FUN_002a423c((QUrl *)&uStack_8,*(undefined8 *)(*(long *)(lVar3 + 0x18) + 8));
        uVar1 = local_10;
        local_10 = uStack_8;
        uStack_8 = uVar1;
        QUrl::~QUrl((QUrl *)&uStack_8);
        break;
      }
    }
    cVar2 = QUrl::isEmpty();
    if ((cVar2 != '\0') && (*(long *)(param_1 + 0x3f0) != 0)) {
      FUN_002a423c((QUrl *)&uStack_8,*(undefined8 *)(*(long *)(param_1 + 0x3f0) + 8));
      uVar1 = local_10;
      local_10 = uStack_8;
      uStack_8 = uVar1;
      QUrl::~QUrl((QUrl *)&uStack_8);
    }
    cVar2 = QUrl::isEmpty();
    if (cVar2 == '\0') {
      QUrl::resolved((QUrl *)&local_10);
    }
    else {
      *in_x8 = local_18;
      local_18 = 0;
    }
    QUrl::~QUrl((QUrl *)&local_10);
  }
  QUrl::~QUrl((QUrl *)&local_18);
  return;
}

