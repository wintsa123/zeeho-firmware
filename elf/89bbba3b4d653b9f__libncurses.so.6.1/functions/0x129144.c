// 功能：功能未能确认；可见对 _nc_find_type_entry 的调用。
// rea decompile_all
// name: tgetnum_sp
// address: 0x129144
// body: available
// range: 0x129144-0x12923f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long tgetnum_sp(long param_1,char *param_2)

{
  short sVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  
  if ((((param_1 == 0) || (*(long *)(param_1 + 0x30) == 0)) && (cur_term == 0)) ||
     ((*param_2 == '\0' || (param_2[1] == '\0')))) {
    return 0xffffffff;
  }
  if ((param_1 == 0) || (lVar5 = *(long *)(param_1 + 0x30), *(long *)(param_1 + 0x30) == 0)) {
    lVar5 = cur_term;
  }
  lVar3 = _nc_find_type_entry(param_2,1,1);
  if (lVar3 == 0) {
    for (iVar2 = 0x27; iVar2 < (int)(uint)*(ushort *)(lVar5 + 0x3a); iVar2 = iVar2 + 1) {
      pcVar4 = *(char **)(*(long *)(lVar5 + 0x30) +
                         (long)(int)((iVar2 - ((uint)*(ushort *)(lVar5 + 0x3a) -
                                              (uint)*(ushort *)(lVar5 + 0x40))) +
                                    (uint)*(ushort *)(lVar5 + 0x3e)) * 8);
      if ((((*pcVar4 == *param_2) && (pcVar4[1] == param_2[1])) && (*pcVar4 != '\0')) &&
         ((pcVar4[1] != '\0' && (pcVar4[2] == '\0')))) goto LAB_00129230;
    }
  }
  else {
    iVar2 = (int)*(short *)(lVar3 + 0xc);
    if (-1 < iVar2) {
LAB_00129230:
      sVar1 = *(short *)(*(long *)(lVar5 + 0x18) + (long)iVar2 * 2);
      if (-1 < sVar1) {
        return (long)sVar1;
      }
    }
  }
  return 0xffffffff;
}

