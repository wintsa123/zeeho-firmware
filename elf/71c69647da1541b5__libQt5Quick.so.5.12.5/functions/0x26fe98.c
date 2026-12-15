// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QObject::connectImpl 的调用。
// rea decompile_all
// name: QSGEngine::initialize
// address: 0x26fe98
// body: available
// range: 0x26fe98-0x26ffc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGEngine::initialize(QOpenGLContext*) */

void __thiscall QSGEngine::initialize(QSGEngine *this,QOpenGLContext *param_1)

{
  char cVar1;
  QOpenGLContext *pQVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined1 auStack_38 [8];
  code *local_30;
  undefined8 uStack_28;
  code *local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  lVar4 = *(long *)(this + 8);
  if ((param_1 == (QOpenGLContext *)0x0) ||
     (pQVar2 = (QOpenGLContext *)QOpenGLContext::currentContext(), param_1 == pQVar2)) {
    if ((*(long **)(lVar4 + 0x78) != (long *)0x0) &&
       (cVar1 = (**(code **)(**(long **)(lVar4 + 0x78) + 0x60))(), cVar1 == '\0')) {
      (**(code **)(**(long **)(lVar4 + 0x78) + 0xa8))(*(long **)(lVar4 + 0x78),0);
      (**(code **)(**(long **)(lVar4 + 0x78) + 0x68))(*(long **)(lVar4 + 0x78),param_1);
      if (param_1 != (QOpenGLContext *)0x0) {
        local_18 = 0;
        local_30 = QOpenGLContext::aboutToBeDestroyed;
        uStack_28 = 0;
        local_20 = invalidate;
        puVar3 = operator_new(0x20);
        *puVar3 = 1;
        *(undefined1 **)(puVar3 + 2) = &LAB_002703c4;
        *(code **)(puVar3 + 4) = local_20;
        *(undefined8 *)(puVar3 + 6) = local_18;
        QObject::connectImpl
                  (auStack_38,param_1,&local_30,this,&local_20,puVar3,0,0,
                   &QOpenGLContext::staticMetaObject);
        QMetaObject::Connection::~Connection(auStack_38);
      }
    }
  }
  else {
    local_20 = (code *)0x2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,
               "WARNING: The context must be current before calling QSGEngine::initialize.");
  }
  return;
}

