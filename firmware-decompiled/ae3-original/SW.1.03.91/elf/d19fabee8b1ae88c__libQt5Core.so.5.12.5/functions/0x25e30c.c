// 功能：功能未能确认；可见对 QIODevice::readyRead、QIODevice::channelReadyRead 的调用。
// rea decompile_all
// name: FUN_0025e30c
// address: 0x25e30c
// body: available
// range: 0x25e30c-0x25e437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25e330 to 0x1892c0 QIODevice::readyRead (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25e33c to 0x18e270 QIODevice::channelReadyRead (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25e348 to 0x1886a0 QIODevice::bytesWritten (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25e358 to 0x18cfa0 QIODevice::channelBytesWritten (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25e35c to 0x189350 QIODevice::aboutToClose (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25e360 to 0x188250 QIODevice::readChannelFinished (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025e30c(QIODevice *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QIODevice::readyRead(param_1);
      return;
    case 1:
      QIODevice::channelReadyRead(param_1,*(int *)param_4[1]);
      return;
    case 2:
      QIODevice::bytesWritten(param_1,*(longlong *)param_4[1]);
      return;
    case 3:
      QIODevice::channelBytesWritten(param_1,*(int *)param_4[1],*(longlong *)param_4[2]);
      return;
    case 4:
      QIODevice::aboutToClose(param_1);
      return;
    case 5:
      QIODevice::readChannelFinished(param_1);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if ((pcVar3 == QIODevice::readyRead) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
    }
    else {
      if ((pcVar3 == QIODevice::channelReadyRead) && (puVar1[1] == 0)) {
        uVar2 = 1;
      }
      else if ((pcVar3 == QIODevice::bytesWritten) && (puVar1[1] == 0)) {
        uVar2 = 2;
      }
      else if ((pcVar3 == QIODevice::channelBytesWritten) && (puVar1[1] == 0)) {
        uVar2 = 3;
      }
      else if (pcVar3 == QIODevice::aboutToClose) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 4;
      }
      else {
        if (pcVar3 != QIODevice::readChannelFinished) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 5;
      }
      *(undefined4 *)*param_4 = uVar2;
    }
  }
  return;
}

