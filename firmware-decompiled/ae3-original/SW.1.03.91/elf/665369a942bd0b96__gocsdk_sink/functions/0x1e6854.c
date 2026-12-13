// 功能：功能未能确认；可见对 std::__throw_length_error、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_001e6854
// address: 0x1e6854
// body: available
// range: 0x1e6854-0x1e6857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e6854(long *param_1,ulong param_2)

{
  long lVar1;
  void *__dest;
  ulong *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  size_t __n;
  undefined1 auVar6 [16];
  ulong uStack_10;
  ulong uStack_8;
  
  if (param_2 != 0) {
    if ((ulong)(param_1[2] - param_1[1] >> 3) < param_2) {
      uStack_10 = param_2;
      lVar1 = param_1[1] - *param_1 >> 3;
      auVar6._8_8_ = param_1[1];
      auVar6._0_8_ = lVar1;
      if (0x1fffffffffffffffU - lVar1 < param_2) {
        auVar6 = std::__throw_length_error("vector::_M_default_append");
      }
      uStack_8 = auVar6._0_8_;
      if (uStack_8 < param_2) {
        puVar2 = &uStack_10;
      }
      else {
        puVar2 = &uStack_8;
      }
      uVar5 = uStack_8 + *puVar2;
      if (uVar5 < (ulong)(auVar6._8_8_ - *param_1 >> 3)) {
        uVar5 = 0x1fffffffffffffff;
      }
      else if (0x1fffffffffffffff < uVar5) {
        uVar5 = 0x1fffffffffffffff;
      }
      if (uVar5 == 0) {
        __dest = (void *)0x0;
      }
      else {
        if (0x1fffffffffffffff < uVar5) {
          std::__throw_bad_alloc();
        }
        __dest = operator_new(uVar5 << 3);
      }
      __n = param_1[1] - *param_1;
      if ((long)__n >> 3 != 0) {
        memmove(__dest,(void *)*param_1,__n);
      }
      puVar4 = (undefined8 *)((long)__dest + __n);
      for (uVar3 = param_2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      if ((void *)*param_1 != (void *)0x0) {
        operator_delete((void *)*param_1);
      }
      *param_1 = (long)__dest;
      param_1[1] = (long)((undefined8 *)((long)__dest + __n) + param_2);
      param_1[2] = (long)((long)__dest + uVar5 * 8);
    }
    else {
      puVar4 = (undefined8 *)param_1[1];
      for (uVar5 = param_2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      param_1[1] = param_1[1] + param_2 * 8;
    }
  }
  return;
}

