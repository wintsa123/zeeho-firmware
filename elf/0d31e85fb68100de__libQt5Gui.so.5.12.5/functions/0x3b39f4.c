// 功能：QOpenGLDebugLogger：启动 Logging。
// rea decompile_all
// name: QOpenGLDebugLogger::startLogging
// address: 0x3b39f4
// body: available
// range: 0x3b39f4-0x3b3b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLDebugLogger::startLogging(QOpenGLDebugLogger::LoggingMode) */

void __thiscall QOpenGLDebugLogger::startLogging(QOpenGLDebugLogger *this,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  QOpenGLContext *this_00;
  QOpenGLFunctions *this_01;
  char *pcVar3;
  long lVar4;
  char local_20 [24];
  char *local_8;
  
  lVar4 = *(long *)(this + 8);
  bVar1 = *(byte *)(lVar4 + 200);
  if ((bVar1 & 1) == 0) {
    pcVar3 = 
    "QOpenGLDebugLogger::startLogging(): object must be initialized before logging can start";
  }
  else {
    if ((bVar1 >> 1 & 1) == 0) {
      *(undefined4 *)(lVar4 + 0xc4) = param_2;
      *(byte *)(lVar4 + 200) = bVar1 | 2;
      (**(code **)(lVar4 + 0xa0))(0x8244,lVar4 + 0xa8);
      (**(code **)(lVar4 + 0xa0))(0x8245,lVar4 + 0xb0);
      (**(code **)(lVar4 + 0x80))(&DAT_003b4b14,lVar4);
      this_00 = (QOpenGLContext *)QOpenGLContext::currentContext();
      this_01 = (QOpenGLFunctions *)QOpenGLContext::functions(this_00);
      cVar2 = (**(code **)(*(long *)this_01 + 0xf0))(0x92e0);
      *(byte *)(lVar4 + 200) =
           *(byte *)(lVar4 + 200) & 0xf8 | *(byte *)(lVar4 + 200) & 3 | (cVar2 != '\0') << 2;
      cVar2 = (**(code **)(*(long *)this_01 + 0xf0))(0x8242);
      *(byte *)(lVar4 + 200) =
           *(byte *)(lVar4 + 200) & 0xf0 | *(byte *)(lVar4 + 200) & 7 | (cVar2 != '\0') << 3;
      if (*(int *)(lVar4 + 0xc4) == 1) {
        QOpenGLFunctions::glEnable(this_01,0x8242);
      }
      else {
        QOpenGLFunctions::glDisable(this_01,0x8242);
      }
      QOpenGLFunctions::glEnable(this_01,0x92e0);
      return;
    }
    pcVar3 = "QOpenGLDebugLogger::startLogging(): this object is already logging";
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
  QMessageLogger::warning(local_20,pcVar3);
  return;
}

