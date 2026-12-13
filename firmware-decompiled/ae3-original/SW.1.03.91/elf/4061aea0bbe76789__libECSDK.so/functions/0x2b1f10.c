// 功能：功能未能确认；可见对 qrcodegen_getSize、__assert_fail 的调用。
// rea decompile_all
// name: FUN_002b1f10
// address: 0x2b1f10
// body: available
// range: 0x2b1f10-0x2b2357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b2298 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b1f10(undefined8 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte abStack_50 [12];
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  ulong local_30;
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_3c = qrcodegen_getSize(param_1);
  for (local_4 = 7; local_4 < local_3c + -7; local_4 = local_4 + 2) {
    FUN_002b3768(param_1,6,local_4,0);
    FUN_002b3768(param_1,local_4,6,0);
  }
  for (local_8 = -4; local_8 < 5; local_8 = local_8 + 1) {
    for (local_c = -4; local_c < 5; local_c = local_c + 1) {
      local_10 = -local_c;
      if (-1 < local_c) {
        local_10 = local_c;
      }
      iVar1 = -local_8;
      if (-1 < local_8) {
        iVar1 = local_8;
      }
      if ((local_10 < iVar1) && (local_10 = -local_8, -1 < local_8)) {
        local_10 = local_8;
      }
      if ((local_10 == 2) || (local_10 == 4)) {
        FUN_002b38d8(param_1,local_c + 3,local_8 + 3,0);
        FUN_002b38d8(param_1,local_3c + -4 + local_c,local_8 + 3,0);
        FUN_002b38d8(param_1,local_c + 3,local_3c + -4 + local_8,0);
      }
    }
  }
  local_40 = FUN_002b2650(param_2,abStack_50);
  for (local_14 = 0; local_14 < local_40; local_14 = local_14 + 1) {
    for (local_18 = 0; local_18 < local_40; local_18 = local_18 + 1) {
      if ((((local_14 != 0) || (local_18 != 0)) && ((local_14 != 0 || (local_18 != local_40 + -1))))
         && ((local_14 != local_40 + -1 || (local_18 != 0)))) {
        for (local_1c = -1; local_1c < 2; local_1c = local_1c + 1) {
          for (local_20 = -1; local_20 < 2; local_20 = local_20 + 1) {
            if ((local_20 == 0) && (local_1c == 0)) {
              uVar2 = 1;
            }
            else {
              uVar2 = 0;
            }
            FUN_002b3768(param_1,(uint)abStack_50[local_14] + local_20,
                         (uint)abStack_50[local_18] + local_1c,uVar2);
          }
        }
      }
    }
  }
  if (6 < (int)param_2) {
    local_24 = param_2;
    for (local_28 = 0; local_28 < 0xc; local_28 = local_28 + 1) {
      local_24 = local_24 << 1 ^ ((int)local_24 >> 0xb) * 0x1f25;
    }
    local_30 = (long)(int)param_2 << 0xc | (long)(int)local_24;
    if ((long)local_30 >> 0x12 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("bits >> 18 == 0","qrcodegen.c",0x1f2,"drawLightFunctionModules");
    }
    for (local_34 = 0; local_34 < 6; local_34 = local_34 + 1) {
      for (local_38 = 0; local_38 < 3; local_38 = local_38 + 1) {
        local_44 = local_38 + local_3c + -0xb;
        FUN_002b3768(param_1,local_44,local_34,(local_30 & 1) != 0);
        FUN_002b3768(param_1,local_34,local_44,(local_30 & 1) != 0);
        local_30 = (long)local_30 >> 1;
      }
    }
  }
  return;
}

