// 功能：功能未能确认；可见对 __errno_location、ip6tc_builtin 的调用。
// rea decompile_all
// name: ip6tc_delete_chain
// address: 0x103284
// body: available
// range: 0x103284-0x10337b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8184eef80620e9ea7d6d56c106d0bb373747efb0397ebb49e34a1568cd588019
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ip6tc_delete_chain(undefined8 param_1,long param_2)

{
  int iVar1;
  long *__ptr;
  int *piVar2;
  undefined8 uVar3;
  long lVar4;
  int local_4;
  
  DAT_001152f8 = ip6tc_delete_chain;
  __ptr = (long *)FUN_00102e20();
  if (__ptr == (long *)0x0) {
    piVar2 = __errno_location();
    iVar1 = 2;
  }
  else {
    iVar1 = ip6tc_builtin(param_1,param_2);
    if (iVar1 == 0) {
      uVar3 = ip6tc_get_references(&local_4,param_1,param_2);
      if ((int)uVar3 == 0) {
        return uVar3;
      }
      if (local_4 == 0) {
        if ((int)__ptr[0xb] == 0) {
          if (*(long **)(param_2 + 0x18) == __ptr) {
            lVar4 = *__ptr;
            if (lVar4 == param_2 + 8) {
              lVar4 = 0;
            }
            *(long *)(param_2 + 0x18) = lVar4;
          }
          *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + -1;
          FUN_00102704(__ptr,param_2);
          free(__ptr);
          *(undefined4 *)(param_2 + 4) = 1;
          return 1;
        }
        piVar2 = __errno_location();
        iVar1 = 0x27;
      }
      else {
        piVar2 = __errno_location();
        iVar1 = 0x1f;
      }
    }
    else {
      piVar2 = __errno_location();
      iVar1 = 0x16;
    }
  }
  *piVar2 = iVar1;
  return 0;
}

