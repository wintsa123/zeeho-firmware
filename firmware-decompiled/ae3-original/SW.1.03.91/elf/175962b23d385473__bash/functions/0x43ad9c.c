// 功能：功能未能确认；可见对 termsig_handler、internal_warning 的调用。
// rea decompile_all
// name: FUN_0043ad9c
// address: 0x43ad9c
// body: available
// range: 0x43ad9c-0x43b4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43ae64 to 0x418120 <EXTERNAL>::siglongjmp (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_0043ad9c(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  __pid_t _Var3;
  int iVar4;
  int *piVar5;
  long *plVar6;
  long lVar7;
  code *pcVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int local_14;
  uint local_8;
  uint local_4;
  
  iVar12 = 0;
  local_14 = 0;
  uVar15 = 0xffffffff;
  do {
    uVar13 = 0;
    if (job_control != 0) {
      if (subshell_environment == 0) {
        uVar13 = DAT_004a7fd4 | 2;
      }
      else {
        uVar13 = 0;
      }
    }
    if ((DAT_004b10b8 != 0) || (param_1 == 0)) {
      uVar13 = uVar13 | 1;
    }
    if (terminating_signal != 0) {
      termsig_handler(terminating_signal);
    }
    if ((((wait_intr_flag != 0) && (wait_signal_received != 0)) &&
        (this_shell_builtin != (code *)0x0)) && (this_shell_builtin == wait_builtin))
    goto LAB_0043ae58;
    if (((param_1 == 1) && (DAT_004b1058 == 0)) && ((uVar13 & 1) == 0)) {
      uVar13 = uVar13 | 1;
      internal_warning("waitchld: turning on WNOHANG to avoid indefinite block");
    }
    _Var3 = waitpid(-1,(int *)&local_8,uVar13);
    if (((DAT_004a7fd4 == 0) || (-1 < _Var3)) || (piVar5 = __errno_location(), *piVar5 != 0x16)) {
      if ((0 < DAT_004b10b8) && ((uVar13 & 1) != 0)) {
        DAT_004b10b8 = DAT_004b10b8 + -1;
      }
      if ((_Var3 < 0) && (piVar5 = __errno_location(), *piVar5 == 10)) {
        if (iVar12 == 0) {
          return -1;
        }
LAB_0043aee8:
        if (local_14 != 0) {
          if (uVar15 == 0xffffffff) {
            FUN_00439b9c();
          }
          else {
            FUN_00439ac4(uVar15);
          }
        }
        if ((((job_control != 0) && (iVar12 != 0)) &&
            ((iVar4 = signal_is_trapped(0x11), iVar4 != 0 || (DAT_004b7600 == initialize_traps))))
           && (DAT_004b7600 != (code *)0x1)) {
          if (((posixly_correct == 0) || (this_shell_builtin == (code *)0x0)) ||
             (this_shell_builtin != wait_builtin)) {
            if ((((DAT_004b10b8 == 0) && (iVar4 = signal_in_progress(0x11), iVar4 == 0)) &&
                (DAT_004b7600 != initialize_traps)) &&
               ((running_trap == 0 && (this_shell_builtin == wait_builtin)))) {
              run_sigchld_trap(iVar12);
            }
            else {
              queue_sigchld_trap(iVar12);
            }
          }
          else {
            interrupt_immediately = 0;
            queue_sigchld_trap(iVar12);
            wait_signal_received = 0x11;
            if ((DAT_004b10b8 == 0) && (wait_intr_flag != 0)) {
LAB_0043ae58:
                    /* WARNING: Subroutine does not return */
              siglongjmp((__jmp_buf_tag *)wait_intr_buf,1);
            }
          }
        }
        if ((asynchronous_notification != 0) && (interactive != 0)) {
          FUN_00439654();
        }
        return iVar12;
      }
      if (terminating_signal != 0) {
        termsig_handler(terminating_signal);
      }
      if ((((wait_intr_flag != 0) && (wait_signal_received != 0)) &&
          (this_shell_builtin != (code *)0x0)) && (this_shell_builtin == wait_builtin))
      goto LAB_0043ae58;
      if (_Var3 < 0) {
        piVar5 = __errno_location();
        if ((*piVar5 == 4) && (DAT_004b0ff4 != 0)) {
          DAT_004b10bc = 1;
        }
      }
      else if (_Var3 != 0) {
        uVar13 = local_8 & 0x7f;
        iVar4 = (int)((long)((ulong)(uVar13 + 1) << 0x38) >> 0x39);
        if (DAT_004b0ff4 == 0) {
LAB_0043b0c0:
          if ((0 < iVar4) && (uVar13 == 2)) goto LAB_0043b0d0;
        }
        else {
          if ((iVar4 < 1) || (uVar13 != 2)) {
            DAT_004b10bc = 1;
            goto LAB_0043b0c0;
          }
LAB_0043b0d0:
          DAT_004b10bc = 0;
        }
        if (local_8 != 0xffff) {
          iVar12 = iVar12 + 1;
          DAT_004a7f78 = DAT_004a7f78 + -1;
        }
        for (plVar6 = (long *)FUN_004387f4(_Var3,1,&local_4);
            (plVar6 != (long *)0x0 && (_Var3 != *(int *)(plVar6 + 1))); plVar6 = (long *)*plVar6) {
        }
        coproc_pidchk(_Var3,local_8);
        if (plVar6 == (long *)0x0) {
          if (((local_8 & 0x7f) == 0) ||
             (0 < (int)((long)((ulong)((local_8 & 0x7f) + 1) << 0x38) >> 0x39))) {
            DAT_004a7f7c = DAT_004a7f7c + 1;
          }
        }
        else {
          *(uint *)((long)plVar6 + 0xc) = local_8;
          *(uint *)(plVar6 + 2) = (uint)(local_8 == 0xffff);
          if (local_8 == 0xffff) {
            if (local_4 != 0xffffffff) goto LAB_0043b19c;
          }
          else {
            DAT_004a7f88 = DAT_004a7f88 + 1;
            if (local_4 != 0xffffffff) {
              DAT_004a7f7c = DAT_004a7f7c + 1;
LAB_0043b19c:
              uVar9 = -(ulong)(local_4 >> 0x1f) & 0xfffffff800000000 | (ulong)local_4 << 3;
              uVar14 = 0;
              bVar1 = false;
              lVar7 = *(long *)(jobs + uVar9);
              uVar13 = *(uint *)(lVar7 + 0x18);
              *(uint *)(lVar7 + 0x18) = uVar13 & 0xfffffffd;
              uVar10 = 0;
              plVar6 = *(long **)(lVar7 + 8);
              do {
                uVar10 = uVar10 | (int)plVar6[2] == 1;
                if ((*(uint *)((long)plVar6 + 0xc) & 0xff) == 0x7f) {
                  if (job_control == 0) {
                    uVar11 = 0;
                  }
                  else {
                    uVar11 = (uint)((*(uint *)((long)plVar6 + 0xc) >> 8 & 0xff) == 0x14);
                  }
                  uVar14 = uVar14 | uVar11;
                  bVar1 = true;
                }
                plVar6 = (long *)*plVar6;
              } while (*(long **)(lVar7 + 8) != plVar6);
              if (uVar10 == 0) {
                if (bVar1) {
LAB_0043b228:
                  *(undefined4 *)(lVar7 + 0x14) = 2;
                  *(uint *)(lVar7 + 0x18) = uVar13 & 0xfffffffc;
                  if (uVar14 == 0) {
                    uVar10 = 1;
                  }
                  else {
                    uVar10 = uVar14;
                    if (loop_level != 0) {
                      breaking = loop_level;
                    }
                  }
                }
                else {
                  *(undefined4 *)(lVar7 + 0x14) = 4;
                  DAT_004a7f9c = DAT_004a7f9c + 1;
                  if (*(code **)(lVar7 + 0x28) != (code *)0x0) {
                    (**(code **)(lVar7 + 0x28))(*(undefined8 *)(lVar7 + 0x30));
                    *(undefined8 *)(*(long *)(jobs + uVar9) + 0x28) = 0;
                  }
                  uVar10 = 0;
                }
LAB_0043b24c:
                if (*(int *)(*(long *)(jobs + uVar9) + 0x14) == 4) {
                  if ((((DAT_004b0ff4 == 0) || (interactive_shell != 0)) || (DAT_004b10bc == 0)) ||
                     (((*(uint *)(*(long *)(jobs + uVar9) + 0x18) & 1) == 0 ||
                      (iVar4 = signal_is_trapped(2), iVar4 == 0)))) {
                    if ((DAT_004b0ff4 != 0) &&
                       ((DAT_004b10bc == 0 && ((*(uint *)(*(long *)(jobs + uVar9) + 0x18) & 5) == 1)
                        ))) {
                      DAT_004b0ff4 = 0;
                      iVar4 = signal_is_trapped(2);
                      if (iVar4 != 0) {
                        last_command_exit_value = FUN_00438e78(*(undefined4 *)((long)plVar6 + 0xc));
                      }
                      uVar2 = DAT_004b1070;
                      DAT_004b1070 = 1;
                      iVar4 = maybe_call_trap_handler(2);
                      pcVar8 = (code *)PTR_wait_for_background_pids_004a7fb8;
                      DAT_004b1070 = uVar2;
                      if ((iVar4 == 0) &&
                         ((code *)PTR_wait_for_background_pids_004a7fb8 != wait_for_background_pids)
                         ) {
                        if (((code *)PTR_wait_for_background_pids_004a7fb8 == trap_handler) &&
                           (iVar4 = signal_is_trapped(2), iVar4 == 0)) {
                          pcVar8 = (code *)trap_to_sighandler(2);
                        }
                        FUN_00438c7c();
                        if (pcVar8 == (code *)0x0) {
                          termsig_handler(2);
                        }
                        else if (pcVar8 != (code *)0x1) {
                          (*pcVar8)(2);
                        }
                      }
                    }
                  }
                  else {
                    DAT_004b0ff4 = 0;
                    last_command_exit_value = FUN_00438e78(*(undefined4 *)((long)plVar6 + 0xc));
                    uVar2 = DAT_004b1070;
                    DAT_004b1070 = 1;
                    maybe_call_trap_handler(2);
                    DAT_004b1070 = uVar2;
                  }
                }
              }
              else {
                if (*(int *)(lVar7 + 0x14) == 2) {
                  if (bVar1) goto LAB_0043b228;
                  *(undefined4 *)(lVar7 + 0x14) = 1;
                  goto LAB_0043b24c;
                }
                uVar10 = 0;
              }
              local_14 = local_14 + uVar10;
              iVar4 = *(int *)(*(long *)(jobs + (long)(int)local_4 * 8) + 0x14);
              if (iVar4 == 2) {
                uVar15 = local_4;
              }
              else if (iVar4 == 4) {
                if (local_4 == uVar15) {
                  uVar15 = 0xffffffff;
                }
              }
            }
          }
        }
      }
    }
    else {
      DAT_004a7fd4 = 0;
    }
    if (((DAT_004b10b8 == 0) && (param_1 != 0)) || (_Var3 < 1)) goto LAB_0043aee8;
  } while( true );
}

