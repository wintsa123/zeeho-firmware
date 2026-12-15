// 功能：功能未能确认；可见对 strlen、strncasecmp 的调用。
// rea decompile_all
// name: ns_samedomain
// address: 0x10c450
// body: available
// range: 0x10c450-0x10c613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ns_samedomain(char *param_1,char *param_2)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  size_t __n;
  size_t __n_00;
  long lVar6;
  long lVar7;
  size_t sVar8;
  ulong uVar9;
  
  __n = strlen(param_1);
  __n_00 = strlen(param_2);
  if (__n != 0) {
    sVar8 = __n - 1;
    if (param_1[sVar8] == '.') {
      iVar5 = (int)__n + -2;
      if ((iVar5 < 0) || (param_1[iVar5] != '\\')) {
        __n = sVar8;
      }
      else {
        lVar6 = (long)((int)__n + -3);
        lVar7 = iVar5 - lVar6;
        bVar2 = false;
        do {
          bVar3 = bVar2;
          if ((int)lVar6 < 0) break;
          lVar6 = lVar6 + -1;
          bVar2 = (bool)(bVar3 ^ 1);
        } while (param_1[lVar6 + lVar7] == '\\');
        if (bVar3) {
          __n = sVar8;
        }
      }
    }
  }
  if (__n_00 == 0) {
    return 1;
  }
  uVar9 = __n_00 - 1;
  if (param_2[uVar9] == '.') {
    iVar5 = (int)__n_00 + -2;
    if ((-1 < iVar5) && (param_2[iVar5] == '\\')) {
      lVar6 = (long)((int)__n_00 + -3);
      lVar7 = iVar5 - lVar6;
      bVar2 = false;
      do {
        bVar3 = bVar2;
        if ((int)lVar6 < 0) break;
        lVar6 = lVar6 + -1;
        bVar2 = (bool)(bVar3 ^ 1);
      } while (param_2[lVar6 + lVar7] == '\\');
      if (!bVar3) goto LAB_0010c4a8;
    }
    if (uVar9 == 0) {
      return 1;
    }
    __n_00 = uVar9;
  }
LAB_0010c4a8:
  uVar4 = 0;
  if (__n_00 <= __n) {
    if (__n == __n_00) {
      iVar5 = strncasecmp(param_1,param_2,__n);
      uVar4 = (uint)(iVar5 == 0);
    }
    else {
      iVar5 = (int)__n - (int)__n_00;
      if ((1 < iVar5) && ((param_1 + iVar5)[-1] == '.')) {
        lVar6 = (long)(iVar5 + -2);
        bVar2 = false;
        do {
          pcVar1 = param_1 + lVar6;
          bVar3 = (bool)(bVar2 ^ 1);
          lVar6 = lVar6 + -1;
          if (*pcVar1 != '\\') break;
          bVar2 = bVar3;
        } while ((int)lVar6 != -1);
        uVar4 = 0;
        if (!bVar2) {
          iVar5 = strncasecmp(param_1 + iVar5,param_2,__n_00);
          uVar4 = (uint)(iVar5 == 0);
        }
      }
    }
  }
  return uVar4;
}

