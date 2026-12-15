// 功能：功能未能确认；可见对 QSurfaceFormat::redBufferSize、QSurfaceFormat::greenBufferSize 的调用。
// rea decompile_all
// name: FUN_001a37a4
// address: 0x1a37a4
// body: available
// range: 0x1a37a4-0x1a39d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001a37a4(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint local_4;
  
  uVar1 = QSurfaceFormat::redBufferSize();
  uVar2 = QSurfaceFormat::greenBufferSize();
  uVar3 = QSurfaceFormat::blueBufferSize();
  uVar4 = QSurfaceFormat::alphaBufferSize();
  uVar5 = QSurfaceFormat::depthBufferSize();
  uVar6 = QSurfaceFormat::stencilBufferSize();
  uVar7 = QSurfaceFormat::samples();
  *param_1 = &QArrayData::shared_null;
  local_4 = 0x3024;
  FUN_001a43c4(param_1,&local_4);
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  local_4 = uVar1;
  FUN_001a43c4(param_1,&local_4);
  local_4 = 0x3023;
  FUN_001a43c4(param_1,&local_4);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  local_4 = uVar2;
  FUN_001a43c4(param_1,&local_4);
  local_4 = 0x3022;
  FUN_001a43c4(param_1,&local_4);
  if ((int)uVar3 < 0) {
    uVar3 = 0;
  }
  local_4 = uVar3;
  FUN_001a43c4(param_1,&local_4);
  local_4 = 0x3021;
  FUN_001a43c4(param_1,&local_4);
  if ((int)uVar4 < 0) {
    uVar4 = 0;
  }
  local_4 = uVar4;
  FUN_001a43c4(param_1,&local_4);
  local_4 = 0x3031;
  FUN_001a43c4(param_1,&local_4);
  local_4 = uVar7;
  if ((int)uVar7 < 0) {
    local_4 = 0;
  }
  FUN_001a43c4(param_1,&local_4);
  local_4 = 0x3032;
  FUN_001a43c4(param_1,&local_4);
  local_4 = (uint)(0 < (int)uVar7);
  FUN_001a43c4(param_1,&local_4);
  iVar8 = QSurfaceFormat::renderableType();
  if (iVar8 == 4) {
    local_4 = 0x303e;
    FUN_001a43c4(param_1,&local_4);
    local_4 = 8;
  }
  else {
    local_4 = 0x3025;
    FUN_001a43c4(param_1,&local_4);
    if ((int)uVar5 < 0) {
      uVar5 = 0;
    }
    local_4 = uVar5;
    FUN_001a43c4(param_1,&local_4);
    local_4 = 0x3026;
    FUN_001a43c4(param_1,&local_4);
    if ((int)uVar6 < 0) {
      uVar6 = 0;
    }
    local_4 = uVar6;
  }
  FUN_001a43c4(param_1,&local_4);
  return param_1;
}

