// 功能：检查 match。
// rea decompile_all
// name: check_match
// address: 0x1082f8
// body: available
// range: 0x1082f8-0x108487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x108458 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * check_match(char *param_1,uint *param_2,undefined8 *param_3,ulong param_4,byte param_5,
                  uint *param_6,uint param_7,long param_8,long param_9,undefined8 *param_10,
                  int *param_11)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  uVar1 = (byte)param_6[1] & 0xf;
  if ((((*(long *)(param_6 + 2) == 0 && uVar1 != 6) ||
       ((*(short *)((long)param_6 + 6) == 0 & param_5) != 0)) || ((0x467 >> uVar1 & 1U) == 0)) ||
     ((param_6 != param_2 &&
      (iVar3 = strcmp((char *)(param_8 + (ulong)*param_6),param_1), iVar3 != 0)))) {
    return (uint *)0x0;
  }
  lVar5 = *(long *)(param_9 + 0x330);
  if (param_3 == (undefined8 *)0x0) {
    if ((lVar5 != 0) &&
       (uVar2 = *(ushort *)(lVar5 + (ulong)param_7 * 2),
       (ushort)(((param_4 & 2) == 0) + 2) <= (uVar2 & 0x7fff))) {
      if ((short)uVar2 < 0) {
        return (uint *)0x0;
      }
      iVar3 = *param_11;
      *param_11 = iVar3 + 1;
      if (iVar3 == 0) {
        *param_10 = param_6;
        return (uint *)0x0;
      }
      return (uint *)0x0;
    }
  }
  else if (lVar5 == 0) {
    if ((param_3[2] != 0) && (iVar3 = _dl_name_match_p(param_3[2],param_9), iVar3 != 0)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("version->filename == NULL || ! _dl_name_match_p (version->filename, map)",
                    "dl-lookup.c",0x80,"check_match");
    }
  }
  else {
    uVar2 = *(ushort *)(lVar5 + (ulong)param_7 * 2);
    lVar5 = (ulong)(uVar2 & 0x7fff) * 0x18;
    iVar3 = *(int *)(*(long *)(param_9 + 0x2e0) + lVar5 + 8);
    if ((iVar3 != *(int *)(param_3 + 1)) ||
       (iVar4 = strcmp(*(char **)(*(long *)(param_9 + 0x2e0) + lVar5),(char *)*param_3), iVar4 != 0)
       ) {
      if (iVar3 != 0 || *(int *)((long)param_3 + 0xc) != 0) {
        return (uint *)0x0;
      }
      if ((short)uVar2 < 0) {
        return (uint *)0x0;
      }
    }
  }
  return param_6;
}

