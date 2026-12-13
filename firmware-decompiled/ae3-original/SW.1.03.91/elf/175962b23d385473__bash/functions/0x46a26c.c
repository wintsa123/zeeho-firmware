// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: jobs_builtin
// address: 0x46a26c
// body: available
// range: 0x46a26c-0x46a523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint jobs_builtin(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  uint *puVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined8 *puVar12;
  sigset_t sStack_100;
  sigset_t sStack_80;
  
  iVar2 = 0;
  iVar4 = 0;
  iVar11 = 0;
  reset_internal_getopt();
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            iVar1 = internal_getopt(param_1,"lpnxrs");
            puVar10 = loptend;
            if (iVar1 == -1) {
              if (iVar2 == 0) {
                iVar2 = 0;
                if (loptend == (undefined8 *)0x0) {
                  uVar3 = 0;
                  if (iVar4 == 1) {
                    list_running_jobs(iVar11);
                  }
                  else if (iVar4 == 2) {
                    list_stopped_jobs();
                  }
                  else {
                    list_all_jobs();
                  }
                }
                else {
                  do {
                    sigemptyset(&sStack_100);
                    sigaddset(&sStack_100,0x11);
                    sigemptyset(&sStack_80);
                    sigprocmask(0,&sStack_100,&sStack_80);
                    iVar4 = get_job_spec(puVar10);
                    if (((iVar4 == -1) || (jobs == 0)) || (*(long *)(jobs + (long)iVar4 * 8) == 0))
                    {
                      iVar2 = iVar2 + 1;
                      sh_badjob(*(undefined8 *)puVar10[1]);
                    }
                    else if (iVar4 != -2) {
                      list_one_job(0,iVar11,0,iVar4);
                    }
                    sigprocmask(2,&sStack_80,(sigset_t *)0x0);
                    puVar10 = (undefined8 *)*puVar10;
                  } while (puVar10 != (undefined8 *)0x0);
                  uVar3 = (uint)(iVar2 != 0);
                }
              }
              else {
                for (puVar8 = loptend; puVar8 != (undefined8 *)0x0; puVar8 = (undefined8 *)*puVar8)
                {
                  if (((**(char **)puVar8[1] == '%') && (iVar2 = get_job_spec(puVar8), -1 < iVar2))
                     && ((iVar2 < DAT_004a7f8c &&
                         (lVar5 = *(long *)(jobs + (long)iVar2 * 8), lVar5 != 0)))) {
                    free(*(void **)puVar8[1]);
                    puVar12 = (undefined8 *)puVar8[1];
                    uVar6 = itos((long)*(int *)(lVar5 + 0x10));
                    *puVar12 = uVar6;
                  }
                }
                begin_unwind_frame("jobs_builtin");
                lVar5 = make_bare_simple_command();
                lVar9 = *(long *)(lVar5 + 0x18);
                uVar6 = copy_word_list(puVar10);
                uVar3 = *(uint *)(lVar5 + 4);
                *(undefined8 *)(lVar9 + 8) = uVar6;
                puVar7 = *(uint **)(lVar5 + 0x18);
                puVar7[4] = 0;
                puVar7[5] = 0;
                *(uint *)(lVar5 + 4) = uVar3 | 0x20;
                *puVar7 = *puVar7 | 0x20;
                add_unwind_protect(dispose_command,lVar5);
                uVar3 = execute_command(lVar5);
                dispose_command(lVar5);
                discard_unwind_frame("jobs_builtin");
              }
              return uVar3;
            }
            if (iVar1 != 0x70) break;
            iVar11 = 2;
          }
          if (0x70 < iVar1) break;
          if (iVar1 == 0x6c) {
            iVar11 = 1;
          }
          else {
            if (iVar1 != 0x6e) {
              if (iVar1 == -99) {
                builtin_help();
                return 0x102;
              }
              goto LAB_0046a364;
            }
            iVar11 = 3;
          }
        }
        if (iVar1 != 0x73) break;
        iVar4 = 2;
      }
      if (iVar1 != 0x78) break;
      if (iVar11 != 0) {
        builtin_error("no other options allowed with `-x\'");
        return 1;
      }
      iVar2 = iVar2 + 1;
    }
    if (iVar1 != 0x72) break;
    iVar4 = 1;
  }
LAB_0046a364:
  builtin_usage();
  return 0x102;
}

