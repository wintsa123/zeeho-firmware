// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_0036f978
// address: 0x36f978
// body: available
// range: 0x36f978-0x36facf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0036f978(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  
  lVar7 = (long)param_2 - *param_1;
  puVar5 = (undefined8 *)param_1[1];
  if (puVar5 == (undefined8 *)param_1[2]) {
    uVar2 = FUN_0036f6b4(param_1,1,"vector::_M_realloc_insert");
    if (uVar2 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      if (0x1fffffffffffffff < uVar2) {
        std::__throw_bad_alloc();
      }
      pvVar3 = operator_new(uVar2 * 8);
    }
    if ((long)pvVar3 + lVar7 != 0) {
      *(undefined8 *)((long)pvVar3 + lVar7) = *param_3;
    }
    lVar4 = FUN_0036c6ec(*param_1,param_2,pvVar3);
    lVar4 = FUN_0036c6ec(param_2,param_1[1],lVar4 + 8);
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    *param_1 = (long)pvVar3;
    param_1[1] = lVar4;
    param_1[2] = (long)((long)pvVar3 + uVar2 * 8);
  }
  else if (puVar5 == param_2) {
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = *param_3;
    }
    param_1[1] = (long)(puVar5 + 1);
  }
  else {
    uVar6 = *param_3;
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = puVar5[-1];
    }
    param_1[1] = (long)(puVar5 + 1);
    lVar1 = (long)puVar5 + (-8 - (long)param_2) >> 3;
    lVar4 = lVar1;
    while (0 < lVar4) {
      puVar5[(lVar4 + -1) - lVar1] = puVar5[(lVar4 + -2) - lVar1];
      lVar4 = lVar4 + -1;
    }
    *param_2 = uVar6;
  }
  return *param_1 + lVar7;
}

