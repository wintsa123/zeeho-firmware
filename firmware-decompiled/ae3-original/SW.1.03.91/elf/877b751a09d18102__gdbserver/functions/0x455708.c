// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00455708
// address: 0x455708
// body: available
// range: 0x455708-0x45587f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00455708(undefined4 param_1,undefined8 param_2,int param_3,int param_4,undefined8 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_40;
  int local_38;
  undefined4 local_34;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  int local_c;
  undefined8 local_8;
  
  local_40 = param_2;
  local_38 = param_3;
  local_34 = param_1;
  local_8 = param_2;
  do {
    if (local_38 < 1) {
      return 0;
    }
    local_28 = local_8;
    FUN_004546f0(local_40,local_38,&local_18,&local_1c,&local_20,&local_40,&local_38,&local_28);
    if (param_4 == 0) {
      local_c = FUN_00455390(param_5,local_34,local_18,local_1c,local_20,local_8);
    }
    else {
      local_c = FUN_00455028(param_5,local_34,local_18,local_1c,local_20,local_8);
    }
    if (DAT_004cb588 != 0) {
      uVar3 = FUN_0041745c(local_18);
      uVar2 = local_20;
      uVar4 = FUN_0041745c(local_8);
      uVar5 = FUN_0041745c(local_40);
      iVar1 = local_38;
      uVar6 = FUN_0041745c(local_28);
      FUN_0040b5b8("handle_unaligned_watchpoint: is_insert: %d\n                             aligned_addr: %s, aligned_len: %d\n                                addr_orig: %s\n                                next_addr: %s,    next_len: %d\n                           addr_orig_next: %s\n"
                   ,param_4,uVar3,uVar2,uVar4,uVar5,iVar1,uVar6);
    }
    local_8 = local_28;
  } while (local_c == 0);
  return local_c;
}

