// 功能：功能未能确认；可见对 strlen、get_string_value 的调用。
// rea decompile_all
// name: trim_pathname
// address: 0x4275bc
// body: available
// range: 0x4275bc-0x427707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * trim_pathname(char *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  void *pvVar7;
  char *pcVar8;
  long lVar9;
  long local_8;
  
  if (param_1 != (char *)0x0) {
    sVar5 = strlen(param_1);
    iVar3 = (int)sVar5;
    if ((((iVar3 != 0) &&
         (pcVar6 = (char *)get_string_value("PROMPT_DIRTRIM"), pcVar6 != (char *)0x0)) &&
        (*pcVar6 != '\0')) && ((iVar4 = legal_number(pcVar6,&local_8), iVar4 != 0 && (0 < local_8)))
       ) {
      pcVar6 = param_1;
      if (*param_1 == '~') {
        do {
          cVar1 = *pcVar6;
          if (cVar1 == '\0') break;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '/');
      }
      if (*pcVar6 != '\0') {
        iVar4 = 0;
        pcVar8 = pcVar6;
        while (cVar1 = *pcVar8, cVar1 != '\0') {
          pcVar8 = pcVar8 + 1;
          if (cVar1 == '/') {
            iVar4 = iVar4 + 1;
          }
        }
        if (local_8 <= iVar4) {
          bVar2 = false;
          lVar9 = local_8;
          for (pcVar8 = param_1 + iVar3 + -(ulong)(param_1[iVar3] != '/'); pcVar6 < pcVar8;
              pcVar8 = pcVar8 + -1) {
            if (*pcVar8 == '/') {
              lVar9 = lVar9 + -1;
              if (lVar9 == 0) {
                local_8 = 0;
                goto LAB_004276c0;
              }
              bVar2 = true;
            }
          }
          if (bVar2) {
            local_8 = lVar9;
          }
          if (pcVar6 != pcVar8) {
LAB_004276c0:
            if (3 < (int)pcVar8 - (int)pcVar6) {
              pcVar6[0] = '.';
              pcVar6[1] = '.';
              sVar5 = (size_t)((int)(param_1 + iVar3) - (int)pcVar8);
              pcVar6[2] = '.';
              pvVar7 = memmove(pcVar6 + 3,pcVar8,sVar5);
              *(undefined1 *)((long)pvVar7 + sVar5) = 0;
            }
          }
        }
      }
    }
  }
  return param_1;
}

