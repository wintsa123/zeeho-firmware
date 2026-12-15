// 功能：功能未能确认；可见对 ip6tc_first_chain、ip6tc_next_chain 的调用。
// rea decompile_all
// name: FUN_00409d08
// address: 0x409d08
// body: available
// range: 0x409d08-0x409dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fc49f27794901f1f443151bcebfbf3f0822470c3bba3e6f7b4c7c2568638675c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00409d08(code *param_1,undefined4 param_2,int param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  void *__ptr;
  char *__src;
  ulong uVar4;
  ulong uVar5;
  void *pvVar6;
  uint uVar7;
  
  uVar4 = 0;
  lVar3 = ip6tc_first_chain(param_4);
  while (lVar3 != 0) {
    uVar4 = (ulong)((int)uVar4 + 1);
    lVar3 = ip6tc_next_chain(param_4);
  }
  uVar5 = 0;
  __ptr = (void *)xtables_malloc(uVar4 * 0x20);
  __src = (char *)ip6tc_first_chain(param_4);
  while (__src != (char *)0x0) {
    lVar3 = uVar5 * 0x20;
    uVar5 = (ulong)((int)uVar5 + 1);
    strcpy((char *)((long)__ptr + lVar3),__src);
    __src = (char *)ip6tc_next_chain(param_4);
  }
  uVar7 = 1;
  for (pvVar6 = __ptr; pvVar6 != (void *)(uVar4 * 0x20 + (long)__ptr);
      pvVar6 = (void *)((long)pvVar6 + 0x20)) {
    if ((param_3 != 0) || (iVar2 = ip6tc_builtin(pvVar6,param_4), iVar2 != 1)) {
      uVar1 = (*param_1)(pvVar6,param_2,param_4);
      uVar7 = uVar7 & uVar1;
    }
  }
  free(__ptr);
  return uVar7;
}

