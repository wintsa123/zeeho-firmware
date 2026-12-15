// 功能：功能未能确认；函数体调用了 FUN_0042ada4、FUN_004271a0。
// rea decompile_all
// name: FUN_0042a9ac
// address: 0x42a9ac
// body: available
// range: 0x42a9ac-0x42ac53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0042a9ac(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *local_58;
  undefined8 *local_48;
  undefined8 *local_18;
  undefined8 *local_10;
  long local_8;
  
  lVar2 = FUN_0042ada4();
  *(undefined4 *)(lVar2 + 8) = *(undefined4 *)(*(long *)(param_1 + 0x10) + 8);
  *(undefined4 *)(lVar2 + 0xc) = *(undefined4 *)(*(long *)(param_1 + 0x10) + 0xc);
  *(undefined8 *)(lVar2 + 0x10) = *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x10);
  *(undefined4 *)(lVar2 + 0x18) = *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x18);
  *(undefined8 *)(lVar2 + 0x1c) = *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x1c);
  *(undefined4 *)(lVar2 + 0x24) = *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x24);
  iVar1 = FUN_004271a0(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 8) == 6) {
      local_8 = FUN_0042addc();
      *(undefined8 *)(local_8 + 0x18) = *(undefined8 *)(param_1 + 0x18);
    }
    else if (*(int *)(param_1 + 8) == 5) {
      local_8 = FUN_0042adf8();
      uVar4 = param_2[1];
      *(undefined8 *)(local_8 + 0x18) = *param_2;
      *(undefined8 *)(local_8 + 0x20) = uVar4;
      *(undefined8 *)(local_8 + 0x28) = param_2[2];
    }
    else {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/mem-break.c"
                   ,0x8a0,"%s: %s","breakpoint* clone_one_breakpoint(const breakpoint*, ptid_t)",
                   "unhandled breakpoint type");
    }
  }
  else {
    local_8 = FUN_0042adc0();
    local_48 = (undefined8 *)0x0;
    local_58 = (undefined8 *)0x0;
    for (local_10 = *(undefined8 **)(param_1 + 0x18); local_10 != (undefined8 *)0x0;
        local_10 = (undefined8 *)local_10[1]) {
      puVar3 = (undefined8 *)FUN_0042ae14();
      uVar4 = FUN_0042a934(*local_10);
      *puVar3 = uVar4;
      if (local_48 == (undefined8 *)0x0) {
        *(undefined8 **)(local_8 + 0x18) = puVar3;
      }
      else {
        local_48[1] = puVar3;
      }
      local_48 = puVar3;
    }
    for (local_18 = *(undefined8 **)(param_1 + 0x20); local_18 != (undefined8 *)0x0;
        local_18 = (undefined8 *)local_18[2]) {
      puVar3 = (undefined8 *)FUN_0042ae30();
      uVar4 = FUN_0042a934(*local_18);
      *puVar3 = uVar4;
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(local_18 + 1);
      if (local_58 == (undefined8 *)0x0) {
        *(undefined8 **)(local_8 + 0x20) = puVar3;
      }
      else {
        local_58[2] = puVar3;
      }
      local_58 = puVar3;
    }
  }
  *(undefined4 *)(local_8 + 8) = *(undefined4 *)(param_1 + 8);
  *(long *)(local_8 + 0x10) = lVar2;
  return local_8;
}

