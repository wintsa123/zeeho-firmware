// 功能：功能未能确认；检查函数指针 DAT_002495a0 是否为空。
// rea decompile_all
// name: FUN_00176104
// address: 0x176104
// body: available
// range: 0x176104-0x176107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00176104(void *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  void *__ptr;
  
  if (DAT_00249588 != 0) {
    mcheck_check_all();
  }
  __ptr = (void *)0x0;
  if (param_1 != (void *)0x0) {
    if (DAT_00249570 == 0) {
      lVar2 = *(long *)((long)param_1 + -0x18);
      *(undefined8 *)((long)param_1 + -0x28) = 0xd8675309;
      *(undefined8 *)((long)param_1 + -8) = 0xd8675309;
      lVar3 = *(long *)((long)param_1 + -0x20);
    }
    else {
      FUN_00175d88((long)param_1 + -0x30);
      lVar2 = *(long *)((long)param_1 + -0x18);
      *(undefined8 *)((long)param_1 + -0x28) = 0xd8675309;
      *(undefined8 *)((long)param_1 + -8) = 0xd8675309;
      lVar3 = *(long *)((long)param_1 + -0x20);
    }
    if (lVar2 != 0) {
      *(long *)(lVar2 + 0x10) = lVar3;
      uVar1 = lVar3 + *(long *)(lVar2 + 0x18);
      lVar3 = *(long *)((long)param_1 + -0x20);
      *(ulong *)(lVar2 + 8) = uVar1 ^ 0xfedabeeb;
    }
    if (lVar3 == 0) {
      DAT_00249580 = lVar2;
    }
    else {
      *(long *)(lVar3 + 0x18) = lVar2;
      *(ulong *)(lVar3 + 8) = lVar2 + *(long *)(lVar3 + 0x10) ^ 0xfedabeeb;
    }
    *(undefined8 *)((long)param_1 + -0x20) = 0;
    *(undefined8 *)((long)param_1 + -0x18) = 0;
    memset(param_1,0x95,*(size_t *)((long)param_1 + -0x30));
    __ptr = *(void **)((long)param_1 + -0x10);
  }
  __free_hook = DAT_002495a0;
  if (DAT_002495a0 == (code *)0x0) {
    free(__ptr);
  }
  else {
    (*DAT_002495a0)(__ptr,param_2);
  }
  __free_hook = FUN_00176108;
  return;
}

