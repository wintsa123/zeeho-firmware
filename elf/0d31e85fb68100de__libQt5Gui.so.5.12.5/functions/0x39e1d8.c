// 功能：功能未能确认；可见对 QOpenGLContext::functions、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_0039e1d8
// address: 0x39e1d8
// body: available
// range: 0x39e1d8-0x39e3c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0039e1d8(undefined8 param_1,QOpenGLContext *param_2)

{
  QTextStream *this;
  char cVar1;
  uint uVar2;
  long *plVar3;
  char *pcVar4;
  QTextStream *local_30;
  QArrayData *local_28;
  char local_20 [24];
  char *local_8;
  
  if (param_2 == (QOpenGLContext *)0x0) {
    return 0;
  }
  plVar3 = (long *)QOpenGLContext::functions(param_2);
  uVar2 = (**(code **)(*plVar3 + 0x1d8))(0x8d40);
  if (uVar2 == 0x8cd7) {
    pcVar4 = "QOpenGLFramebufferObject: Framebuffer incomplete, missing attachment.";
  }
  else if (uVar2 < 0x8cd8) {
    if (uVar2 == 0x8cd5) {
      return 1;
    }
    if (uVar2 < 0x8cd5) {
      if (uVar2 == 0) {
        return 1;
      }
LAB_0039e230:
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      local_8 = "default";
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      QMessageLogger::debug();
      this = local_30;
      QString::fromUtf8_helper("QOpenGLFramebufferObject: An undefined error has occurred: ",0x3b);
      QTextStream::operator<<(this,(QString *)&local_28);
      cVar1 = FUN_001f3758(local_28);
      if (cVar1 == '\0') {
        QArrayData::deallocate(local_28,2,8);
      }
      if (local_30[0x20] != (QTextStream)0x0) {
        QTextStream::operator<<(local_30,' ');
      }
      QTextStream::operator<<(local_30,uVar2);
      if (local_30[0x20] != (QTextStream)0x0) {
        QTextStream::operator<<(local_30,' ');
      }
      QDebug::~QDebug((QDebug *)&local_30);
      return 0;
    }
    pcVar4 = "QOpenGLFramebufferObject: Framebuffer incomplete attachment.";
  }
  else if (uVar2 == 0x8cdd) {
    pcVar4 = "QOpenGLFramebufferObject: Unsupported framebuffer format.";
  }
  else if (uVar2 == 0x8d56) {
    pcVar4 = 
    "QOpenGLFramebufferObject: Framebuffer incomplete, attachments must have same number of samples per pixel."
    ;
  }
  else {
    if (uVar2 != 0x8cd9) goto LAB_0039e230;
    pcVar4 = 
    "QOpenGLFramebufferObject: Framebuffer incomplete, attached images must have same dimensions.";
  }
  local_8 = "default";
  local_20[0x10] = '\0';
  local_20[0x11] = '\0';
  local_20[0x12] = '\0';
  local_20[0x13] = '\0';
  local_20[0x14] = '\0';
  local_20[0x15] = '\0';
  local_20[0x16] = '\0';
  local_20[0x17] = '\0';
  local_20[8] = '\0';
  local_20[9] = '\0';
  local_20[10] = '\0';
  local_20[0xb] = '\0';
  local_20[0xc] = '\0';
  local_20[0xd] = '\0';
  local_20[0xe] = '\0';
  local_20[0xf] = '\0';
  local_20[0] = '\x02';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  local_20[7] = '\0';
  QMessageLogger::debug(local_20,pcVar4);
  return 0;
}

