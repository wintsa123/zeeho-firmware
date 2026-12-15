// 功能：功能未能确认；可见将 param_3 写入 lVar4 偏移 0xb0 处的操作。
// rea decompile_all
// name: FUN_00121c4c
// address: 0x121c4c
// body: available
// range: 0x121c4c-0x121d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00121c4c(undefined8 *param_1,int param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  
  lVar4 = param_1[0x4c];
  lVar2 = *(long *)(param_1[1] + 0x60) + -0x20;
  if (lVar2 < (long)(ulong)param_3) {
    param_3 = (uint)lVar2;
  }
  if (param_3 == 0) {
    pcVar3 = FUN_001204ec;
    if (param_2 == 0xee || param_2 == 0xe0) {
      pcVar3 = FUN_00121640;
    }
  }
  else {
    if (param_2 == 0xe0 && param_3 < 0xe) {
      pcVar3 = FUN_001217c8;
      param_3 = 0xe;
      goto LAB_00121ccc;
    }
    pcVar3 = FUN_001217c8;
    if (param_2 == 0xee && param_3 < 0xc) {
      param_3 = 0xc;
      goto LAB_00121ccc;
    }
  }
  if (param_2 == 0xfe) {
    *(code **)(lVar4 + 0x28) = pcVar3;
    *(uint *)(lVar4 + 0xb0) = param_3;
    return;
  }
LAB_00121ccc:
  uVar1 = param_2 - 0xe0;
  if (uVar1 < 0x10) {
    *(code **)(lVar4 + ((long)(int)uVar1 + 6) * 8) = pcVar3;
    *(uint *)(lVar4 + (long)(int)uVar1 * 4 + 0xb4) = param_3;
    return;
  }
  param_1 = (undefined8 *)*param_1;
  *(undefined4 *)(param_1 + 5) = 0x46;
  *(int *)((long)param_1 + 0x2c) = param_2;
                    /* WARNING: Could not recover jumptable at 0x00121d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*param_1)();
  return;
}

