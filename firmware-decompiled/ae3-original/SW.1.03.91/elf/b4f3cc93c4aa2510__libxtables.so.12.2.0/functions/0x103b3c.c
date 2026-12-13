// 功能：功能未能确认；可见对 memcpy、xtables_free_opts 的调用。
// rea decompile_all
// name: xtables_merge_options
// address: 0x103b3c
// body: available
// range: 0x103b3c-0x103c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * xtables_merge_options(void *param_1,void *param_2,void *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  void *__dest;
  undefined8 *__dest_00;
  size_t __n;
  size_t __n_00;
  int *piVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  void *__src;
  
  if (param_3 != (void *)0x0) {
    uVar5 = 0;
    while( true ) {
      __n = uVar5 * 0x20;
      uVar1 = (int)uVar5 + 1;
      if (*(long *)((long)param_1 + __n) == 0) break;
      uVar5 = (ulong)uVar1;
    }
    uVar7 = 0;
    if (param_2 != (void *)0x0) {
      for (; *(long *)((long)param_2 + uVar7 * 0x20) != 0; uVar7 = (ulong)((int)uVar7 + 1)) {
      }
    }
    uVar4 = 0;
    while( true ) {
      __n_00 = uVar4 * 0x20;
      if (*(long *)((long)param_3 + __n_00) == 0) break;
      uVar4 = (ulong)((int)uVar4 + 1);
    }
    if (param_2 == (void *)0x0) {
      __src = (void *)0x0;
    }
    else {
      __src = (void *)((long)param_2 + __n);
      uVar7 = (ulong)(uint)((int)uVar7 - (int)uVar5);
    }
    param_2 = malloc((ulong)(uVar1 + (int)uVar4 + (int)uVar7) << 5);
    if (param_2 != (void *)0x0) {
      memcpy(param_2,param_1,__n);
      __dest = (void *)((long)param_2 + __n);
      iVar2 = *xt_params + 0x100;
      *xt_params = iVar2;
      *param_4 = iVar2;
      memcpy(__dest,param_3,__n_00);
      for (piVar3 = (int *)((long)__dest + 0x18); piVar3 != (int *)((long)__dest + __n_00 + 0x18);
          piVar3 = piVar3 + 8) {
        *piVar3 = *piVar3 + iVar2;
      }
      __dest_00 = (undefined8 *)((long)__dest + __n_00);
      puVar6 = __dest_00;
      if (__src != (void *)0x0) {
        puVar6 = __dest_00 + uVar7 * 4;
        memcpy(__dest_00,__src,uVar7 * 0x20);
      }
      xtables_free_opts(0);
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
    }
  }
  return param_2;
}

