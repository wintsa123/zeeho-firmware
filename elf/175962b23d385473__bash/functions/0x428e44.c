// 功能：功能未能确认；可见对 strlen、programming_error 的调用。
// rea decompile_all
// name: FUN_00428e44
// address: 0x428e44
// body: available
// range: 0x428e44-0x428f5f inclusive
// range: 0x428f64-0x429073 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x428f5c to 0x4362f0 programming_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00428e44(char *param_1)

{
  char cVar1;
  byte bVar2;
  size_t sVar3;
  int *piVar4;
  char *__s;
  int iVar5;
  char *pcVar6;
  char local_78 [8];
  char acStack_70 [16];
  int *piVar7;
  int local_48;
  
  local_48 = -0x38;
  sVar3 = strlen(param_1);
  FUN_00428dcc((int)sVar3 + 1);
  local_78[1] = 0;
  piVar7 = (int *)register0x00000008;
  do {
    cVar1 = *param_1;
    if (cVar1 == '\0') break;
    pcVar6 = param_1 + 1;
    if ((cVar1 == '%') && (bVar2 = param_1[1], bVar2 != 0)) {
      pcVar6 = param_1 + 2;
      if (bVar2 == 99) {
        iVar5 = local_48;
        if ((local_48 < 0) && (iVar5 = local_48 + 8, iVar5 < 1)) {
          piVar4 = (int *)(local_78 + (long)local_48 + 0x78);
          local_48 = iVar5;
        }
        else {
          local_48 = iVar5;
          piVar4 = piVar7;
          piVar7 = piVar7 + 2;
        }
        local_78[0] = (char)*piVar4;
        goto LAB_00428ec8;
      }
      if (bVar2 < 100) {
        if (bVar2 != 0x25) {
LAB_00428f54:
                    /* WARNING: Subroutine does not return */
          programming_error("cprintf: `%c\': invalid format character");
        }
        local_78[0] = '%';
        goto LAB_00428ec8;
      }
      if (bVar2 == 100) {
        iVar5 = local_48;
        if ((local_48 < 0) && (iVar5 = local_48 + 8, iVar5 < 1)) {
          piVar4 = (int *)(local_78 + (long)local_48 + 0x78);
          local_48 = iVar5;
        }
        else {
          local_48 = iVar5;
          piVar4 = piVar7;
          piVar7 = piVar7 + 2;
        }
        if (*piVar4 < 0) {
          __s = acStack_70;
          sprintf(acStack_70,"%u",0xffffffff);
        }
        else {
          __s = (char *)inttostr((long)*piVar4,acStack_70,0xc);
        }
      }
      else {
        if (bVar2 != 0x73) goto LAB_00428f54;
        iVar5 = local_48;
        if ((local_48 < 0) && (iVar5 = local_48 + 8, iVar5 < 1)) {
          piVar4 = (int *)(local_78 + (long)local_48 + 0x78);
          local_48 = iVar5;
        }
        else {
          local_48 = iVar5;
          piVar4 = piVar7;
          piVar7 = piVar7 + 2;
        }
        __s = *(char **)piVar4;
      }
      sVar3 = strlen(__s);
      iVar5 = (int)sVar3;
    }
    else {
      local_78[0] = cVar1;
LAB_00428ec8:
      __s = local_78;
      iVar5 = 1;
    }
    if (__s != (char *)0x0 && iVar5 != 0) {
      FUN_00428dcc(iVar5 + 1);
      memcpy((void *)(the_printed_command + command_string_index),__s,(long)iVar5);
      command_string_index = command_string_index + iVar5;
    }
    param_1 = pcVar6;
  } while (pcVar6 != (char *)0x0);
  *(undefined1 *)(the_printed_command + command_string_index) = 0;
  return;
}

