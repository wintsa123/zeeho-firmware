// 功能：功能未能确认；可见对 save_pipestatus_array、run_interrupt_trap 的调用。
// rea decompile_all
// name: run_pending_traps
// address: 0x44c9c8
// body: available
// range: 0x44c9c8-0x44cc0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void run_pending_traps(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  __pid_t __pid;
  undefined8 uVar4;
  undefined8 uVar5;
  size_t sVar6;
  char *pcVar7;
  int __sig;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined1 auStack_e8 [232];
  
  uVar3 = last_command_exit_value;
  if ((DAT_004b22d8 != 0) && ((running_trap != 0x1d || (pending_traps._112_4_ == 0)))) {
    trapped_signal_received = 0;
    uVar8 = 1;
    DAT_004b22d8 = 0;
    trap_saved_exit_value = last_command_exit_value;
    uVar4 = save_pipestatus_array();
    do {
      lVar9 = uVar8 * 4;
      uVar10 = uVar8 & 0xffffffff;
      __sig = (int)uVar8;
      iVar1 = __sig + 1;
      if (*(int *)(pending_traps + lVar9) != 0) {
        running_trap = iVar1;
        if (uVar8 == 2) {
          pending_traps._8_4_ = 0;
          run_interrupt_trap(0);
          interrupt_state = 0;
LAB_0044ca88:
          *(undefined4 *)(pending_traps + lVar9) = 0;
        }
        else {
          if (__sig != 0x11) {
LAB_0044cb24:
            if (((code *)(&trap_list)[uVar8] < (code *)0x2) ||
               ((code *)(&trap_list)[uVar8] == initialize_traps)) {
              internal_warning("run_pending_traps: bad value in trap_list[%d]: %p",uVar10);
              if ((&trap_list)[uVar8] == 0) {
                uVar5 = signal_name(uVar10);
                internal_warning("run_pending_traps: signal handler is SIG_DFL, resending %d (%s) to myself"
                                 ,uVar10,uVar5);
                __pid = getpid();
                kill(__pid,__sig);
              }
            }
            else {
              save_parser_state(auStack_e8);
              uVar2 = subst_assign_varlist;
              uVar5 = temporary_env;
              temporary_env = 0;
              subst_assign_varlist = 0;
              save_pipeline(1);
              *(undefined4 *)(pending_traps + lVar9) = 0;
              sVar6 = strlen((char *)(&trap_list)[uVar8]);
              pcVar7 = (char *)xmalloc(sVar6 + 1);
              pcVar7 = strcpy(pcVar7,(char *)(&trap_list)[uVar8]);
              evalstring(pcVar7,"trap",0x15);
              restore_pipeline(1);
              subst_assign_varlist = uVar2;
              restore_parser_state(auStack_e8);
              temporary_env = uVar5;
            }
            goto LAB_0044ca88;
          }
          if (DAT_004b7600 == initialize_traps) {
            if ((DAT_004b220c & 0x10) == 0) goto LAB_0044cb24;
          }
          else if ((DAT_004b220c & 0x10) == 0) {
            DAT_004b220c = DAT_004b220c | 0x10;
            pending_traps._68_4_ = 0;
            run_sigchld_trap();
            running_trap = 0;
            DAT_004b220c = DAT_004b220c & 0xffffffef;
            goto LAB_0044cae0;
          }
        }
        running_trap = 0;
      }
LAB_0044cae0:
      uVar8 = uVar8 + 1;
    } while (uVar8 != 0x41);
    restore_pipestatus_array(uVar4);
  }
  last_command_exit_value = uVar3;
  return;
}

