// 功能：功能未能确认；检查条件 *param_4 != 0。
// rea decompile_all
// name: FUN_00427608
// address: 0x427608
// body: available
// range: 0x427608-0x42783b inclusive
// range: 0x427850-0x42785b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00427608(int param_1,undefined8 param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 local_18;
  long local_10;
  undefined8 *local_8;
  
  local_10 = FUN_0042530c();
  if ((param_1 == 0) || (param_1 == 1)) {
    local_8 = (undefined8 *)FUN_004272a0(param_2,param_1);
    if ((local_8 != (undefined8 *)0x0) && (param_3 != *(int *)(local_8 + 3))) {
      if (DAT_004ce358 != 0) {
        FUN_0040b5b8("Inconsistent breakpoint kind?  Was %d, now %d.\n",*(undefined4 *)(local_8 + 3)
                     ,param_3);
      }
      *(undefined4 *)((long)local_8 + 0x24) = 0xffffffff;
      local_8 = (undefined8 *)0x0;
    }
  }
  else {
    local_8 = (undefined8 *)FUN_0042732c(param_2,param_1,param_3);
  }
  local_18 = 0;
  if (local_8 == (undefined8 *)0x0) {
                    /* try { // try from 004276e0 to 004277bf has its CatchHandler @ 0042783c */
    uVar2 = FUN_0042ada4();
    FUN_0042aef0(&local_18,uVar2);
    local_8 = (undefined8 *)FUN_0042af50(&local_18);
    local_8[2] = param_2;
    *(int *)(local_8 + 3) = param_3;
    *(int *)(local_8 + 1) = param_1;
  }
  if (*(int *)((long)local_8 + 0x24) == 0) {
    iVar1 = (**(code **)(DAT_004d0e18 + 0xa0))
                      (*(undefined4 *)(local_8 + 1),local_8[2],*(undefined4 *)(local_8 + 3),local_8)
    ;
    *param_4 = iVar1;
    if (*param_4 != 0) {
      if (DAT_004ce358 != 0) {
        uVar2 = FUN_0044d914(param_2);
        FUN_0040b5b8("Failed to insert breakpoint at 0x%s (%d).\n",uVar2,*param_4);
      }
      puVar3 = (undefined8 *)0x0;
      goto LAB_0042782c;
    }
    *(undefined4 *)((long)local_8 + 0x24) = 1;
  }
  FUN_0042af6c(&local_18);
  *(int *)((long)local_8 + 0xc) = *(int *)((long)local_8 + 0xc) + 1;
  if (*(int *)((long)local_8 + 0xc) == 1) {
    *local_8 = *(undefined8 *)(local_10 + 0x20);
    *(undefined8 **)(local_10 + 0x20) = local_8;
  }
  puVar3 = local_8;
LAB_0042782c:
  FUN_0042ae94(&local_18);
  return puVar3;
}

