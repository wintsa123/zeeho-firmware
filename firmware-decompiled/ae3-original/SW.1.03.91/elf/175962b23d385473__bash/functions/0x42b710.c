// 功能：功能未能确认；可见对 cond_expand_word、xtrace_print_cond_term 的调用。
// rea decompile_all
// name: FUN_0042b710
// address: 0x42b710
// body: available
// range: 0x42b710-0x42ba47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42ba44 to 0x44ec40 jump_to_top_level (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0042b710(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  undefined8 uVar11;
  undefined1 *__ptr;
  char *pcVar12;
  undefined1 *__ptr_00;
  
  uVar2 = *param_1;
  uVar1 = uVar2 & 4;
  uVar8 = uVar2 & 8;
  if ((uVar2 >> 3 & 1) != 0) {
    puVar10 = *(uint **)(param_1 + 6);
    if (puVar10 != (uint *)0x0) {
      *puVar10 = *puVar10 | 8;
    }
    puVar10 = *(uint **)(param_1 + 8);
    if (puVar10 != (uint *)0x0) {
      *puVar10 = *puVar10 | 8;
    }
  }
  uVar2 = param_1[2];
  if (uVar2 == 6) {
    uVar11 = *(undefined8 *)(param_1 + 6);
  }
  else {
    if (uVar2 == 2) {
      iVar9 = FUN_0042b710(*(undefined8 *)(param_1 + 6));
      uVar8 = 0;
      if (iVar9 == 0) goto LAB_0042b77c;
    }
    else {
      if (uVar2 != 1) {
        if (uVar2 == 3) {
          if (uVar8 != 0) {
            comsub_ignore_return = comsub_ignore_return + 1;
          }
          __ptr = (undefined1 *)cond_expand_word(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),0);
          if (uVar8 != 0) {
            comsub_ignore_return = comsub_ignore_return + -1;
          }
          if (__ptr == (undefined1 *)0x0) {
            __ptr = &DAT_00492f93;
          }
          if (echo_command_at_execute != 0) {
            xtrace_print_cond_term(param_1[2],uVar1,*(undefined8 *)(param_1 + 4),__ptr,0);
          }
          iVar9 = unary_test(**(undefined8 **)(param_1 + 4),__ptr);
          uVar8 = (uint)(iVar9 == 0);
          if (__ptr == &DAT_00492f93) goto LAB_0042b77c;
        }
        else {
          if (uVar2 != 4) {
            command_error("execute_cond_node",1,uVar2,0);
                    /* WARNING: Subroutine does not return */
            jump_to_top_level(2);
          }
          pcVar12 = (char *)**(undefined8 **)(param_1 + 4);
          cVar3 = pcVar12[1];
          cVar4 = *pcVar12;
          if (((cVar3 == '=') && (pcVar12[2] == '\0')) && (cVar4 == '!' || cVar4 == '=')) {
            uVar6 = true;
LAB_0042b934:
            bVar7 = false;
          }
          else {
            if (cVar4 != '=') {
              uVar6 = false;
              goto LAB_0042b934;
            }
            uVar6 = cVar3 == '\0';
            if (cVar3 != '~') goto LAB_0042b934;
            bVar7 = pcVar12[2] == '\0';
          }
          if (uVar8 != 0) {
            comsub_ignore_return = comsub_ignore_return + 1;
          }
          __ptr_00 = (undefined1 *)
                     cond_expand_word(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),0);
          if (uVar8 == 0) {
            if (__ptr_00 == (undefined1 *)0x0) {
              __ptr_00 = &DAT_00492f93;
            }
          }
          else if (__ptr_00 == (undefined1 *)0x0) {
            __ptr_00 = &DAT_00492f93;
          }
          if ((bVar7) && (0x1f < shell_compatibility_level)) {
            uVar6 = 2;
          }
          __ptr = (undefined1 *)
                  cond_expand_word(*(undefined8 *)(*(long *)(param_1 + 8) + 0x10),uVar6);
          if (uVar8 != 0) {
            comsub_ignore_return = comsub_ignore_return + -1;
          }
          if (__ptr == (undefined1 *)0x0) {
            __ptr = &DAT_00492f93;
          }
          if (echo_command_at_execute != 0) {
            xtrace_print_cond_term(param_1[2],uVar1,*(undefined8 *)(param_1 + 4),__ptr_00,__ptr);
          }
          uVar5 = extended_glob;
          if (bVar7) {
            uVar8 = sh_regmatch(__ptr_00,__ptr,3);
          }
          else {
            extended_glob = 1;
            iVar9 = binary_test(**(undefined8 **)(param_1 + 4),__ptr_00,__ptr,7);
            uVar8 = (uint)(iVar9 == 0);
            extended_glob = uVar5;
          }
          if (__ptr_00 != &DAT_00492f93) {
            free(__ptr_00);
          }
          if (__ptr == &DAT_00492f93) goto LAB_0042b77c;
        }
        free(__ptr);
        goto LAB_0042b77c;
      }
      uVar8 = FUN_0042b710(*(undefined8 *)(param_1 + 6));
      if (uVar8 != 0) goto LAB_0042b77c;
    }
    uVar11 = *(undefined8 *)(param_1 + 8);
  }
  uVar8 = FUN_0042b710(uVar11);
LAB_0042b77c:
  if (uVar1 != 0) {
    uVar8 = (uint)(uVar8 == 0);
  }
  return uVar8;
}

