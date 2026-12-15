// 功能：功能未能确认；函数体调用了 FUN_00135b18。
// rea decompile_all
// name: __strtod_nan
// address: 0x13d230
// body: available
// range: 0x13d230-0x13d2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __strtod_nan(byte *param_1,undefined8 *param_2,byte param_3)

{
  byte bVar1;
  ulong uVar2;
  byte *pbVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  byte *local_8;
  
  for (pbVar3 = param_1;
      (bVar1 = *pbVar3, (byte)((bVar1 & 0xdf) + 0xbf) < 0x1a || (byte)(bVar1 - 0x30) < 10 ||
      (bVar1 == 0x5f)); pbVar3 = pbVar3 + 1) {
  }
  if ((bVar1 == param_3) &&
     (uVar2 = FUN_00135b18(param_1,&local_8,0,0,&PTR_PTR_00246860), local_8 == pbVar3)) {
    uVar4 = uVar2 & 0x7ffff00000000 | 0x7ff8000000000000 | uVar2 & 0xffffffff;
    if ((uVar2 & 0x7ffff00000000 | 0x8000000000000) == 0 && (int)uVar2 == 0) {
      uVar4 = 0x7ff8000000000000;
    }
  }
  else {
    uVar4 = 0x7ff8000000000000;
  }
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = pbVar3;
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar4;
  return auVar5;
}

