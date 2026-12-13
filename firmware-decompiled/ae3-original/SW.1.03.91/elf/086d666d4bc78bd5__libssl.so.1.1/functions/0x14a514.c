// 功能：功能未能确认；函数体调用了 FUN_00123434、FUN_00127e38。
// rea decompile_all
// name: FUN_0014a514
// address: 0x14a514
// body: available
// range: 0x14a514-0x14a623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014a514(undefined4 *param_1,ulong param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_00123434(param_1,param_2,
                       *(long *)(*(long *)(param_1 + 0x22) + 8) + *(long *)(param_1 + 0x28),
                       *(undefined8 *)(param_1 + 0x26));
  if ((iVar1 < 0) ||
     ((((int)param_2 == 0x16 &&
       (((((*(uint *)(*(long *)(*(int **)(param_1 + 2) + 0x30) + 0x60) >> 3 & 1) != 0 ||
          (iVar1 = **(int **)(param_1 + 2), iVar1 < 0x304)) || (iVar1 == 0x10000)) ||
        ((param_1[0x17] != 0x21 && (1 < param_1[0x17] - 0x2a)))))) &&
      (iVar1 = FUN_00127e38(param_1,*(long *)(*(long *)(param_1 + 0x22) + 8) +
                                    *(long *)(param_1 + 0x28),0), iVar1 == 0)))) {
    uVar2 = 0xffffffff;
  }
  else if (*(long *)(param_1 + 0x26) == 0) {
    if (*(code **)(param_1 + 0x2e) != (code *)0x0) {
      (**(code **)(param_1 + 0x2e))
                (1,*param_1,param_2 & 0xffffffff,*(undefined8 *)(*(long *)(param_1 + 0x22) + 8),
                 *(undefined8 *)(param_1 + 0x28),param_1,*(undefined8 *)(param_1 + 0x30));
    }
    uVar2 = 1;
  }
  else {
    *(long *)(param_1 + 0x26) = *(long *)(param_1 + 0x26);
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x28);
    uVar2 = 0;
  }
  return uVar2;
}

