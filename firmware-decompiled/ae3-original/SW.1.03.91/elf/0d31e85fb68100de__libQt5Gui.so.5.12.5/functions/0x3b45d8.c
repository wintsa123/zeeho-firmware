// 功能：功能未能确认；可见对 QString::toUtf8_helper、QByteArray::append 的调用。
// rea decompile_all
// name: QOpenGLDebugLogger::pushGroup
// address: 0x3b45d8
// body: available
// range: 0x3b45d8-0x3b4723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLDebugLogger::pushGroup(QString const&, unsigned int, QOpenGLDebugMessage::Source) */

void __thiscall
QOpenGLDebugLogger::pushGroup
          (QOpenGLDebugLogger *this,QString *param_1,undefined4 param_2,int param_4)

{
  char cVar1;
  undefined2 uVar2;
  char *pcVar3;
  long lVar4;
  long local_28;
  char local_20 [24];
  char *local_8;
  
  lVar4 = *(long *)(this + 8);
  if ((*(byte *)(lVar4 + 200) & 1) == 0) {
    pcVar3 = 
    "QOpenGLDebugLogger::pushGroup(): object must be initialized before pushing a debug group";
  }
  else {
    if (param_4 == 0x10 || param_4 == 8) {
      QString::toUtf8_helper(param_1);
      cVar1 = (char)&local_28;
      QByteArray::append(cVar1);
      if (*(int *)(lVar4 + 0xc0) < *(int *)(local_28 + 4)) {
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
        local_20[0x10] = '\0';
        local_20[0x11] = '\0';
        local_20[0x12] = '\0';
        local_20[0x13] = '\0';
        local_20[0x14] = '\0';
        local_20[0x15] = '\0';
        local_20[0x16] = '\0';
        local_20[0x17] = '\0';
        local_8 = "default";
        QMessageLogger::warning
                  (local_20,
                   "QOpenGLDebugLogger::pushGroup(): group name too long, truncating it\n    (%d bytes long, but the GL accepts up to %d bytes)"
                  );
        QByteArray::resize((int)&local_28);
        QByteArray::append(cVar1);
      }
      if (param_4 - 1U < 0x20) {
        uVar2 = (&DAT_00445d50)[param_4 - 1U];
      }
      else {
        uVar2 = 0x824b;
      }
      (**(code **)(lVar4 + 0x90))(uVar2,param_2,0xffffffff,local_28 + *(long *)(local_28 + 0x10));
      FUN_002016dc(&local_28);
      return;
    }
    pcVar3 = 
    "QOpenGLDebugLogger::pushGroup(): using a source different from ApplicationSource\n    or ThirdPartySource is not supported by GL_KHR_debug. The group will not be pushed."
    ;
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

