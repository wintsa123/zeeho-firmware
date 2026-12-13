// 功能：QPaintEngine：绘制 Polygon。
// rea decompile_all
// name: QPaintEngine::drawPolygon
// address: 0x322e3c
// body: available
// range: 0x322e3c-0x322f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPaintEngine::drawPolygon(QPointF const*, int, QPaintEngine::PolygonDrawMode) */

void __thiscall
QPaintEngine::drawPolygon(QPaintEngine *this,undefined8 *param_1,ulong param_3,undefined4 param_4)

{
  undefined4 uVar1;
  long lVar2;
  undefined1 *local_808;
  undefined1 auStack_800 [2048];
  
  if ((int)param_3 < 0x101) {
    local_808 = auStack_800;
  }
  else {
    local_808 = malloc(-(param_3 >> 0x1f & 1) & 0xfffffff800000000 | (param_3 & 0xffffffff) << 3);
  }
  for (lVar2 = 0; (int)lVar2 < (int)param_3; lVar2 = lVar2 + 1) {
    uVar1 = FUN_001fa1e0(*param_1);
    *(undefined4 *)(local_808 + lVar2 * 8) = uVar1;
    uVar1 = FUN_001fa1e0(param_1[1]);
    *(undefined4 *)(local_808 + lVar2 * 8 + 4) = uVar1;
    param_1 = param_1 + 2;
  }
  (**(code **)(*(long *)this + 0x78))(this,local_808,param_3 & 0xffffffff,param_4);
  if (local_808 != auStack_800) {
    free(local_808);
  }
  return;
}

