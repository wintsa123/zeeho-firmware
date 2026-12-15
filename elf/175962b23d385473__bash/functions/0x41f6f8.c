// 功能：功能未能确认；可见对 termsig_handler、throw_to_top_level 的调用。
// rea decompile_all
// name: FUN_0041f6f8
// address: 0x41f6f8
// body: available
// range: 0x41f6f8-0x41fd33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_0041f6f8(uint param_1)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  char cVar9;
  ulong uVar10;
  bool bVar11;
  size_t sVar12;
  
  if (terminating_signal != 0) {
    termsig_handler(terminating_signal);
  }
  if (interrupt_state != 0) {
    throw_to_top_level();
  }
  if (sigwinch_received != 0) {
    sigwinch_received = 0;
    get_new_window_size(0,0,0);
  }
  uVar8 = DAT_004af838;
  if (DAT_004af838 != 0) {
    DAT_004af838 = 0;
    return uVar8;
  }
  bVar11 = false;
  if (DAT_004af830 != (char *)0x0) {
    if (DAT_004af830[DAT_004af828] != '\0') goto LAB_0041fb3c;
    if (pushed_string_list != 0) goto LAB_0041fb3c;
  }
  line_number = line_number + 1;
  if ((DAT_004af830 != (char *)0x0) && (0x7fff < DAT_004af860)) {
    free(DAT_004af830);
    DAT_004af830 = (char *)0x0;
    DAT_004af860 = 0;
  }
LAB_0041f7f0:
  if (terminating_signal != 0) {
    termsig_handler(terminating_signal);
  }
  if (interrupt_state != 0) {
    throw_to_top_level();
  }
  DAT_004af868 = 0;
  if ((interactive_shell == 0) || ((interactive != 0 && (bash_input - 1U < 2)))) {
    notify_and_cleanup();
  }
  if (((no_line_editing != 0) && (interactive != 0)) && (bash_input - 1U < 2)) {
    FUN_0041dd34();
  }
  if (bash_input == 2) {
    clearerr(stdin);
  }
  sVar12 = 0;
  do {
    do {
      iVar5 = FUN_0041d814();
      if (terminating_signal != 0) {
        termsig_handler(terminating_signal);
      }
      if (interrupt_state != 0) {
        throw_to_top_level();
      }
    } while (iVar5 == 0);
    if (DAT_004af860 < 0xffffffffffffff00) {
      uVar10 = (ulong)((int)sVar12 + 2);
      if (DAT_004af860 <= uVar10) {
        do {
          DAT_004af860 = DAT_004af860 + 0x100;
        } while (DAT_004af860 <= uVar10);
        goto LAB_0041f8e8;
      }
    }
    else if (DAT_004af860 != 0xffffffffffffffff) {
      DAT_004af860 = 0xffffffffffffffff;
LAB_0041f8e8:
      DAT_004af830 = (char *)xrealloc(DAT_004af830);
    }
    pcVar6 = DAT_004af830 + sVar12;
    if (iVar5 == -1) {
      if (bash_input == 2) {
        clearerr(stdin);
      }
      if ((int)sVar12 == 0) {
        DAT_004af868 = -1;
      }
      *pcVar6 = '\0';
      goto LAB_0041f938;
    }
    DAT_004af830[sVar12] = (char)iVar5;
    if (iVar5 == 10) break;
    bVar11 = (bool)((bVar11 ^ 1U) & iVar5 == 0x5c);
    sVar12 = sVar12 + 1;
  } while( true );
  *pcVar6 = '\0';
  current_command_line_count = current_command_line_count + 1;
LAB_0041f938:
  DAT_004af828 = 0;
  DAT_004af820 = sVar12;
  FUN_0041dad0();
  uVar4 = history_expansion_inhibited;
  pcVar6 = DAT_004af830;
  history_expansion_inhibited = uVar4;
  if (remember_on_history == 0) goto LAB_0041fa4c;
  if (DAT_004af830 == (char *)0x0) goto LAB_0041fbbc;
  if (*DAT_004af830 == '\0') {
    if ((1 < current_command_line_count) &&
       (((DAT_004af920 != 0 && (*(char *)(dstack + DAT_004af920 + -1) != '\0')) ||
        ((pcVar7 = (char *)history_delimiting_chars(DAT_004af830), pcVar7 != (char *)0x0 &&
         (*pcVar7 == ';')))))) {
      maybe_add_history(pcVar6);
      goto LAB_0041fa4c;
    }
  }
  else {
    if ((DAT_004af920 != 0) && (*(char *)(dstack + DAT_004af920 + -1) == '\'')) {
      history_expansion_inhibited = 1;
    }
    pcVar6 = (char *)pre_process_line(DAT_004af830,1);
    history_expansion_inhibited = uVar4;
    if (pcVar6 != DAT_004af830) {
      free(DAT_004af830);
      DAT_004af830 = pcVar6;
      if (pcVar6 == (char *)0x0) {
        DAT_004af820 = 0;
LAB_0041f9bc:
        current_command_line_count = current_command_line_count + -1;
        DAT_004af860 = 0;
      }
      else {
        DAT_004af860 = strlen(pcVar6);
        DAT_004af820 = DAT_004af860;
        if (DAT_004af860 == 0) goto LAB_0041f9bc;
      }
      FUN_0041dad0();
    }
LAB_0041fa4c:
    if (DAT_004af830 == (char *)0x0) {
LAB_0041fbbc:
      prompt_string_pointer = &current_prompt_string;
      DAT_004af860 = 0;
      if ((interactive != 0) && (bash_input - 1U < 2)) {
        FUN_0041f5dc();
      }
      goto LAB_0041f7f0;
    }
  }
  if ((echo_input_at_read != 0) &&
     (((*DAT_004af830 != '\0' || (DAT_004af868 != -1)) && (shell_eof_token == 0)))) {
    fprintf(stderr,"%s\n");
  }
  if (DAT_004af868 == -1) goto LAB_0041fb3c;
  if ((DAT_004af860 < 0xfffffffffffffffc) && (DAT_004af860 < DAT_004af820 + 3)) {
    lVar1 = DAT_004af860 + 3;
    DAT_004af860 = DAT_004af860 + 2;
    DAT_004af830 = (char *)xrealloc(DAT_004af830,lVar1);
  }
  if ((bash_input == 3) &&
     ((pushed_string_list == 0 || (*(long *)(pushed_string_list + 0x18) == 0)))) {
    bVar3 = bVar11;
    if (iVar5 != -1) {
      bVar3 = false;
    }
    if ((!bVar3) || (param_1 == 0)) goto LAB_0041fbf0;
    cVar9 = '\\';
  }
  else {
LAB_0041fbf0:
    cVar9 = '\n';
  }
  DAT_004af830[DAT_004af820] = cVar9;
  DAT_004af830[DAT_004af820 + 1] = '\0';
  FUN_0041dad0();
LAB_0041fb3c:
LAB_0041fb4c:
  uVar8 = (uint)(byte)DAT_004af830[DAT_004af828];
  if (DAT_004af830[DAT_004af828] == 0) goto LAB_0041fc04;
  do {
    DAT_004af828 = DAT_004af828 + 1;
    do {
      do {
        uVar2 = param_1 & 1;
        if (uVar8 != 0x5c) {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          if (uVar8 == 0) {
            if (DAT_004af868 == -1) {
              uVar8 = 0xffffffff;
              if (DAT_004af828 != 0) {
                uVar8 = 10;
              }
              return uVar8;
            }
            if ((((bash_input == 3) && (*DAT_004b2f60 != '\0')) && (pushed_string_list != 0)) &&
               ((*(int *)(pushed_string_list + 0x34) == 4 && (DAT_004af868 == 0)))) {
              DAT_004af828 = 0;
              goto LAB_0041f7f0;
            }
          }
          return uVar8;
        }
        if ((DAT_004af830[DAT_004af828] != '\n') ||
           ((1 < DAT_004af828 && (*(char *)(DAT_004af858 + DAT_004af828 + -1) == '\0')))) {
          return 0x5c;
        }
        if ((interactive != 0) && (bash_input - 1U < 2)) {
          FUN_0041f5dc();
        }
        line_number = line_number + 1;
        if ((pushed_string_list == 0) || (*(long *)(pushed_string_list + 0x18) == 0))
        goto LAB_0041f7f0;
        if (DAT_004af830[DAT_004af828 + 1] != '\0') {
          if (DAT_004af830[DAT_004af828 + 1] == '\0') goto LAB_0041f7f0;
          DAT_004af828 = DAT_004af828 + 1;
          goto LAB_0041fb4c;
        }
LAB_0041fc04:
        uVar8 = 0;
      } while ((pushed_string_list == 0) || (*(int *)(pushed_string_list + 0x34) == 4));
      FUN_0041dc9c();
      uVar8 = (uint)(byte)DAT_004af830[DAT_004af828];
    } while (DAT_004af830[DAT_004af828] == 0);
  } while( true );
}

