// 功能：功能未能确认；可见对 memmove、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_001dea08
// address: 0x1dea08
// body: available
// range: 0x1dea08-0x1debab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dea08(long *param_1,ulong param_2,char param_3)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  long lVar4;
  ulong *puVar5;
  long lVar6;
  long lVar7;
  size_t sVar8;
  long *__src;
  long *__dest;
  ulong local_8;
  
  local_8 = param_2;
  lVar7 = param_1[9];
  __src = (long *)param_1[5];
  lVar1 = lVar7 - (long)__src >> 3;
  lVar6 = lVar1 + 1 + param_2;
  uVar2 = param_1[1];
  if ((ulong)(lVar6 * 2) < uVar2) {
    if (param_3 == '\0') {
      lVar4 = 0;
    }
    else {
      lVar4 = param_2 << 3;
    }
    __dest = (long *)(*param_1 + (uVar2 - lVar6 >> 1) * 8 + lVar4);
    if (__dest < __src) {
      sVar8 = (lVar7 + 8) - (long)__src;
      if ((long)sVar8 >> 3 != 0) {
        memmove(__dest,__src,sVar8);
      }
    }
    else {
      sVar8 = (lVar7 + 8) - (long)__src;
      if ((long)sVar8 >> 3 != 0) {
        memmove((void *)((long)__dest + ((lVar1 + 1) * 8 - sVar8)),__src,sVar8);
      }
    }
  }
  else {
    puVar5 = (ulong *)(param_1 + 1);
    if (uVar2 < param_2) {
      puVar5 = &local_8;
    }
    uVar2 = uVar2 + *puVar5 + 2;
    if (0x1fffffffffffffff < uVar2) {
      std::__throw_bad_alloc();
    }
    pvVar3 = operator_new(uVar2 * 8);
    if (param_3 == '\0') {
      lVar7 = 0;
    }
    else {
      lVar7 = local_8 << 3;
    }
    __dest = (long *)((long)pvVar3 + (uVar2 - lVar6 >> 1) * 8 + lVar7);
    sVar8 = (param_1[9] + 8) - param_1[5];
    if ((long)sVar8 >> 3 != 0) {
      memmove(__dest,(void *)param_1[5],sVar8);
    }
    operator_delete((void *)*param_1);
    *param_1 = (long)pvVar3;
    param_1[1] = uVar2;
  }
  param_1[5] = (long)__dest;
  lVar6 = *__dest;
  param_1[3] = lVar6;
  param_1[4] = lVar6 + 0x200;
  param_1[9] = (long)(__dest + lVar1);
  lVar6 = __dest[lVar1];
  param_1[7] = lVar6;
  param_1[8] = lVar6 + 0x200;
  return;
}

