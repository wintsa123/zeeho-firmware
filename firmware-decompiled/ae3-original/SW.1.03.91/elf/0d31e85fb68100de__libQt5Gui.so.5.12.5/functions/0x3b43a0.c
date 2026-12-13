// 功能：功能未能确认；可见对 QOpenGLDebugMessage::source、QOpenGLDebugMessage::type 的调用。
// rea decompile_all
// name: QOpenGLDebugLogger::logMessage
// address: 0x3b43a0
// body: available
// range: 0x3b43a0-0x3b45d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLDebugLogger::logMessage(QOpenGLDebugMessage const&) */

void __thiscall
QOpenGLDebugLogger::logMessage(QOpenGLDebugLogger *this,QOpenGLDebugMessage *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  code *pcVar6;
  long lVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar7 = *(long *)(this + 8);
  if ((*(byte *)(lVar7 + 200) & 1) == 0) {
    pcVar5 = "QOpenGLDebugLogger::logMessage(): object must be initialized before logging messages";
  }
  else {
    iVar2 = QOpenGLDebugMessage::source(param_1);
    if ((iVar2 == 0x10) || (iVar2 = QOpenGLDebugMessage::source(param_1), iVar2 == 8)) {
      iVar2 = QOpenGLDebugMessage::type(param_1);
      if ((iVar2 != 0) &&
         (((iVar2 = QOpenGLDebugMessage::type(param_1), iVar2 != -1 &&
           (iVar2 = QOpenGLDebugMessage::severity(param_1), iVar2 != 0)) &&
          (iVar2 = QOpenGLDebugMessage::severity(param_1), iVar2 != -1)))) {
        iVar2 = QOpenGLDebugMessage::source(param_1);
        if (iVar2 - 1U < 0x20) {
          uVar8 = (&DAT_00445d50)[iVar2 - 1U];
        }
        else {
          uVar8 = 0x824b;
        }
        QOpenGLDebugMessage::type(param_1);
        uVar3 = FUN_003b35fc();
        iVar2 = QOpenGLDebugMessage::severity(param_1);
        if (iVar2 - 1U < 8) {
          uVar9 = (&DAT_00445d90)[iVar2 - 1U];
        }
        else {
          uVar9 = 0x826b;
        }
        QOpenGLDebugMessage::message();
        QString::toUtf8_helper((QString *)&local_20);
        FUN_001f37ac((QString *)&local_20);
        cVar1 = (char)&local_28;
        QByteArray::append(cVar1);
        if (*(int *)(lVar7 + 0xc0) < *(int *)(local_28 + 4)) {
          local_20 = 2;
          uStack_18 = 0;
          local_10 = 0;
          local_8 = "default";
          QMessageLogger::warning
                    ((char *)&local_20,
                     "QOpenGLDebugLogger::logMessage(): message too long, truncating it\n    (%d bytes long, but the GL accepts up to %d bytes)"
                    );
          QByteArray::resize((int)&local_28);
          QByteArray::append(cVar1);
        }
        pcVar6 = *(code **)(lVar7 + 0x78);
        uVar4 = QOpenGLDebugMessage::id(param_1);
        (*pcVar6)(uVar8,uVar3,uVar4,uVar9,0xffffffff,local_28 + *(long *)(local_28 + 0x10));
        FUN_002016dc(&local_28);
        return;
      }
      pcVar5 = 
      "QOpenGLDebugLogger::logMessage(): the message has a non-valid type and/or severity. The message will not be logged."
      ;
    }
    else {
      pcVar5 = 
      "QOpenGLDebugLogger::logMessage(): using a message source different from ApplicationSource\n    or ThirdPartySource is not supported by GL_KHR_debug. The message will not be logged."
      ;
    }
  }
  local_8 = "default";
  local_10 = 0;
  uStack_18 = 0;
  local_20 = 2;
  QMessageLogger::warning((char *)&local_20,pcVar5);
  return;
}

