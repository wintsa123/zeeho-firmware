// 功能：功能未能确认；可见对 __errno_location、memcpy 的调用。
// rea decompile_all
// name: link_fieldtype
// address: 0x1040b0
// body: available
// range: 0x1040b0-0x104187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * link_fieldtype(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort *__dest;
  long lVar3;
  int *piVar4;
  
  if (param_1 == (ushort *)0x0 || param_2 == (ushort *)0x0) {
    piVar4 = __errno_location();
    __dest = (ushort *)0x0;
    *piVar4 = -2;
  }
  else {
    __dest = malloc(0x60);
    if (__dest == (ushort *)0x0) {
      piVar4 = __errno_location();
      *piVar4 = -1;
    }
    else {
      memcpy(__dest,_nc_Default_FieldType,0x60);
      uVar1 = *__dest;
      *__dest = uVar1 | 1;
      uVar2 = *param_1;
      if (((uVar2 >> 1 & 1) != 0) || ((*param_2 >> 1 & 1) != 0)) {
        *__dest = uVar1 | 3;
      }
      if (((uVar2 >> 2 & 1) != 0) || ((*param_2 >> 2 & 1) != 0)) {
        *__dest = *__dest | 4;
      }
      lVar3 = *(long *)(param_1 + 4);
      *(ushort **)(__dest + 8) = param_1;
      *(ushort **)(__dest + 0xc) = param_2;
      *(long *)(param_1 + 4) = lVar3 + 1;
      *(long *)(param_2 + 4) = *(long *)(param_2 + 4) + 1;
    }
  }
  return __dest;
}

