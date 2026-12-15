// 功能：功能未能确认；可见对 _nc_find_type_entry、strcmp 的调用。
// rea decompile_all
// name: tigetstr_sp
// address: 0x1295ac
// body: available
// range: 0x1295ac-0x12965f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tigetstr_sp(long param_1,char *param_2)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  
  if (((param_1 != 0) && (lVar4 = *(long *)(param_1 + 0x30), *(long *)(param_1 + 0x30) != 0)) ||
     (lVar4 = cur_term, cur_term != 0)) {
    lVar3 = _nc_find_type_entry(param_2,2,0);
    if (lVar3 == 0) {
      uVar1 = *(ushort *)(lVar4 + 0x3c);
      for (iVar5 = 0x19e; iVar5 < (int)(uint)uVar1; iVar5 = iVar5 + 1) {
        iVar2 = strcmp(param_2,*(char **)(*(long *)(lVar4 + 0x30) +
                                         (long)(int)((iVar5 - ((uint)uVar1 -
                                                              (uint)*(ushort *)(lVar4 + 0x42))) +
                                                    (uint)*(ushort *)(lVar4 + 0x40) +
                                                    (uint)*(ushort *)(lVar4 + 0x3e)) * 8));
        if (iVar2 == 0) goto LAB_00129654;
      }
    }
    else {
      iVar5 = (int)*(short *)(lVar3 + 0xc);
      if (-1 < iVar5) {
LAB_00129654:
        return *(undefined8 *)(*(long *)(lVar4 + 0x20) + (long)iVar5 * 8);
      }
    }
  }
  return 0xffffffffffffffff;
}

