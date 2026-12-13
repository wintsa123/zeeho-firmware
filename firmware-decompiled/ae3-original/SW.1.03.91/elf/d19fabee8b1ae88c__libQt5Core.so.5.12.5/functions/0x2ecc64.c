// 功能：功能未能确认；可见对 QTimer::timeout、QTimer::start 的调用。
// rea decompile_all
// name: FUN_002ecc64
// address: 0x2ecc64
// body: available
// range: 0x2ecc64-0x2ecdbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ecc94 to 0x18f0d0 QTimer::timeout (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ecca4 to 0x18cc40 QTimer::start (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2eccac to 0x185e80 QTimer::start (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2eccb4 to 0x18be50 QTimer::stop (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ecda8 to 0x186030 QTimer::setInterval (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ecc64(QTimer *param_1,int param_2,int param_3,undefined8 *param_4)

{
  byte bVar1;
  QTimer QVar2;
  uint uVar3;
  uint *puVar4;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QTimer::timeout(param_1,0);
      return;
    case 1:
      QTimer::start(param_1,*(int *)param_4[1]);
      return;
    case 2:
      QTimer::start(param_1);
      return;
    case 3:
      QTimer::stop(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    if (*(code **)param_4[1] != QTimer::timeout) {
      return;
    }
    if (((undefined8 *)param_4[1])[1] == 0) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    puVar4 = (uint *)*param_4;
    if (param_3 == 1) {
      QTimer::setInterval(param_1,*puVar4);
      return;
    }
    if (param_3 == 3) {
      QVar2 = (QTimer)((byte)param_1[0x1c] & 0xf0 |
                      (byte)param_1[0x1c] & 3 | (byte)((*puVar4 & 3) << 2));
    }
    else {
      if (param_3 != 0) {
        return;
      }
      QVar2 = (QTimer)((byte)param_1[0x1c] & 0xfe | (byte)*puVar4 & 1);
    }
    param_1[0x1c] = QVar2;
    return;
  }
  puVar4 = (uint *)*param_4;
  switch(param_3) {
  case 0:
    bVar1 = (byte)param_1[0x1c] & 1;
    goto LAB_002ecd2c;
  case 1:
    uVar3 = *(uint *)(param_1 + 0x14);
    break;
  case 2:
    uVar3 = QTimer::remainingTime(param_1);
    break;
  case 3:
    uVar3 = (byte)param_1[0x1c] >> 2 & 3;
    break;
  case 4:
    bVar1 = (byte)~(byte)((uint)*(undefined4 *)(param_1 + 0x10) >> 0x18) >> 7;
LAB_002ecd2c:
    *(byte *)puVar4 = bVar1;
  default:
    goto switchD_002ecd20_default;
  }
  *puVar4 = uVar3;
switchD_002ecd20_default:
  return;
}

