// 功能：功能未能确认；可见对 __sigsetjmp、siglongjmp 的调用。
// rea decompile_all
// name: test_command
// address: 0x450f78
// body: available
// range: 0x450f78-0x45119b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x451008 to 0x4501f8 FUN_004501f8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x45102c to 0x418120 <EXTERNAL>::siglongjmp (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 test_command(int param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int local_4;
  
  iVar1 = __sigsetjmp(&DAT_004b23c8,0);
  if (iVar1 != 0) {
    return DAT_004b23c0;
  }
  pcVar3 = (char *)*param_2;
  local_4 = param_1;
  DAT_004b2500 = param_2;
  if (((pcVar3 == (char *)0x0) || (*pcVar3 != '[')) || (pcVar3[1] != '\0')) {
LAB_00451030:
    DAT_004b250c = local_4;
    DAT_004b2508 = 1;
    if (1 < local_4) {
      switch(local_4) {
      case 2:
        DAT_004b2508 = 2;
        uVar2 = (uint)(*(char *)param_2[1] != '\0');
        break;
      case 3:
        uVar2 = FUN_0041b544();
        DAT_004b2508 = DAT_004b250c;
        break;
      case 4:
        uVar2 = FUN_0041b5c8();
        break;
      case 5:
        pcVar3 = (char *)param_2[1];
        if (*pcVar3 == '!') {
          if (pcVar3[1] != '\0') goto switchD_00451078_default;
          DAT_004b2508 = 2;
          iVar1 = FUN_0041b5c8();
          uVar2 = (uint)(iVar1 == 0);
        }
        else {
          if (((*pcVar3 != '(') || (pcVar3[1] != '\0')) ||
             ((*(char *)param_2[4] != ')' || (((char *)param_2[4])[1] != '\0'))))
          goto switchD_00451078_default;
          DAT_004b2508 = 2;
          uVar2 = FUN_0041b544();
          DAT_004b2508 = DAT_004b250c;
        }
        break;
      default:
switchD_00451078_default:
        uVar2 = FUN_00450efc();
      }
      if (DAT_004b2508 != DAT_004b250c) {
        pcVar3 = "too many arguments";
LAB_00451008:
                    /* WARNING: Subroutine does not return */
        FUN_004501f8(pcVar3,0);
      }
      DAT_004b23c0 = (uint)(uVar2 == 0);
      goto LAB_0045102c;
    }
  }
  else {
    local_4 = param_1 + -1;
    pcVar3 = (char *)param_2[local_4];
    if ((pcVar3 != (char *)0x0) && ((*pcVar3 != ']' || (pcVar3[1] != '\0')))) {
      pcVar3 = "missing `]\'";
      goto LAB_00451008;
    }
    if (1 < local_4) goto LAB_00451030;
  }
  DAT_004b23c0 = 1;
LAB_0045102c:
                    /* WARNING: Subroutine does not return */
  siglongjmp((__jmp_buf_tag *)&DAT_004b23c8,1);
}

