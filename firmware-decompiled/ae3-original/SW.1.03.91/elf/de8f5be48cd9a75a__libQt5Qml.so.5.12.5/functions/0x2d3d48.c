// 功能：功能未能确认；可见对 QUrl::QUrl、QUrl::isRelative 的调用。
// rea decompile_all
// name: QQmlContextData::resolvedUrl
// address: 0x2d3d48
// body: available
// range: 0x2d3d48-0x2d3ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlContextData::resolvedUrl(QUrl const&) */

void QQmlContextData::resolvedUrl(QUrl *param_1)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  QUrl *in_x1;
  QUrl *in_x8;
  QUrl *pQVar5;
  QUrl aQStack_10 [8];
  undefined8 local_8;
  
  QUrl::QUrl(in_x8);
  cVar1 = QUrl::isRelative();
  if ((cVar1 == '\0') || (cVar1 = QUrl::isEmpty(), cVar1 != '\0')) {
    QUrl::operator=(in_x8,in_x1);
  }
  else {
    pQVar5 = param_1;
    do {
      url();
      cVar1 = QUrl::isValid();
      QUrl::~QUrl((QUrl *)&local_8);
      if (cVar1 != '\0') {
        url();
        QUrl::resolved(aQStack_10);
        uVar4 = *(undefined8 *)in_x8;
        *(undefined8 *)in_x8 = local_8;
        local_8 = uVar4;
        QUrl::~QUrl((QUrl *)&local_8);
        goto LAB_002d3e84;
      }
      pQVar5 = *(QUrl **)pQVar5;
    } while (pQVar5 != (QUrl *)0x0);
    if (*(long *)(param_1 + 8) != 0) {
      QQmlEngine::baseUrl();
      QUrl::resolved(aQStack_10);
      uVar4 = *(undefined8 *)in_x8;
      *(undefined8 *)in_x8 = local_8;
      local_8 = uVar4;
      QUrl::~QUrl((QUrl *)&local_8);
LAB_002d3e84:
      QUrl::~QUrl(aQStack_10);
    }
  }
  cVar1 = QUrl::isEmpty();
  if (((cVar1 == '\0') && (*(QQmlEngine **)(param_1 + 8) != (QQmlEngine *)0x0)) &&
     (lVar2 = QQmlEngine::urlInterceptor(*(QQmlEngine **)(param_1 + 8)), lVar2 != 0)) {
    plVar3 = (long *)QQmlEngine::urlInterceptor(*(QQmlEngine **)(param_1 + 8));
    (**(code **)(*plVar3 + 0x10))((QUrl *)&local_8);
    uVar4 = *(undefined8 *)in_x8;
    *(undefined8 *)in_x8 = local_8;
    local_8 = uVar4;
    QUrl::~QUrl((QUrl *)&local_8);
  }
  return;
}

