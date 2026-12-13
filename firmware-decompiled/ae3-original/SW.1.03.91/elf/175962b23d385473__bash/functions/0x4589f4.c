// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: FUN_004589f4
// address: 0x4589f4
// body: available
// range: 0x4589f4-0x458b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_004589f4(byte *param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  size_t sVar3;
  char *pcVar4;
  char *__s;
  int iVar5;
  
  if (param_2 == 0) {
    if (DAT_004b26e8 != (char *)0x0) {
      free(DAT_004b26e8);
    }
    DAT_004b26f4 = (uint)*param_1;
    DAT_004b26f0 = (uint)(DAT_004b26f4 == 0x24);
    if (param_1[(int)DAT_004b26f0] == 0x7b) {
      DAT_004b26f0 = DAT_004b26f0 + 1;
    }
    sVar3 = strlen((char *)(param_1 + (int)DAT_004b26f0));
    pcVar4 = (char *)xmalloc(sVar3 + 1);
    DAT_004b26e8 = strcpy(pcVar4,(char *)(param_1 + (int)DAT_004b26f0));
    if (DAT_004b26f8 != 0) {
      strvec_dispose();
    }
    DAT_004b26f8 = all_variables_matching_prefix(DAT_004b26e8);
    DAT_004b2700 = 0;
  }
  if (DAT_004b26f8 == 0) {
    pcVar4 = (char *)0x0;
  }
  else {
    __s = *(char **)(DAT_004b26f8 + (long)DAT_004b2700 * 8);
    pcVar4 = (char *)0x0;
    if (__s != (char *)0x0) {
      sVar3 = strlen(__s);
      pcVar4 = (char *)xmalloc(sVar3 + 4);
      uVar1 = DAT_004b26f0;
      if ((DAT_004b26f0 == 0) ||
         (bVar2 = DAT_004b26f0 != 2, *pcVar4 = (char)DAT_004b26f4, iVar5 = DAT_004b2700, bVar2)) {
        iVar5 = DAT_004b2700;
        strcpy(pcVar4 + (int)uVar1,*(char **)(DAT_004b26f8 + (long)DAT_004b2700 * 8));
      }
      else {
        pcVar4[1] = '{';
        strcpy(pcVar4 + 2,*(char **)(DAT_004b26f8 + (long)iVar5 * 8));
        strcat(pcVar4,"}");
      }
      DAT_004b2700 = iVar5 + 1;
    }
  }
  return pcVar4;
}

