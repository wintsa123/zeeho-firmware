// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: trap_builtin
// address: 0x46f2ec
// body: available
// range: 0x46f2ec-0x46f5fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x46f354 to 0x463f8c sh_chkwrite (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong trap_builtin(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  code *pcVar5;
  long *plVar6;
  char *pcVar7;
  ulong uVar8;
  
  iVar3 = 0;
  uVar8 = 0;
  reset_internal_getopt();
  while( true ) {
    iVar2 = internal_getopt(param_1,&DAT_00492883);
    plVar6 = loptend;
    if (iVar2 == -1) break;
    if (iVar2 == 0x6c) {
      uVar8 = (ulong)((int)uVar8 + 1);
    }
    else {
      if (iVar2 != 0x70) {
        if (iVar2 == -99) {
          builtin_help();
          return 0x102;
        }
        goto LAB_0046f43c;
      }
      iVar3 = iVar3 + 1;
    }
  }
  if ((int)uVar8 == 0) {
    if (iVar3 == 0 && loptend != (long *)0x0) {
      pcVar7 = *(char **)loptend[1];
      if (((((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) ||
           (iVar3 = all_digits(pcVar7), iVar3 == 0)) ||
          (iVar3 = decode_signal(pcVar7,3), iVar3 == -1)) &&
         (((((posixly_correct != 0 || (pcVar7 == (char *)0x0)) ||
            ((*pcVar7 == '\0' || ((*pcVar7 == '-' && (pcVar7[1] == '\0')))))) ||
           (iVar3 = decode_signal(pcVar7,3), iVar3 == -1)) || (*plVar6 != 0)))) {
        plVar6 = (long *)*plVar6;
        if (plVar6 == (long *)0x0) {
LAB_0046f43c:
          builtin_usage();
          return 0x102;
        }
        if (*pcVar7 == '\0') {
          cVar1 = '\x02';
        }
        else if (*pcVar7 == '-') {
          cVar1 = pcVar7[1] == '\0';
        }
        else {
          cVar1 = '\0';
        }
      }
      else {
        cVar1 = '\x01';
      }
      if ((subshell_environment >> 7 & 1) != 0) {
        free_trap_strings();
        subshell_environment = subshell_environment & 0xffffff7f;
      }
      do {
        uVar4 = decode_signal(*(undefined8 *)plVar6[1],3);
        iVar3 = (int)uVar4;
        if (iVar3 == -1) {
          uVar8 = 1;
          sh_invalidsig(*(undefined8 *)plVar6[1]);
        }
        else if (cVar1 == '\x01') {
          restore_default_signal();
          if (iVar3 == 0xf) {
LAB_0046f590:
            if (interactive == 0) goto LAB_0046f524;
LAB_0046f57c:
            pcVar5 = (code *)0x1;
LAB_0046f5ac:
            uVar4 = uVar4 & 0xffffffff;
          }
          else {
            if (0xf < iVar3) {
              if (2 < iVar3 - 0x14U) goto LAB_0046f524;
              goto LAB_0046f590;
            }
            if (iVar3 != 2) {
              if (iVar3 != 3) goto LAB_0046f524;
              goto LAB_0046f57c;
            }
            if (interactive != 0) {
              pcVar5 = sigint_sighandler;
              goto LAB_0046f5ac;
            }
            if ((interactive_shell == 0) || ((sourcelevel == 0 && (running_trap == 0)))) {
              pcVar5 = termsig_sighandler;
            }
            else {
              pcVar5 = sigint_sighandler;
            }
            uVar4 = 2;
          }
          set_signal_handler(uVar4,pcVar5);
        }
        else if (cVar1 == '\x02') {
          ignore_signal();
        }
        else {
          set_signal(uVar4,pcVar7);
        }
LAB_0046f524:
        plVar6 = (long *)*plVar6;
        if (plVar6 == (long *)0x0) {
          return uVar8;
        }
      } while( true );
    }
    initialize_terminating_signals();
    get_all_original_signals();
    iVar3 = 0;
    if (plVar6 == (long *)0x0) {
      do {
        iVar2 = iVar3 + 1;
        FUN_0046f1ac(iVar3);
        iVar3 = iVar2;
      } while (iVar2 != 0x44);
    }
    else {
      do {
        iVar3 = decode_signal(*(undefined8 *)plVar6[1],3);
        if (iVar3 == -1) {
          uVar8 = 1;
          sh_invalidsig(*(undefined8 *)plVar6[1]);
        }
        else {
          FUN_0046f1ac();
        }
        plVar6 = (long *)*plVar6;
      } while (plVar6 != (long *)0x0);
    }
  }
  else {
    uVar8 = display_signal_list(0,1);
  }
  uVar8 = sh_chkwrite(uVar8);
  return uVar8;
}

