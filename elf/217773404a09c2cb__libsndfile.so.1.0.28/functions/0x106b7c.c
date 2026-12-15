// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: sf_current_byterate
// address: 0x106b7c
// body: available
// range: 0x106b7c-0x106c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong sf_current_byterate(long param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x2f80) != 0x1234c0de) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x304c) != 0) {
    return (ulong)(uint)(*(int *)(param_1 + 0x2fc0) * *(int *)(param_1 + 0x2fc4) *
                        *(int *)(param_1 + 0x304c));
  }
  if (*(code **)(param_1 + 0x3120) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00106bbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(param_1 + 0x3120))();
    return uVar3;
  }
  uVar1 = *(uint *)(param_1 + 0x2fc8) & 0xffff;
  if (uVar1 != 0x21) {
    if (0x21 < uVar1) {
      if (uVar1 == 0x31) {
        iVar2 = *(int *)(param_1 + 0x2fc0) * *(int *)(param_1 + 0x2fc4) * 3;
      }
      else {
        if (uVar1 != 0x32) {
          if (uVar1 != 0x30) {
            return 0xffffffff;
          }
          goto LAB_00106c0c;
        }
        iVar2 = *(int *)(param_1 + 0x2fc0) * *(int *)(param_1 + 0x2fc4) * 5;
      }
      iVar4 = 8;
      goto LAB_00106c1c;
    }
    if (uVar1 < 0x12) {
      return 0xffffffff;
    }
    if (0x13 < uVar1) {
      if (uVar1 != 0x20) {
        return 0xffffffff;
      }
      iVar2 = *(int *)(param_1 + 0x2fc0) * *(int *)(param_1 + 0x2fc4) * 13000;
      iVar4 = 8000;
      goto LAB_00106c1c;
    }
  }
LAB_00106c0c:
  iVar2 = *(int *)(param_1 + 0x2fc0) * *(int *)(param_1 + 0x2fc4);
  iVar4 = 2;
LAB_00106c1c:
  uVar1 = 0;
  if (iVar4 != 0) {
    uVar1 = iVar2 / iVar4;
  }
  return (ulong)uVar1;
}

