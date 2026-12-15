// 功能：解析 and_execute。
// rea decompile_all
// name: parse_and_execute
// address: 0x46709c
// body: available
// range: 0x46709c-0x4676f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4671c4 to 0x44ec40 jump_to_top_level (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004672e4) */
/* WARNING: Removing unreachable block (ram,0x0046729c) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 parse_and_execute(undefined8 param_1,char *param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined4 local_8c;
  sigset_t sStack_80;
  
  FUN_00466d34(param_1,param_3,"parse_and_execute top");
  parse_and_execute_level = parse_and_execute_level + 1;
  sigemptyset(&sStack_80);
  sigprocmask(0,(sigset_t *)0x0,&sStack_80);
  push_stream(param_3 & 0x10);
  iVar3 = parser_expanding_alias();
  if (iVar3 != 0) {
    parser_save_alias();
  }
  if ((param_3 & 0x10) == 0) {
    line_number = line_number + -1;
  }
  indirection_level = indirection_level + 1;
  local_8c = 0;
  if (current_token == 0x130) {
    current_token = 10;
  }
  iVar3 = 0;
  with_input_from_string(param_1,param_2);
  clear_shell_input_line();
LAB_00467178:
  while( true ) {
    bVar1 = false;
    if (*DAT_004b2f60 == '\0') goto LAB_004671a0;
    if (interrupt_state != 0) {
      local_8c = 1;
      goto LAB_004671a0;
    }
    iVar3 = __sigsetjmp(top_level,0);
    if (iVar3 != 0) break;
LAB_004671f8:
    bVar1 = false;
    iVar4 = parse_command();
    piVar2 = global_command;
    if (iVar4 != 0) {
      local_8c = 1;
      if ((((interactive_shell == 0) && (this_shell_builtin != (code *)0x0)) &&
          ((this_shell_builtin == source_builtin || (this_shell_builtin == eval_builtin)))) &&
         ((last_command_exit_value == 0x101 && (posixly_correct != 0)))) {
        iVar3 = 4;
        bVar1 = true;
        last_command_exit_value = 2;
      }
      goto LAB_004671a0;
    }
    if (((param_3 >> 5 & 1) == 0) && ((interactive_shell != 0 || (read_but_dont_execute == 0)))) {
      if (global_command != (int *)0x0) {
        if (((param_3 >> 7 & 1) != 0) &&
           ((*global_command != 7 ||
            ((((pcVar5 = (char *)parser_remaining_input(), pcVar5 != (char *)0x0 &&
               (*pcVar5 != '\0')) ||
              (*param_2 != *(char *)**(undefined8 **)(*(long *)(piVar2 + 6) + 8))) ||
             (iVar4 = strcmp(param_2,(char *)**(undefined8 **)(*(long *)(piVar2 + 6) + 8)),
             iVar4 != 0)))))) {
          internal_warning("%s: ignoring function definition attempt",param_2);
          local_8c = 2;
          last_command_exit_value = 2;
          goto LAB_0046735c;
        }
        uVar6 = new_fd_bitmap(0x20);
        begin_unwind_frame("pe_dispose");
        add_unwind_protect(dispose_fd_bitmap,uVar6);
        add_unwind_protect(dispose_command,piVar2);
        global_command = (int *)0x0;
        if (((subshell_environment >> 2 & 1) != 0) && (comsub_ignore_return != 0)) {
          piVar2[1] = piVar2[1] | 8;
        }
        iVar4 = should_suppress_fork(piVar2);
        if (iVar4 == 0) {
          if (*piVar2 == 6) {
            optimize_fork(piVar2);
          }
        }
        else {
          piVar2[1] = piVar2[1] | 0x40;
          **(uint **)(piVar2 + 6) = **(uint **)(piVar2 + 6) | 0x40;
        }
        if ((((startup_state == 2) && ((subshell_environment >> 2 & 1) != 0)) &&
            ((*DAT_004b2f60 == '\0' &&
             (((*piVar2 == 4 && (*(long *)(piVar2 + 4) == 0)) && (((uint)piVar2[1] >> 7 & 1) == 0)))
             ))) && (((*(long *)(*(long *)(piVar2 + 6) + 8) == 0 &&
                      (*(long *)(*(long *)(piVar2 + 6) + 0x10) != 0)) &&
                     ((**(long **)(*(long *)(piVar2 + 6) + 0x10) == 0 &&
                      ((*(int *)(*(long *)(*(long *)(piVar2 + 6) + 0x10) + 0x18) == 1 &&
                       (*(int *)(*(long *)(*(long *)(piVar2 + 6) + 0x10) + 8) == 0)))))))) {
          lVar7 = *(long *)(*(long *)(piVar2 + 6) + 0x10);
          if (*(int *)(lVar7 + 0x18) == 1) {
            if ((posixly_correct != 0) && (interactive_shell == 0)) {
              disallow_filename_globbing = disallow_filename_globbing + 1;
            }
            pcVar5 = (char *)redirection_expand(*(undefined8 *)(lVar7 + 0x20));
            if ((posixly_correct != 0) && (interactive_shell == 0)) {
              disallow_filename_globbing = disallow_filename_globbing + -1;
            }
            if (pcVar5 == (char *)0x0) {
              redirection_error(lVar7,0xffffffff);
              goto LAB_00467518;
            }
            iVar4 = open64(pcVar5,0);
            if (iVar4 < 0) {
              file_error(pcVar5);
              free(pcVar5);
              goto LAB_00467518;
            }
            uVar8 = zcatfd(iVar4,1,pcVar5);
            uVar8 = uVar8 & 0xffffffff;
            free(pcVar5);
            close(iVar4);
          }
          else {
LAB_00467518:
            uVar8 = 0xffffffff;
          }
          local_8c = (undefined4)(uVar8 >> 0x1f);
        }
        else {
          local_8c = execute_command_internal(piVar2,0,0xffffffff,0xffffffff,uVar6);
        }
        dispose_command(piVar2);
        dispose_fd_bitmap(uVar6);
        discard_unwind_frame("pe_dispose");
        if ((param_3 >> 8 & 1) != 0) {
LAB_0046735c:
          bVar1 = false;
          reset_parser();
LAB_004671a0:
          run_unwind_frame("parse_and_execute top");
          if ((interrupt_state != 0) && (parse_and_execute_level == 0)) {
            interactive = interactive_shell;
            throw_to_top_level();
          }
          if (bVar1) {
                    /* WARNING: Subroutine does not return */
            jump_to_top_level(iVar3);
          }
          return local_8c;
        }
      }
    }
    else {
      local_8c = 0;
      dispose_command(global_command);
      global_command = (int *)0x0;
    }
  }
  switch(iVar3) {
  case 1:
  case 3:
    break;
  case 2:
    local_8c = 1;
    last_command_exit_value = 1;
    if (subshell_environment == 0) {
      sigprocmask(2,&sStack_80,(sigset_t *)0x0);
      goto LAB_00467178;
    }
    break;
  case 4:
    if ((exit_immediately_on_error != 0) && (variable_context != 0)) {
      discard_unwind_frame("pe_dispose");
      variable_context = 0;
    }
    break;
  default:
    command_error("parse_and_execute",3,iVar3,0);
    goto LAB_004671f8;
  }
  bVar1 = true;
  goto LAB_004671a0;
}

