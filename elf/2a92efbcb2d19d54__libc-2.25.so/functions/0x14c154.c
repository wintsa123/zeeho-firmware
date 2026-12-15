// 功能：功能未能确认；可见对 wmemmove、__woverflow 的调用。
// rea decompile_all
// name: FUN_0014c154
// address: 0x14c154
// body: available
// range: 0x14c154-0x14c263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14c254 to 0x164570 __woverflow (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0014c154(long param_1,uint param_2)

{
  uint *puVar1;
  long lVar2;
  wchar_t *__s1;
  ulong uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  
  lVar4 = *(long *)(param_1 + 0xa0);
  lVar2 = *(long *)(lVar4 + 0x18);
  iVar5 = (int)(*(long *)(lVar4 + 0x20) - lVar2 >> 2);
  if (iVar5 != 0) {
    lVar4 = *(long *)(param_1 + 0x218);
    lVar6 = *(long *)(lVar4 + 0xd8);
    if (0xbcf < lVar6 - 0x243db0U) {
      FUN_0016a2d8();
      lVar2 = *(long *)(*(long *)(param_1 + 0xa0) + 0x18);
    }
    lVar2 = (**(code **)(lVar6 + 0x38))(lVar4,lVar2,(long)iVar5);
    if (lVar2 == 0 || lVar2 == 0xffffffff) {
      return 0xffffffff;
    }
    __s1 = *(wchar_t **)(*(long *)(param_1 + 0xa0) + 0x18);
    wmemmove(__s1,__s1 + lVar2,iVar5 - lVar2);
    lVar4 = *(long *)(param_1 + 0xa0);
    *(long *)(lVar4 + 0x20) = *(long *)(lVar4 + 0x20) + lVar2 * -4;
  }
  puVar1 = *(uint **)(lVar4 + 0x20);
  if (puVar1 < *(uint **)(lVar4 + 0x28)) {
    *(uint **)(lVar4 + 0x20) = puVar1 + 1;
    *puVar1 = param_2;
    return (ulong)param_2;
  }
  uVar3 = __woverflow(param_1,param_2);
  return uVar3;
}

