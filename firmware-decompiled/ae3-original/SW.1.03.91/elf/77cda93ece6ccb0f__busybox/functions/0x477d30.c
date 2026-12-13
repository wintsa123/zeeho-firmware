// 功能：功能未能确认；检查条件 param_3[6] != 0。
// rea decompile_all
// name: FUN_00477d30
// address: 0x477d30
// body: available
// range: 0x477d30-0x477e03 inclusive
// range: 0x477e08-0x477e23 inclusive
// range: 0x477e28-0x477e43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00477d30(undefined8 param_1,undefined8 param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  code *pcVar6;
  undefined1 auStack_c0 [128];
  
  lVar2 = FUN_00401240();
  lVar3 = FUN_00401240(param_2);
  lVar5 = -(lVar2 + lVar3 + 1 + 0xfU & 0xfffffffffffffff0);
  uVar4 = FUN_0043b060(auStack_c0 + lVar5 + 0x80,param_1,lVar2);
  FUN_00401d00(uVar4,param_2,lVar3 + 1);
  lVar5 = FUN_00478598(auStack_c0 + lVar5 + 0x80);
  *param_3 = lVar5;
  if (lVar5 == 0) {
    return 1;
  }
  lVar2 = *(long *)(lVar5 + 0x18);
  uVar1 = *(ulong *)(lVar5 + 0x20);
  lVar5 = *(long *)(lVar5 + 0x28);
  param_3[1] = 0;
  param_3[5] = lVar2;
  param_3[6] = 0;
  param_3[7] = uVar1;
  param_3[8] = lVar5;
  param_3[0xc] = 0;
  if (uVar1 == 0) {
    return 0;
  }
  pcVar6 = (code *)(uVar1 ^ DAT_00525058);
  FUN_0046fd28(pcVar6);
  uVar4 = (*pcVar6)(param_3);
  if (param_3[6] != 0) {
    param_3[6] = param_3[6] ^ DAT_00525058;
  }
  return uVar4;
}

