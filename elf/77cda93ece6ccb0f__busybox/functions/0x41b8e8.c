// 功能：功能未能确认；可见将 0 写入 param_4 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_0041b8e8
// address: 0x41b8e8
// body: available
// range: 0x41b8e8-0x41b953 inclusive
// range: 0x41b958-0x41b9e3 inclusive
// range: 0x41b9e8-0x41ba53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041b8e8(undefined8 param_1,long param_2,ulong param_3,long param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  long extraout_x13;
  undefined4 *extraout_x14;
  int *extraout_x14_00;
  int extraout_w15;
  long extraout_x18;
  
  if (param_4 == 0) {
LAB_0041ba38:
    lVar4 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar4) = 0x16;
    return 0xffffffff;
  }
  lVar4 = *(long *)(param_4 + 0x10);
  if (lVar4 != 0) {
    if (*(int *)(param_4 + 0x18) == 0) {
      *(undefined4 *)(lVar4 + -4) = 0;
    }
    else {
      *(int *)(lVar4 + -4) =
           (int)(*(long *)(param_4 + 8) - lVar4 >> 2) * 5 + *(int *)(param_4 + 0x18);
    }
  }
  if (param_3 < 0x80) {
    if (param_3 < 0x20) {
      if (7 < param_3) {
        *(long *)(param_4 + 0x10) = param_2 + 4;
        *(undefined4 *)(param_4 + 0x18) = 0;
        *(undefined4 *)(param_4 + 0x1c) = 0;
        *(undefined4 *)(param_4 + 0x20) = 0;
        *(long *)(param_4 + 0x28) = param_2 + 4;
        FUN_0041b7f8(param_1,param_4);
        *extraout_x14 = 0;
        return 0;
      }
      goto LAB_0041ba38;
    }
    if (param_3 < 0x40) {
      uVar2 = 7;
      uVar1 = 3;
      lVar4 = 0x1c;
      uVar3 = 1;
    }
    else {
      uVar2 = 0xf;
      uVar3 = 2;
      uVar1 = 1;
      lVar4 = 0x3c;
    }
  }
  else if (param_3 < 0x100) {
    uVar1 = 3;
    uVar2 = 0x1f;
    lVar4 = 0x7c;
    uVar3 = 3;
  }
  else {
    uVar2 = 0x3f;
    uVar3 = 4;
    uVar1 = 1;
    lVar4 = 0xfc;
  }
  *(long *)(param_4 + 0x10) = param_2 + 4;
  *(long *)(param_4 + 0x28) = param_2 + 4 + lVar4;
  *(undefined4 *)(param_4 + 0x18) = uVar3;
  *(undefined4 *)(param_4 + 0x1c) = uVar2;
  *(undefined4 *)(param_4 + 0x20) = uVar1;
  FUN_0041b7f8(param_1,param_4);
  *extraout_x14_00 = (int)(*(long *)(extraout_x13 + 8) - extraout_x18 >> 2) * 5 + extraout_w15;
  return 0;
}

