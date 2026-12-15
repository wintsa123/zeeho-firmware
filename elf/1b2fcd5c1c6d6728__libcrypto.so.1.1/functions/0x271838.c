// 功能：功能未能确认；可见对 UI_get_method、UI_method_get_ex_data 的调用。
// rea decompile_all
// name: FUN_00271838
// address: 0x271838
// body: available
// range: 0x271838-0x2718eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00271838(UI *param_1,UI_STRING *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  UI_METHOD *pUVar4;
  undefined8 *puVar5;
  void *pvVar6;
  ulong uVar7;
  code *pcVar8;
  undefined1 auStack_408 [1032];
  
  pUVar4 = UI_get_method(param_1);
  puVar5 = (undefined8 *)UI_method_get_ex_data(pUVar4,DAT_0030e310);
  iVar2 = UI_get_result_maxsize(param_2);
  uVar1 = *(undefined4 *)(puVar5 + 1);
  pcVar8 = (code *)*puVar5;
  pvVar6 = UI_get0_user_data(param_1);
  if (0x400 < iVar2) {
    iVar2 = 0x400;
  }
  uVar7 = (*pcVar8)(auStack_408,iVar2,uVar1,pvVar6);
  iVar2 = (int)uVar7;
  if ((-1 < iVar2) && (auStack_408[iVar2] = 0, iVar2 != 0)) {
    uVar3 = UI_set_result_ex(param_1,param_2,auStack_408,uVar7 & 0xffffffff);
    uVar7 = (ulong)(~uVar3 >> 0x1f);
  }
  return uVar7;
}

