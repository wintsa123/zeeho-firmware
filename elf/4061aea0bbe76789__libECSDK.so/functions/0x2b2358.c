// 功能：功能未能确认；可见对 __assert_fail、qrcodegen_getSize 的调用。
// rea decompile_all
// name: FUN_002b2358
// address: 0x2b2358
// body: available
// range: 0x2b2358-0x2b264f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b23a8 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b2464 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b2358(int param_1,uint param_2,undefined8 param_3)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  if (((int)param_2 < 0) || (7 < (int)param_2)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0 <= (int)mask && (int)mask <= 7","qrcodegen.c",0x206,"drawFormatBits");
  }
  param_2 = param_2 | *(int *)(&DAT_00414828 + (long)param_1 * 4) << 3;
  local_4 = param_2;
  for (local_8 = 0; local_8 < 10; local_8 = local_8 + 1) {
    local_4 = local_4 << 1 ^ ((int)local_4 >> 9) * 0x537;
  }
  uVar1 = (param_2 << 10 | local_4) ^ 0x5412;
  if ((int)uVar1 >> 0xf != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("bits >> 15 == 0","qrcodegen.c",0x20d,"drawFormatBits");
  }
  for (local_c = 0; local_c < 6; local_c = local_c + 1) {
    uVar2 = FUN_002b3954(uVar1,local_c);
    FUN_002b3768(param_3,8,local_c,uVar2);
  }
  uVar2 = FUN_002b3954(uVar1,6);
  FUN_002b3768(param_3,8,7,uVar2);
  uVar2 = FUN_002b3954(uVar1,7);
  FUN_002b3768(param_3,8,8,uVar2);
  uVar2 = FUN_002b3954(uVar1,8);
  FUN_002b3768(param_3,7,8,uVar2);
  for (local_10 = 9; local_10 < 0xf; local_10 = local_10 + 1) {
    uVar2 = FUN_002b3954(uVar1,local_10);
    FUN_002b3768(param_3,0xe - local_10,8,uVar2);
  }
  iVar3 = qrcodegen_getSize(param_3);
  for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
    uVar2 = FUN_002b3954(uVar1,local_14);
    FUN_002b3768(param_3,(iVar3 + -1) - local_14,8,uVar2);
  }
  for (local_18 = 8; local_18 < 0xf; local_18 = local_18 + 1) {
    uVar2 = FUN_002b3954(uVar1,local_18);
    FUN_002b3768(param_3,8,iVar3 + -0xf + local_18,uVar2);
  }
  FUN_002b3768(param_3,8,iVar3 + -8,1);
  return;
}

