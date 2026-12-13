// 功能：功能未能确认；可见对 xmalloc、strlen 的调用。
// rea decompile_all
// name: make_variable_value
// address: 0x431b58
// body: available
// range: 0x431b58-0x431e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x431ba4 to 0x44ec40 jump_to_top_level (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * make_variable_value(long param_1,char *param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  char *pcVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  long unaff_x20;
  int local_4;
  
  if ((*(uint *)(param_1 + 0x28) >> 4 & 1) == 0) {
    if ((*(uint *)(param_1 + 0x28) & 0x700) != 0) {
      uVar1 = param_3 & 1;
      if ((param_3 & 1) == 0) {
        if (*param_2 == '\0') {
          pcVar3 = (char *)xmalloc(1);
          *pcVar3 = '\0';
        }
        else {
          sVar5 = strlen(param_2);
          pcVar3 = (char *)xmalloc(sVar5 + 1);
          pcVar3 = strcpy(pcVar3,param_2);
        }
      }
      else {
        pcVar4 = (char *)get_variable_value();
        if (pcVar4 == (char *)0x0) {
          pcVar4 = "";
        }
        if (*pcVar4 == '\0') {
          uVar1 = 0;
        }
        else if (pcVar4[1] != '\0') {
          if (pcVar4[2] == '\0') {
            uVar1 = 2;
          }
          else {
            sVar5 = strlen(pcVar4);
            uVar1 = (uint)sVar5;
          }
        }
        if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
          sVar5 = 0;
        }
        else if (param_2[1] == '\0') {
          sVar5 = 1;
        }
        else if (param_2[2] == '\0') {
          sVar5 = 2;
        }
        else {
          sVar5 = strlen(param_2);
        }
        pcVar3 = (char *)xmalloc((long)(int)uVar1 + 1 + sVar5);
        strcpy(pcVar3,pcVar4);
        if (param_2 != (char *)0x0) {
          strcpy(pcVar3 + (int)uVar1,param_2);
        }
      }
      if ((*(uint *)(param_1 + 0x28) >> 10 & 1) == 0) {
        iVar6 = (*(uint *)(param_1 + 0x28) >> 8 & 1) + 1;
      }
      else {
        iVar6 = 4;
      }
      pcVar4 = (char *)sh_modcase(pcVar3,0,iVar6);
      free(pcVar3);
      return pcVar4;
    }
    if (param_2 == (char *)0x0) {
      return (char *)0x0;
    }
    uVar1 = param_3 & 1;
    if ((param_3 & 1) != 0) {
      pcVar3 = (char *)get_variable_value();
      if (pcVar3 == (char *)0x0) {
        pcVar3 = "";
      }
      if (*pcVar3 == '\0') {
        uVar1 = 0;
      }
      else if (pcVar3[1] != '\0') {
        if (pcVar3[2] == '\0') {
          uVar1 = 2;
        }
        else {
          sVar5 = strlen(pcVar3);
          uVar1 = (uint)sVar5;
        }
      }
      if (*param_2 == '\0') {
        sVar5 = 0;
      }
      else if (param_2[1] == '\0') {
        sVar5 = 1;
      }
      else if (param_2[2] == '\0') {
        sVar5 = 2;
      }
      else {
        sVar5 = strlen(param_2);
      }
      pcVar4 = (char *)xmalloc((long)(int)uVar1 + 1 + sVar5);
      strcpy(pcVar4,pcVar3);
      strcpy(pcVar4 + (int)uVar1,param_2);
      return pcVar4;
    }
    if (*param_2 == '\0') {
      pcVar3 = (char *)xmalloc(1);
      *pcVar3 = '\0';
      return pcVar3;
    }
    sVar5 = strlen(param_2);
    pcVar3 = (char *)xmalloc(sVar5 + 1);
    pcVar3 = strcpy(pcVar3,param_2);
  }
  else {
    if ((((param_3 & 1) != 0) &&
        (unaff_x20 = evalexp(*(undefined8 *)(param_1 + 8),&local_4), local_4 == 0)) ||
       (lVar2 = evalexp(param_2,&local_4), local_4 == 0)) {
      top_level_cleanup();
                    /* WARNING: Subroutine does not return */
      jump_to_top_level(2);
    }
    if ((param_3 & 1) != 0) {
      lVar2 = lVar2 + unaff_x20;
    }
    pcVar3 = (char *)itos(lVar2);
  }
  return pcVar3;
}

