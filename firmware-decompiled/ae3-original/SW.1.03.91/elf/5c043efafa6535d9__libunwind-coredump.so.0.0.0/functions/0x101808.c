// 功能：功能未能确认；可见对 munmap、_Uaarch64_dwarf_find_unwind_table 的调用。
// rea decompile_all
// name: _UCD_find_proc_info
// address: 0x101808
// body: available
// range: 0x101808-0x1019cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 898d8654e24af4155b03be126c03c4c52502e263393b91b5aba04bc8d14307aa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1018b8 to 0x100ff0 <EXTERNAL>::_Uaarch64_dwarf_search_unwind_table (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
_UCD_find_proc_info(undefined8 param_1,ulong param_2,undefined8 param_3,undefined4 param_4,
                   long param_5)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  
  if ((((*(int *)(param_5 + 0x78) == -1) || (param_2 < *(ulong *)(param_5 + 0x60))) ||
      (*(ulong *)(param_5 + 0x68) <= param_2)) &&
     (((*(int *)(param_5 + 0xd0) == -1 || (param_2 < *(ulong *)(param_5 + 0xb8))) ||
      (*(ulong *)(param_5 + 0xc0) <= param_2)))) {
    if (*(void **)(param_5 + 0x40) != (void *)0x0) {
      munmap(*(void **)(param_5 + 0x40),*(size_t *)(param_5 + 0x48));
    }
    memset((void *)(param_5 + 0x40),0,0xc0);
    *(undefined4 *)(param_5 + 0x78) = 0xffffffff;
    *(undefined4 *)(param_5 + 0xd0) = 0xffffffff;
    lVar3 = FUN_001016d0(param_5,param_2);
    if (lVar3 == 0) {
      return 0xfffffff6;
    }
    iVar1 = _Uaarch64_dwarf_find_unwind_table
                      ((void *)(param_5 + 0x40),param_1,*(undefined8 *)(lVar3 + 0x38),
                       *(undefined8 *)(lVar3 + 0x10),0,param_2);
    if (iVar1 < 0) {
      return 0xfffffff6;
    }
    if ((*(int *)(param_5 + 0x78) != -1) &&
       ((param_2 < *(ulong *)(param_5 + 0x60) || (*(ulong *)(param_5 + 0x68) <= param_2)))) {
      *(undefined4 *)(param_5 + 0x78) = 0xffffffff;
    }
    if ((*(int *)(param_5 + 0xd0) != -1) &&
       ((param_2 < *(ulong *)(param_5 + 0xb8) || (*(ulong *)(param_5 + 0xc0) <= param_2)))) {
      *(undefined4 *)(param_5 + 0xd0) = 0xffffffff;
    }
    if ((*(int *)(param_5 + 0x78) == -1) && (*(int *)(param_5 + 0xd0) == -1)) {
      return 0xfffffff6;
    }
  }
  if ((*(int *)(param_5 + 0x78) != -1) &&
     (uVar2 = _Uaarch64_dwarf_search_unwind_table
                        (param_1,param_2,param_5 + 0x50,param_3,param_4,param_5), (int)uVar2 != -10)
     ) {
    return uVar2;
  }
  if (*(int *)(param_5 + 0xd0) == -1) {
    return 0xfffffff6;
  }
  uVar2 = _Uaarch64_dwarf_search_unwind_table
                    (param_1,param_2,param_5 + 0xa8,param_3,param_4,param_5);
  return uVar2;
}

