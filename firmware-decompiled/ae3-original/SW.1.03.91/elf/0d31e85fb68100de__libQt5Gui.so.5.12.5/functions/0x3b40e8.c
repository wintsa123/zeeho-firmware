// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QObject::disconnect 的调用。
// rea decompile_all
// name: QOpenGLDebugLogger::initialize
// address: 0x3b40e8
// body: available
// range: 0x3b40e8-0x3b439f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLDebugLogger::initialize() */

char __thiscall QOpenGLDebugLogger::initialize(QOpenGLDebugLogger *this)

{
  char cVar1;
  QOpenGLContext *pQVar2;
  QObject *pQVar3;
  undefined8 uVar4;
  long *plVar5;
  char *pcVar6;
  long lVar7;
  undefined *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  pQVar2 = (QOpenGLContext *)QOpenGLContext::currentContext();
  if (pQVar2 == (QOpenGLContext *)0x0) {
    pcVar6 = "QOpenGLDebugLogger::initialize(): no current OpenGL context found.";
  }
  else {
    lVar7 = *(long *)(this + 8);
    pQVar3 = *(QObject **)(lVar7 + 0xb8);
    if (pQVar3 == (QObject *)pQVar2) {
      return '\x01';
    }
    if ((*(byte *)(lVar7 + 200) >> 1 & 1) == 0) {
      if (pQVar3 != (QObject *)0x0) {
        QObject::disconnect(pQVar3,"2aboutToBeDestroyed()",(QObject *)this,
                            "1_q_contextAboutToBeDestroyed()");
      }
      *(undefined8 *)(lVar7 + 0xb8) = 0;
      *(byte *)(lVar7 + 200) = *(byte *)(lVar7 + 200) & 0xfe;
      local_20 = &DAT_00445d28;
      cVar1 = QOpenGLContext::hasExtension(pQVar2,(QByteArray *)&local_20);
      FUN_002016dc((QByteArray *)&local_20);
      if (cVar1 == '\0') {
        return '\0';
      }
      *(QOpenGLContext **)(lVar7 + 0xb8) = pQVar2;
      QObject::connect((QByteArray *)&local_20,pQVar2,"2aboutToBeDestroyed()",this,
                       "1_q_contextAboutToBeDestroyed()",0);
      QMetaObject::Connection::~Connection((Connection *)&local_20);
      pcVar6 = *(char **)(lVar7 + 0xb8);
      QOpenGLContext::isOpenGLES();
      uVar4 = QOpenGLContext::getProcAddress(pcVar6);
      pcVar6 = *(char **)(lVar7 + 0xb8);
      *(undefined8 *)(lVar7 + 0x70) = uVar4;
      QOpenGLContext::isOpenGLES();
      uVar4 = QOpenGLContext::getProcAddress(pcVar6);
      pcVar6 = *(char **)(lVar7 + 0xb8);
      *(undefined8 *)(lVar7 + 0x78) = uVar4;
      QOpenGLContext::isOpenGLES();
      uVar4 = QOpenGLContext::getProcAddress(pcVar6);
      pcVar6 = *(char **)(lVar7 + 0xb8);
      *(undefined8 *)(lVar7 + 0x80) = uVar4;
      QOpenGLContext::isOpenGLES();
      uVar4 = QOpenGLContext::getProcAddress(pcVar6);
      pcVar6 = *(char **)(lVar7 + 0xb8);
      *(undefined8 *)(lVar7 + 0x88) = uVar4;
      QOpenGLContext::isOpenGLES();
      uVar4 = QOpenGLContext::getProcAddress(pcVar6);
      pcVar6 = *(char **)(lVar7 + 0xb8);
      *(undefined8 *)(lVar7 + 0x90) = uVar4;
      QOpenGLContext::isOpenGLES();
      uVar4 = QOpenGLContext::getProcAddress(pcVar6);
      pcVar6 = *(char **)(lVar7 + 0xb8);
      *(undefined8 *)(lVar7 + 0x98) = uVar4;
      QOpenGLContext::isOpenGLES();
      uVar4 = QOpenGLContext::getProcAddress(pcVar6);
      *(undefined8 *)(lVar7 + 0xa0) = uVar4;
      pQVar2 = (QOpenGLContext *)QOpenGLContext::currentContext();
      plVar5 = (long *)QOpenGLContext::functions(pQVar2);
      (**(code **)(*plVar5 + 200))(0x9143,lVar7 + 0xc0);
      *(byte *)(lVar7 + 200) = *(byte *)(lVar7 + 200) | 1;
      return cVar1;
    }
    pcVar6 = 
    "QOpenGLDebugLogger::initialize(): cannot initialize the object while logging. Please stop the logging first."
    ;
  }
  local_8 = "default";
  local_10 = 0;
  uStack_18 = 0;
  local_20 = (undefined *)0x2;
  QMessageLogger::warning((char *)&local_20,pcVar6);
  return '\0';
}

