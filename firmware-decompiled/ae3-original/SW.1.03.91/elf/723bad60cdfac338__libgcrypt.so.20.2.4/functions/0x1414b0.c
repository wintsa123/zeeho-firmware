// 功能：功能未能确认；可见将 1 写入 DAT_001aa8c8 的操作。
// rea decompile_all
// name: FUN_001414b0
// address: 0x1414b0
// body: available
// range: 0x1414b0-0x141603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001414b0(undefined8 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  FUN_00112a68();
  if (DAT_001aa8c8 == 0) {
    DAT_001aa8c8 = 1;
    DAT_001aa8d0 = FUN_00141604();
    if (DAT_001aa8d0 != 0) {
      FUN_0010dde0("CHACHA20 selftest failed (%s)\n",DAT_001aa8d0);
      goto LAB_0014150c;
    }
  }
  else {
LAB_0014150c:
    if (DAT_001aa8d0 != 0) {
      uVar5 = 0x32;
      goto LAB_001415b4;
    }
  }
  if (param_3 == 0x20 || param_3 == 0x10) {
    param_1[0x10] = FUN_00140cb8;
    *param_1 = 0x3320646e61707865;
    param_1[1] = 0x6b20657479622d32;
    uVar1 = *param_2;
    *(undefined4 *)(param_1 + 2) = uVar1;
    uVar2 = param_2[1];
    *(undefined4 *)((long)param_1 + 0x14) = uVar2;
    uVar3 = param_2[2];
    *(undefined4 *)(param_1 + 3) = uVar3;
    uVar4 = param_2[3];
    *(undefined4 *)((long)param_1 + 0x1c) = uVar4;
    if (param_3 == 0x20) {
      *(undefined4 *)(param_1 + 4) = param_2[4];
      *(undefined4 *)((long)param_1 + 0x24) = param_2[5];
      *(undefined4 *)(param_1 + 5) = param_2[6];
      *(undefined4 *)((long)param_1 + 0x2c) = param_2[7];
    }
    else {
      *(undefined4 *)(param_1 + 5) = uVar3;
      *(undefined4 *)((long)param_1 + 0x2c) = uVar4;
      *(undefined8 *)((long)param_1 + 4) = 0x79622d363120646e;
      *(undefined4 *)(param_1 + 4) = uVar1;
      *(undefined4 *)((long)param_1 + 0x24) = uVar2;
    }
    uVar5 = 0;
    FUN_001413e0(param_1,0,0);
  }
  else {
    uVar5 = 0x2c;
  }
LAB_001415b4:
  FUN_0010e718(0x2c);
  return uVar5;
}

