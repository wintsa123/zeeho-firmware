// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_0042fe6c
// address: 0x42fe6c
// body: available
// range: 0x42fe6c-0x42ff93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042fe6c(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  if (param_2 == 0) {
    return;
  }
  lVar1 = param_1[1];
  if ((ulong)((param_1[2] - lVar1 >> 3) * -0x3333333333333333) < param_2) {
    uVar2 = FUN_0042f8ac(param_1,param_2,"vector::_M_default_append");
    lVar1 = *param_1;
    lVar5 = param_1[1];
    if (uVar2 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      if (0x666666666666666 < uVar2) {
        std::__throw_bad_alloc();
      }
      pvVar3 = operator_new(uVar2 * 0x28);
    }
    lVar4 = (long)pvVar3 + (lVar5 - lVar1);
    uVar6 = param_2;
    do {
      FUN_0042fdbc(lVar4);
      lVar4 = lVar4 + 0x28;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    FUN_0042fdd0(*param_1,param_1[1],pvVar3);
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    param_1[2] = (long)((long)pvVar3 + uVar2 * 0x28);
    *param_1 = (long)pvVar3;
    param_1[1] = (long)((long)pvVar3 + (param_2 + (lVar5 - lVar1 >> 3) * -0x3333333333333333) * 0x28
                       );
  }
  else {
    uVar2 = param_2;
    lVar5 = lVar1;
    do {
      FUN_0042fdbc(lVar5);
      lVar5 = lVar5 + 0x28;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
    param_1[1] = lVar1 + param_2 * 0x28;
  }
  return;
}

