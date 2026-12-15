// 功能：功能未能确认；可见对 sqlite3_stricmp、strcmp 的调用。
// rea decompile_all
// name: FUN_0014a62c
// address: 0x14a62c
// body: available
// range: 0x14a62c-0x14a8cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0014a6a0) */
/* WARNING: Removing unreachable block (ram,0x0014a748) */
/* WARNING: Removing unreachable block (ram,0x0014a6c4) */
/* WARNING: Removing unreachable block (ram,0x0014a6d0) */
/* WARNING: Removing unreachable block (ram,0x0014a6d8) */
/* WARNING: Removing unreachable block (ram,0x0014a6f0) */

undefined8 FUN_0014a62c(undefined8 *param_1,char *param_2,char *param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 == (char *)0x0 || param_3 == (char *)0x0) {
    if (param_2 == param_3) {
      return 0;
    }
    return 2;
  }
  if ((param_1 != (undefined8 *)0x0) && (*param_2 == -0x70)) {
    FUN_0014a2e0(*param_1,param_3,1,0x41);
  }
  uVar2 = *(uint *)(param_2 + 4) | *(uint *)(param_3 + 4);
  if ((uVar2 >> 10 & 1) != 0) {
    if ((*(uint *)(param_3 + 4) & 0x400 & *(uint *)(param_2 + 4)) == 0) {
      return 2;
    }
    if (*(int *)(param_2 + 8) == *(int *)(param_3 + 8)) {
      return 0;
    }
    return 2;
  }
  cVar1 = *param_3;
  if (cVar1 == *param_2) {
    if ((cVar1 != -0x62 && cVar1 != -0x60) && (*(char **)(param_2 + 8) != (char *)0x0)) {
      if (cVar1 == -99) {
        iVar3 = FUN_00112fe0();
      }
      else if (cVar1 == 'f') {
        iVar3 = sqlite3_stricmp();
      }
      else {
        iVar3 = strcmp(*(char **)(param_2 + 8),*(char **)(param_3 + 8));
      }
      if (iVar3 != 0) {
        return 2;
      }
    }
    if (((*(uint *)(param_2 + 4) ^ *(uint *)(param_3 + 4)) >> 4 & 1) == 0) {
      if ((uVar2 >> 0xe & 1) != 0) {
        return 0;
      }
      if ((uVar2 >> 0xb & 1) != 0) {
        return 2;
      }
      if (((uVar2 >> 3 & 1) == 0) &&
         (iVar3 = FUN_0014a62c(param_1,*(undefined8 *)(param_2 + 0x10),
                               *(undefined8 *)(param_3 + 0x10),param_4), iVar3 != 0)) {
        return 2;
      }
      iVar3 = FUN_0014a62c(param_1,*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_3 + 0x18),
                           param_4);
      if (iVar3 != 0) {
        return 2;
      }
      iVar3 = FUN_0014a8cc(*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_3 + 0x20),param_4);
      if (iVar3 != 0) {
        return 2;
      }
      if (*param_2 != 'j' && *param_2 != -0x65) {
        if (*(short *)(param_2 + 0x30) != *(short *)(param_3 + 0x30)) {
          return 2;
        }
        if (*(int *)(param_2 + 0x2c) != *(int *)(param_3 + 0x2c)) {
          if (param_4 != *(int *)(param_2 + 0x2c)) {
            return 2;
          }
          if (-1 < *(int *)(param_3 + 0x2c)) {
            return 2;
          }
        }
      }
      if (*(long *)(param_2 + 0x48) == 0) {
        return 0;
      }
      iVar3 = FUN_0014a9a4(param_1,*(long *)(param_2 + 0x48),*(undefined8 *)(param_3 + 0x48));
      if (iVar3 == 0) {
        return 0;
      }
    }
  }
  else if (((*param_2 == 'f') &&
           (iVar3 = FUN_0014a62c(param_1,*(undefined8 *)(param_2 + 0x10),param_3,param_4), iVar3 < 2
           )) || ((*param_3 == 'f' &&
                  (iVar3 = FUN_0014a62c(param_1,param_2,*(undefined8 *)(param_3 + 0x10),param_4),
                  iVar3 < 2)))) {
    return 1;
  }
  return 2;
}

