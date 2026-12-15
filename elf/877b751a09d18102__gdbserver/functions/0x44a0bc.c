// 功能：功能未能确认；函数体调用了 FUN_00416edc、FUN_0044d914。
// rea decompile_all
// name: FUN_0044a0bc
// address: 0x44a0bc
// body: available
// range: 0x44a0bc-0x44a40f inclusive
// range: 0x44a424-0x44a44b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044a0bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 byte *param_5)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined **local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  byte *local_30;
  undefined1 *local_28;
  int local_1c;
  long local_18;
  int local_c;
  byte *local_8;
  
  bVar1 = *param_5;
  if (bVar1 == 0x4d) {
    local_48 = 0;
    local_40 = param_4;
    local_38 = param_3;
    local_30 = param_5;
    if (0 < DAT_004ce358) {
      uVar3 = FUN_00416edc(*(undefined8 *)(param_5 + 0x10));
      uVar2 = FUN_0044d914(*(undefined8 *)(local_30 + 8));
      FUN_0040b5b8("Want to collect %s bytes at 0x%s (basereg %d)",uVar3,uVar2,
                   *(undefined4 *)(local_30 + 0x18));
      FUN_0040b5b8(&DAT_0048a5f8);
    }
    FUN_0044a544(&local_48,0,*(undefined8 *)(local_30 + 8),*(undefined8 *)(local_30 + 0x10));
    return;
  }
  if (bVar1 < 0x4e) {
    if (bVar1 == 0x4c) {
      if (DAT_004ce358 < 1) {
        return;
      }
      FUN_0040b5b8("warning: collecting static trace data, but static tracepoints are not supported"
                  );
      FUN_0040b5b8(&DAT_0048a5f8);
      return;
    }
  }
  else {
    if (bVar1 == 0x52) {
      local_88 = &PTR_FUN_004869a8;
      local_80 = 0;
      local_78 = 0;
      local_74 = 0;
      local_70 = 0;
      local_68 = 0;
      if (0 < DAT_004ce358) {
                    /* try { // try from 0044a1f4 to 0044a2ef has its CatchHandler @ 0044a410 */
        FUN_0040b5b8("Want to collect registers");
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      local_18 = FUN_0044a03c(param_1);
      local_1c = FUN_0042bee8(*(undefined8 *)(local_18 + 8));
      local_28 = (undefined1 *)FUN_004441ec(param_4,param_3,local_1c + 1);
      if (local_28 == (undefined1 *)0x0) {
        if (0 < DAT_004ce358) {
          FUN_0040b5b8("Trace buffer block allocation failed, skipping");
          FUN_0040b5b8(&DAT_0048a5f8);
        }
      }
      else {
        *local_28 = 0x52;
        FUN_0042b848(&local_88,*(undefined8 *)(local_18 + 8),local_28 + 1);
        FUN_0042ba24(&local_88,local_18);
        if (0 < DAT_004ce358) {
          uVar3 = FUN_0044d914(param_2);
          FUN_0040b5b8("Storing stop pc (0x%s) in regblock",uVar3);
          FUN_0040b5b8(&DAT_0048a5f8);
        }
        FUN_0042c604(&local_88,param_2);
      }
      FUN_0042cb00(&local_88);
      return;
    }
    if (bVar1 == 0x58) {
      local_8 = param_5;
      local_60 = FUN_0044a03c(param_1);
      local_58 = param_4;
      local_50 = param_3;
      if (0 < DAT_004ce358) {
        FUN_0040b5b8("Want to evaluate expression");
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      local_c = FUN_00407ec8(&local_60,*(undefined8 *)(local_8 + 8),0);
      if (local_c == 0) {
        return;
      }
      FUN_00442b50(param_3,"action expression",local_c);
      return;
    }
  }
  if (0 < DAT_004ce358) {
    FUN_0040b5b8("unknown trace action \'%c\', ignoring",*param_5);
    FUN_0040b5b8(&DAT_0048a5f8);
  }
  return;
}

