// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: __stpcpy_small
// address: 0x17fd38
// body: available
// range: 0x17fd38-0x17fe53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 *
__stpcpy_small(undefined8 *param_1,undefined2 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              long param_9)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined2 local_8;
  undefined1 local_6;
  
  uVar2 = (uint)param_9;
  if (uVar2 == 4) {
    *(undefined4 *)param_1 = param_4;
    return (undefined1 *)((long)param_1 + param_9 + -1);
  }
  if (uVar2 < 5) {
    if (uVar2 == 2) {
      *(undefined2 *)param_1 = param_2;
      return (undefined1 *)((long)param_1 + param_9 + -1);
    }
    if (2 < uVar2) {
      local_8 = (undefined2)param_3;
      local_6 = (undefined1)((ulong)param_3 >> 0x10);
      *(undefined2 *)param_1 = local_8;
      *(undefined1 *)((long)param_1 + 2) = local_6;
      return (undefined1 *)((long)param_1 + param_9 + -1);
    }
    if (uVar2 == 1) {
      *(undefined1 *)param_1 = 0;
    }
  }
  else {
    if (uVar2 == 6) {
      local_18._0_4_ = SUB84(param_6,0);
      uVar1 = local_18._0_4_;
      local_18._2_4_ = SUB84((ulong)param_6 >> 0x10,0);
      *(undefined4 *)param_1 = uVar1;
      *(undefined4 *)((long)param_1 + 2) = local_18._2_4_;
      return (undefined1 *)((long)param_1 + param_9 + -1);
    }
    if (uVar2 < 6) {
      local_10._0_4_ = SUB84(param_5,0);
      uVar1 = local_10._0_4_;
      local_10._1_4_ = SUB84((ulong)param_5 >> 8,0);
      *(undefined4 *)param_1 = uVar1;
      *(undefined4 *)((long)param_1 + 1) = local_10._1_4_;
      return (undefined1 *)((long)param_1 + param_9 + -1);
    }
    if (uVar2 == 7) {
      local_20._0_4_ = SUB84(param_7,0);
      uVar1 = local_20._0_4_;
      local_20._3_4_ = SUB84((ulong)param_7 >> 0x18,0);
      *(undefined4 *)param_1 = uVar1;
      *(undefined4 *)((long)param_1 + 3) = local_20._3_4_;
      return (undefined1 *)((long)param_1 + param_9 + -1);
    }
    if (uVar2 == 8) {
      *param_1 = param_8;
      return (undefined1 *)((long)param_1 + param_9 + -1);
    }
  }
  return (undefined1 *)((long)param_1 + param_9 + -1);
}

