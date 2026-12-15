// 功能：功能未能确认；可见对 qrcodegen_getSize、__assert_fail 的调用。
// rea decompile_all
// name: FUN_002b2d70
// address: 0x2b2d70
// body: available
// range: 0x2b2d70-0x2b32d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b3264 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b32c4 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002b2d70(undefined8 param_1)

{
  long lVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char local_49;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  char local_1d;
  int local_1c;
  int local_18;
  int local_14;
  char local_d;
  int local_c;
  long local_8;
  
  local_40 = qrcodegen_getSize(param_1);
  local_8 = 0;
  for (local_c = 0; local_c < local_40; local_c = local_c + 1) {
    local_d = '\0';
    local_14 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    local_50 = 0;
    for (local_18 = 0; local_18 < local_40; local_18 = local_18 + 1) {
      cVar3 = FUN_002b367c(param_1,local_18,local_c);
      if (local_d == cVar3) {
        local_14 = local_14 + 1;
        if (local_14 == 5) {
          local_8 = local_8 + 3;
        }
        else if (5 < local_14) {
          local_8 = local_8 + 1;
        }
      }
      else {
        FUN_002b34cc(local_14,&local_68,local_40);
        if (local_d != '\x01') {
          iVar4 = FUN_002b32d4(&local_68,local_40);
          local_8 = local_8 + iVar4 * 0x28;
        }
        local_d = FUN_002b367c(param_1,local_18,local_c);
        local_14 = 1;
      }
    }
    iVar4 = FUN_002b3460(local_d,local_14,&local_68,local_40);
    local_8 = local_8 + iVar4 * 0x28;
  }
  for (local_1c = 0; local_1c < local_40; local_1c = local_1c + 1) {
    local_1d = '\0';
    local_24 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    local_70 = 0;
    for (local_28 = 0; local_28 < local_40; local_28 = local_28 + 1) {
      cVar3 = FUN_002b367c(param_1,local_1c,local_28);
      if (local_1d == cVar3) {
        local_24 = local_24 + 1;
        if (local_24 == 5) {
          local_8 = local_8 + 3;
        }
        else if (5 < local_24) {
          local_8 = local_8 + 1;
        }
      }
      else {
        FUN_002b34cc(local_24,&local_88,local_40);
        if (local_1d != '\x01') {
          iVar4 = FUN_002b32d4(&local_88,local_40);
          local_8 = local_8 + iVar4 * 0x28;
        }
        local_1d = FUN_002b367c(param_1,local_1c,local_28);
        local_24 = 1;
      }
    }
    iVar4 = FUN_002b3460(local_1d,local_24,&local_88,local_40);
    local_8 = local_8 + iVar4 * 0x28;
  }
  for (local_2c = 0; local_2c < local_40 + -1; local_2c = local_2c + 1) {
    for (local_30 = 0; local_30 < local_40 + -1; local_30 = local_30 + 1) {
      local_49 = FUN_002b367c(param_1,local_30,local_2c);
      cVar3 = FUN_002b367c(param_1,local_30 + 1,local_2c);
      if (((local_49 == cVar3) &&
          (cVar3 = FUN_002b367c(param_1,local_30,local_2c + 1), local_49 == cVar3)) &&
         (cVar3 = FUN_002b367c(param_1,local_30 + 1,local_2c + 1), local_49 == cVar3)) {
        local_8 = local_8 + 3;
      }
    }
  }
  local_34 = 0;
  for (local_38 = 0; local_38 < local_40; local_38 = local_38 + 1) {
    for (local_3c = 0; local_3c < local_40; local_3c = local_3c + 1) {
      cVar3 = FUN_002b367c(param_1,local_3c,local_38);
      if (cVar3 != '\0') {
        local_34 = local_34 + 1;
      }
    }
  }
  local_44 = local_40 * local_40;
  lVar1 = (long)local_34 * 0x14 + (long)local_44 * -10;
  lVar2 = -lVar1;
  if (-1 < lVar1) {
    lVar2 = lVar1;
  }
  local_48 = 0;
  if ((long)local_44 != 0) {
    local_48 = (int)((lVar2 + local_44 + -1) / (long)local_44);
  }
  local_48 = local_48 + -1;
  if ((local_48 < 0) || (9 < local_48)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0 <= k && k <= 9","qrcodegen.c",0x2c3,"getPenaltyScore");
  }
  local_8 = local_8 + local_48 * 10;
  if ((local_8 < 0) || (0x2732b8 < local_8)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0 <= result && result <= 2568888L","qrcodegen.c",0x2c5,"getPenaltyScore");
  }
  return local_8;
}

