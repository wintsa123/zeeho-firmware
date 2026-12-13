// 功能：功能未能确认；可见对 __assert_fail、qrcodegen_getSize 的调用。
// rea decompile_all
// name: FUN_002b29bc
// address: 0x2b29bc
// body: available
// range: 0x2b29bc-0x2b2d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b2a08 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b2cdc to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b29bc(undefined8 param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  bool local_9;
  int local_8;
  uint local_4;
  
  if ((param_3 < 0) || (7 < param_3)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0 <= (int)mask && (int)mask <= 7","qrcodegen.c",0x261,"applyMask");
  }
  iVar4 = qrcodegen_getSize(param_2);
  local_4 = 0;
  do {
    if (iVar4 <= (int)local_4) {
      return;
    }
    for (local_8 = 0; local_8 < iVar4; local_8 = local_8 + 1) {
      cVar3 = FUN_002b367c(param_1,local_8,local_4);
      if (cVar3 == '\0') {
        if (param_3 == 3) {
          local_9 = (int)(local_8 + local_4) % 3 == 0;
        }
        else if (param_3 < 4) {
          if (param_3 == 1) {
            local_9 = (local_4 & 1) == 0;
          }
          else if (param_3 < 2) {
            if (param_3 != 0) {
LAB_002b2cbc:
                    /* WARNING: Subroutine does not return */
              __assert_fail("false","qrcodegen.c",0x271,"applyMask");
            }
            local_9 = (local_8 + local_4 & 1) == 0;
          }
          else {
            local_9 = local_8 % 3 == 0;
          }
        }
        else if (param_3 == 5) {
          uVar1 = local_8 * local_4 & 1;
          uVar2 = -uVar1;
          if (-1 < (int)(local_8 * local_4)) {
            uVar2 = uVar1;
          }
          local_9 = uVar2 + (int)(local_8 * local_4) % 3 == 0;
        }
        else if (param_3 < 5) {
          local_9 = (local_8 / 3 + (int)local_4 / 2 & 1U) == 0;
        }
        else if (param_3 == 6) {
          uVar1 = local_8 * local_4 & 1;
          uVar2 = -uVar1;
          if (-1 < (int)(local_8 * local_4)) {
            uVar2 = uVar1;
          }
          local_9 = (uVar2 + (local_8 * local_4 - (int)(local_8 * local_4) / 3) & 1) == 0;
        }
        else {
          if (param_3 != 7) goto LAB_002b2cbc;
          uVar1 = local_8 + local_4 & 1;
          uVar2 = -uVar1;
          if (-1 < (int)(local_8 + local_4)) {
            uVar2 = uVar1;
          }
          local_9 = (uVar2 + (local_8 * local_4 - (int)(local_8 * local_4) / 3) & 1) == 0;
        }
        cVar3 = FUN_002b367c(param_2,local_8,local_4);
        FUN_002b3768(param_2,local_8,local_4,(bool)cVar3 != local_9);
      }
    }
    local_4 = local_4 + 1;
  } while( true );
}

