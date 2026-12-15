// 功能：添加 or_supercede_exported_var。
// rea decompile_all
// name: add_or_supercede_exported_var
// address: 0x432748
// body: available
// range: 0x432748-0x4328e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long add_or_supercede_exported_var(char *param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  ulong uVar7;
  long lVar8;
  
  iVar3 = assignment(param_1,0);
  if (iVar3 == 0) {
    lVar8 = export_env;
  }
  else {
    if ((param_1[(long)iVar3 + 1] == '(') &&
       (iVar4 = strncmp(param_1 + (long)iVar3 + 2,") {",3), iVar4 == 0)) {
      iVar3 = iVar3 + 4;
    }
    lVar2 = export_env;
    uVar1 = DAT_004b0d74;
    for (lVar8 = 0; (int)lVar8 < (int)uVar1; lVar8 = lVar8 + 1) {
      pcVar6 = *(char **)(lVar2 + lVar8 * 8);
      if ((iVar3 == -1) ||
         ((*param_1 == *pcVar6 && (iVar4 = strncmp(param_1,pcVar6,(long)(iVar3 + 1)), iVar4 == 0))))
      {
        free(pcVar6);
        if (param_2 != 0) {
          sVar5 = strlen(param_1);
          pcVar6 = (char *)xmalloc(sVar5 + 1);
          param_1 = strcpy(pcVar6,param_1);
        }
        lVar2 = export_env;
        *(char **)(export_env + lVar8 * 8) = param_1;
        return lVar2;
      }
    }
    if (DAT_004b0d70 + -1 <= (int)uVar1) {
      DAT_004b0d70 = DAT_004b0d70 + 0x10;
      environ = strvec_resize(lVar2);
      export_env = environ;
    }
    if (param_2 != 0) {
      sVar5 = strlen(param_1);
      pcVar6 = (char *)xmalloc(sVar5 + 1);
      param_1 = strcpy(pcVar6,param_1);
    }
    lVar8 = export_env;
    uVar7 = -(ulong)(DAT_004b0d74 >> 0x1f) & 0xfffffff800000000 | (ulong)DAT_004b0d74 << 3;
    DAT_004b0d74 = DAT_004b0d74 + 1;
    *(char **)(export_env + uVar7) = param_1;
    *(undefined8 *)(lVar8 + uVar7 + 8) = 0;
  }
  return lVar8;
}

