// 功能：功能未能确认；可见对 NAN 的调用。
// rea decompile_all
// name: FUN_0034788c
// address: 0x34788c
// body: available
// range: 0x34788c-0x347907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034788c(double param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 extraout_d0;
  double dVar6;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  dVar6 = (double)param_3[1];
  bVar1 = false;
  bVar2 = true;
  bVar3 = false;
  if ((double)param_4[1] < param_1) {
    bVar1 = false;
    bVar2 = false;
    bVar3 = true;
    if (!NAN(param_1) && !NAN(dVar6)) {
      bVar1 = param_1 < dVar6;
      bVar2 = param_1 == dVar6;
      bVar3 = false;
    }
  }
  if (!bVar2 && bVar1 == bVar3) {
    return;
  }
  puVar5 = &local_20;
  if (param_1 <= dVar6) {
    if ((double)param_4[1] < param_1) {
      puVar4 = (undefined8 *)FUN_0034777c();
      local_20 = *puVar4;
      uStack_18 = puVar4[1];
      local_10 = extraout_d0;
      uStack_8 = param_2;
      goto LAB_003478e4;
    }
    local_20 = *param_3;
    uStack_18 = param_3[1];
  }
  else {
    local_20 = FUN_0034777c();
    uStack_18 = param_2;
  }
  local_10 = *param_4;
  uStack_8 = param_4[1];
LAB_003478e4:
  FUN_003477a4(param_5,puVar5);
  return;
}

