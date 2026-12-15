// 功能：调用 QQuickFlickable::flickingHorizontallyChanged 处理状态变化。
// rea decompile_all
// name: FUN_00324d68
// address: 0x324d68
// body: available
// range: 0x324d68-0x324f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x324f08 to 0x20ae70 <EXTERNAL>::QElapsedTimer::start (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00324d68(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  QQuickFlickable *this;
  byte bVar4;
  double dVar5;
  
  this = *(QQuickFlickable **)(param_1 + 8);
  FUN_00324d20();
  *(byte *)(param_1 + 0x400) = *(byte *)(param_1 + 0x400) | 8;
  if (*(long *)(param_1 + 400) != 0) {
    FUN_0032984c();
  }
  if (*(long *)(param_1 + 0x2a0) != 0) {
    FUN_0032984c();
  }
  if ((*(byte *)(param_1 + 600) >> 3 & 1) == 0) {
    FUN_00324ad8(param_1,param_1 + 0x150);
  }
  if ((*(byte *)(param_1 + 0x368) >> 3 & 1) == 0) {
    FUN_00324ad8(param_1,param_1 + 0x260);
  }
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(byte *)(param_1 + 600) = *(byte *)(param_1 + 600) & 0xe7;
  *(undefined4 *)(param_1 + 0x358) = 0;
  *(undefined8 *)(param_1 + 0x2c0) = 0;
  *(byte *)(param_1 + 0x368) = *(byte *)(param_1 + 0x368) & 0xe7;
  dVar5 = (double)(**(code **)(*(long *)this + 0x188))(this);
  pcVar3 = *(code **)(*(long *)this + 400);
  *(double *)(param_1 + 0x1b8) = dVar5 - *(double *)(param_1 + 0x1e0);
  dVar5 = (double)(*pcVar3)(this);
  pcVar3 = *(code **)(*(long *)this + 0x198);
  *(double *)(param_1 + 0x2c8) = dVar5 - *(double *)(param_1 + 0x2f0);
  dVar5 = (double)(*pcVar3)(this);
  pcVar3 = *(code **)(*(long *)this + 0x1a0);
  *(double *)(param_1 + 0x1c0) = *(double *)(param_1 + 0x1e8) + dVar5;
  dVar5 = (double)(*pcVar3)(this);
  *(undefined8 *)(param_1 + 0x428) = 0;
  *(undefined8 *)(param_1 + 0x430) = 0;
  uVar1 = *param_3;
  uVar2 = param_3[1];
  *(undefined4 *)(param_1 + 0x488) = 0;
  *(double *)(param_1 + 0x2d0) = *(double *)(param_1 + 0x2f8) + dVar5;
  *(undefined8 *)(param_1 + 0x438) = uVar1;
  *(undefined8 *)(param_1 + 0x440) = uVar2;
  *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(param_1 + 0x160);
  *(undefined8 *)(param_1 + 0x2b0) = *(undefined8 *)(param_1 + 0x270);
  bVar4 = -((char)*(byte *)(param_1 + 600) >> 7);
  if (bVar4 == 0) {
    bVar4 = *(byte *)(param_1 + 0x368) >> 7;
  }
  else {
    *(byte *)(param_1 + 600) = *(byte *)(param_1 + 600) & 0x7f;
    QQuickFlickable::flickingHorizontallyChanged(this);
  }
  if ((char)*(byte *)(param_1 + 0x368) < '\0') {
    *(byte *)(param_1 + 0x368) = *(byte *)(param_1 + 0x368) & 0x7f;
    QQuickFlickable::flickingVerticallyChanged(this);
  }
  if (bVar4 != 0) {
    QQuickFlickable::flickingChanged(this);
  }
  *(undefined8 *)(param_1 + 0x418) = param_2;
  *(undefined8 *)(param_1 + 0x420) = param_2;
  QElapsedTimer::start();
  QElapsedTimer::start();
  return;
}

