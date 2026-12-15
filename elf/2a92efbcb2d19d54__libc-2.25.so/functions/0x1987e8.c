// 功能：功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_001987e8
// address: 0x1987e8
// body: available
// range: 0x1987e8-0x19898f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001987e8(long *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  size_t __n;
  int iVar3;
  long lVar4;
  char *__s;
  size_t sVar5;
  char *__s2;
  
  __s2 = (char *)*param_1;
  if (**(int **)(param_2 + 0x350) == 0) {
LAB_00198988:
    iVar3 = -1;
  }
  else {
    if (DAT_0024c038 != 0) {
      (*(code *)(DAT_0024bfd0 ^ ___pointer_chk_guard))(&DAT_00248768);
    }
    lVar2 = *(long *)(param_2 + 0x28);
    if ((lVar2 == 0) || (*(int *)(lVar2 + 0x28) == 0)) {
      FUN_001984b0(param_2);
      lVar2 = *(long *)(param_2 + 0x28);
      if (lVar2 != 0) goto LAB_001988d4;
joined_r0x00198878:
      iVar3 = -1;
      sVar5 = 0;
      if (DAT_0024c038 == 0) goto LAB_00198988;
LAB_0019887c:
      (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_00248768);
    }
    else {
LAB_001988d4:
      lVar2 = *(long *)(lVar2 + 0x18);
      if (lVar2 == 0) goto joined_r0x00198878;
      sVar5 = 0;
      lVar4 = 0;
      iVar3 = -1;
      do {
        __s = *(char **)(lVar2 + lVar4 * 8);
        __n = strlen(__s);
        if (sVar5 < __n) {
          iVar1 = strncmp(__s,__s2,__n);
          if (iVar1 == 0) {
            iVar3 = (int)lVar4;
            sVar5 = __n;
          }
        }
        lVar4 = lVar4 + 1;
      } while (lVar4 != 100);
      if (DAT_0024c038 != 0) goto LAB_0019887c;
    }
    if (iVar3 == -1) {
      return -1;
    }
    *param_1 = *param_1 + sVar5;
  }
  return iVar3;
}

