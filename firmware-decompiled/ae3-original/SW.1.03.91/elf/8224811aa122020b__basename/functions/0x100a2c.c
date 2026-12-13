// 功能：功能未能确认；可见对 no_options、strlen 的调用。
// rea decompile_all
// name: basename_builtin
// address: 0x100a2c
// body: available
// range: 0x100a2c-0x100b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 28a4a44a419af6b42c8e78909d33de153a99ca84a81a0ef27f02d8bb95adbee7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong basename_builtin(long *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  size_t sVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  size_t sVar9;
  char *pcVar10;
  ulong uVar11;
  char *__s;
  
  if (param_1 != (long *)0x0) {
    iVar2 = no_options();
    if (iVar2 != 0) {
      return 0x102;
    }
    plVar4 = (long *)*param_1;
    if (plVar4 == (long *)0x0) {
      __s = (char *)0x0;
      plVar4 = param_1;
    }
    else {
      __s = *(char **)plVar4[1];
    }
    if (*plVar4 == 0) {
      pcVar10 = *(char **)param_1[1];
      sVar5 = strlen(pcVar10);
      uVar6 = (long)(int)sVar5;
      do {
        uVar11 = uVar6 & 0xffffffff;
        iVar2 = (int)uVar6;
        if (iVar2 < 1) {
          if (iVar2 == 0) {
            fputs("/\n",_stdout);
            return uVar11;
          }
          break;
        }
        lVar7 = uVar6 - 1;
        uVar6 = uVar6 - 1;
      } while (pcVar10[lVar7] == '/');
      pcVar10[iVar2] = '\0';
      lVar7 = (long)iVar2;
      do {
        lVar8 = lVar7;
        lVar7 = lVar8 + -1;
        uVar1 = (int)uVar11 - 1;
        uVar11 = (ulong)uVar1;
        if ((int)uVar1 < 0) break;
      } while (pcVar10[lVar7] != '/');
      pcVar10 = pcVar10 + lVar8;
      if (__s != (char *)0x0) {
        sVar5 = strlen(__s);
        sVar9 = strlen(pcVar10);
        if ((int)sVar5 < (int)sVar9) {
          iVar2 = (int)sVar9 - (int)sVar5;
          iVar3 = strcmp(pcVar10 + iVar2,__s);
          if (iVar3 == 0) {
            pcVar10[iVar2] = '\0';
          }
        }
      }
      puts(pcVar10);
      return 0;
    }
  }
  builtin_usage();
  return 0x102;
}

