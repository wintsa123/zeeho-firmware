// 功能：功能未能确认；函数体调用了 FUN_0042b5cc、FUN_0043d920。
// rea decompile_all
// name: FUN_00449ab0
// address: 0x449ab0
// body: available
// range: 0x449ab0-0x449ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00449ab0(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_30;
  undefined8 *local_28;
  undefined4 local_20 [2];
  undefined8 local_18;
  undefined4 local_c;
  undefined4 *local_8;
  
  local_c = 0;
  if (DAT_004d0f64 == 0) {
    local_c = 0;
  }
  else {
    local_20[0] = 0;
    local_30 = param_2;
    local_28 = param_1;
    local_18 = FUN_0042b5cc(param_1,1);
    for (local_8 = DAT_004d0f00; local_8 != (undefined4 *)0x0;
        local_8 = *(undefined4 **)(local_8 + 0x16)) {
      if (((*(char *)(local_8 + 5) != '\0') && (local_30 == *(long *)(local_8 + 2))) &&
         (local_8[4] != 2)) {
        if (0 < DAT_004ce358) {
          local_50 = *local_28;
          uStack_48 = local_28[1];
          local_40 = local_28[2];
          uVar4 = FUN_0043d920(&local_50);
          uVar1 = *local_8;
          uVar5 = FUN_0044d914(*(undefined8 *)(local_8 + 2));
          FUN_0040b5b8("Thread %s at address of tracepoint %d at 0x%s",uVar4,uVar1,uVar5);
          FUN_0040b5b8(&DAT_0048a5f8);
        }
        if ((*(long *)(local_8 + 10) == 0) || (iVar3 = FUN_0044a44c(local_20,local_8), iVar3 != 0))
        {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          FUN_00449ca4(local_20,local_30,local_8);
        }
        if (((DAT_004d0f08 == 0) && (DAT_004d0f10 == 0)) && (DAT_004d0f14 == 0)) {
          if (*(long *)(local_8 + 6) != 0) {
            FUN_00449360(local_28,*local_8,*(undefined8 *)(local_8 + 2));
          }
        }
        else {
          FUN_00446d0c();
        }
        local_c = 1;
      }
    }
  }
  return local_c;
}

