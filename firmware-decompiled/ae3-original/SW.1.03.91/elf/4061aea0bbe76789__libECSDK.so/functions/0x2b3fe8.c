// 功能：功能未能确认；可见对 __assert_fail、strlen 的调用。
// rea decompile_all
// name: qrcodegen_makeAlphanumeric
// address: 0x2b3fe8
// body: available
// range: 0x2b3fe8-0x2b421f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b402c to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b4080 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b4114 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b41f0 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void qrcodegen_makeAlphanumeric(undefined8 *param_1,byte *param_2,void *param_3)

{
  undefined4 uVar1;
  byte *local_48;
  int local_28;
  undefined4 uStack_24;
  char *local_20;
  int local_14;
  size_t local_10;
  int local_8;
  int local_4;
  
  if (param_2 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("text != NULL","qrcodegen.c",0x39e,"qrcodegen_makeAlphanumeric");
  }
  local_10 = strlen((char *)param_2);
  local_14 = FUN_002b3b2c(2,local_10);
  if (local_14 == -1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("bitLen != -1","qrcodegen.c",0x3a3,"qrcodegen_makeAlphanumeric");
  }
  uVar1 = (undefined4)local_10;
  if (0 < local_14) {
    memset(param_3,0,(long)local_14 + 7U >> 3);
  }
  local_28 = 0;
  local_4 = 0;
  local_8 = 0;
  for (local_48 = param_2; *local_48 != 0; local_48 = local_48 + 1) {
    local_20 = strchr(PTR_s_0123456789ABCDEFGHIJKLMNOPQRSTUV_004f0c68,(uint)*local_48);
    if (local_20 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("temp != NULL","qrcodegen.c",0x3ad,"qrcodegen_makeAlphanumeric");
    }
    local_4 = local_4 * 0x2d +
              ((int)local_20 - (int)PTR_s_0123456789ABCDEFGHIJKLMNOPQRSTUV_004f0c68);
    local_8 = local_8 + 1;
    if (local_8 == 2) {
      FUN_002b0ce0(local_4,0xb,param_3,&local_28);
      local_4 = 0;
      local_8 = 0;
    }
  }
  if (0 < local_8) {
    FUN_002b0ce0(local_4,6,param_3,&local_28);
  }
  if (local_14 != local_28) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("result.bitLength == bitLen","qrcodegen.c",0x3b8,"qrcodegen_makeAlphanumeric");
  }
  *param_1 = CONCAT44(uVar1,2);
  param_1[1] = param_3;
  param_1[2] = CONCAT44(uStack_24,local_28);
  return;
}

