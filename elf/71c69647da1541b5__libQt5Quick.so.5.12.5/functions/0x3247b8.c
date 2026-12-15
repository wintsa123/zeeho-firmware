// 功能：调用 QQuickFlickable::originYChanged 处理状态变化。
// rea decompile_all
// name: FUN_003247b8
// address: 0x3247b8
// body: available
// range: 0x3247b8-0x3249f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3249bc to 0x323f8c FUN_00323f8c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003247b8(long param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  uint uVar7;
  QQuickFlickable *this;
  double dVar8;
  double dVar9;
  double dVar10;
  
  this = *(QQuickFlickable **)(param_1 + 8);
  dVar8 = (double)(**(code **)(*(long *)this + 0x1a0))(this);
  dVar9 = (double)(**(code **)(*(long *)this + 400))(this);
  dVar10 = -*(double *)(param_1 + 0x270);
  uVar7 = FUN_003235c8(dVar10,-dVar9);
  uVar7 = uVar7 & 0xff;
  bVar6 = FUN_003235c8(-dVar8,dVar10);
  bVar1 = *(byte *)(param_1 + 0x368);
  bVar2 = (bVar1 >> 1 & 1) != uVar7;
  if (bVar2) {
    *(byte *)(param_1 + 0x368) = bVar1 & 0xfc | bVar1 & 1 | (byte)((uVar7 & 1) << 1);
  }
  bVar3 = (*(byte *)(param_1 + 0x368) & 1) != bVar6;
  if (bVar3) {
    *(byte *)(param_1 + 0x368) = *(byte *)(param_1 + 0x368) & 0xfe | bVar6 & 1;
  }
  dVar8 = (double)(**(code **)(*(long *)this + 0x198))(this);
  dVar9 = (double)(**(code **)(*(long *)this + 0x188))(this);
  dVar10 = -*(double *)(param_1 + 0x160);
  uVar7 = FUN_003235c8(dVar10,-dVar9);
  uVar7 = uVar7 & 0xff;
  bVar6 = FUN_003235c8(-dVar8,dVar10);
  bVar1 = *(byte *)(param_1 + 600);
  bVar4 = (bVar1 >> 1 & 1) != uVar7;
  if (bVar4) {
    *(byte *)(param_1 + 600) = bVar1 & 0xfc | bVar1 & 1 | (byte)((uVar7 & 1) << 1);
  }
  bVar5 = (*(byte *)(param_1 + 600) & 1) != bVar6;
  if (bVar5) {
    *(byte *)(param_1 + 600) = *(byte *)(param_1 + 600) & 0xfe | bVar6 & 1;
  }
  if ((*(byte *)(param_1 + 0x369) >> 1 & 1) != 0) {
    *(byte *)(param_1 + 0x369) = *(byte *)(param_1 + 0x369) & 0xfd;
    dVar8 = (double)(**(code **)(*(long *)this + 0x178))(this);
    if (*(double *)(param_1 + 0x300) != dVar8) {
      *(double *)(param_1 + 0x300) = dVar8;
      QQuickFlickable::originYChanged(this);
    }
  }
  if ((*(byte *)(param_1 + 0x259) >> 1 & 1) != 0) {
    *(byte *)(param_1 + 0x259) = *(byte *)(param_1 + 0x259) & 0xfd;
    dVar8 = (double)(**(code **)(*(long *)this + 0x180))(this);
    if (*(double *)(param_1 + 0x1f0) != dVar8) {
      *(double *)(param_1 + 0x1f0) = dVar8;
      QQuickFlickable::originXChanged(this);
    }
  }
  if ((bVar5 || bVar3) || (bVar4 || bVar2)) {
    QQuickFlickable::isAtBoundaryChanged(this);
    if (bVar5) {
      QQuickFlickable::atXEndChanged(this);
    }
    if (bVar4) {
      QQuickFlickable::atXBeginningChanged(this);
    }
  }
  if (bVar3) {
    QQuickFlickable::atYEndChanged(this);
  }
  if (bVar2) {
    QQuickFlickable::atYBeginningChanged(this);
  }
  if (*(long *)(param_1 + 0x520) == 0) {
    return;
  }
  FUN_00323f8c();
  return;
}

