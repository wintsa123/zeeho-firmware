// 功能：功能未能确认；可见对 QOpenGLDebugMessage::QOpenGLDebugMessage、QOpenGLDebugLogger::messageLogged 的调用。
// rea decompile_all
// name: FUN_003b49e4
// address: 0x3b49e4
// body: available
// range: 0x3b49e4-0x3b4b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b49e4(long param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined8 param_7)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long local_10;
  undefined8 local_8;
  
  if (*(code **)(param_1 + 0xa8) != (code *)0x0) {
    (**(code **)(param_1 + 0xa8))
              (param_2,param_3,param_4,param_5,param_6,param_7,*(undefined8 *)(param_1 + 0xb0));
  }
  QOpenGLDebugMessage::QOpenGLDebugMessage((QOpenGLDebugMessage *)&local_10);
  FUN_003b57d0((QOpenGLDebugMessage *)&local_10);
  if (param_2 - 0x8246U < 6) {
    uVar1 = (uint)(byte)(&DAT_00445da0)[param_2 - 0x8246U];
  }
  else {
    uVar1 = 0x20;
  }
  *(uint *)(local_10 + 0x14) = uVar1;
  if (param_3 - 0x824cU < 0x1f) {
    uVar1 = (uint)*(ushort *)(&DAT_00445da6 + (ulong)(param_3 - 0x824cU) * 2);
  }
  else {
    uVar1 = 0x20;
  }
  *(undefined4 *)(local_10 + 0x10) = param_4;
  *(uint *)(local_10 + 0x18) = uVar1;
  uVar2 = FUN_003b37b0(param_5);
  *(undefined4 *)(local_10 + 0x1c) = uVar2;
  FUN_0025f084(&local_8,param_7,0xffffffff);
  uVar3 = *(undefined8 *)(local_10 + 8);
  *(undefined8 *)(local_10 + 8) = local_8;
  local_8 = uVar3;
  FUN_001f37ac(&local_8);
  QOpenGLDebugLogger::messageLogged
            (*(QOpenGLDebugLogger **)(param_1 + 8),(QOpenGLDebugMessage *)&local_10);
  QOpenGLDebugMessage::~QOpenGLDebugMessage((QOpenGLDebugMessage *)&local_10);
  return;
}

