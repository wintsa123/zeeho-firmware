// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: disown_builtin
// address: 0x46a524
// body: available
// range: 0x46a524-0x46a6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 disown_builtin(undefined8 param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  long *plVar7;
  undefined8 uVar8;
  long local_108;
  sigset_t sStack_100;
  sigset_t sStack_80;
  
  iVar4 = 0;
  bVar2 = false;
  bVar1 = false;
  reset_internal_getopt();
  while (iVar3 = internal_getopt(param_1,&DAT_0049329d), iVar3 != -1) {
    if (iVar3 == 0x61) {
      bVar2 = true;
    }
    else {
      if (iVar3 < 0x62) {
        if (iVar3 == -99) {
          builtin_help();
          return 0x102;
        }
LAB_0046a5a4:
        builtin_usage();
        return 0x102;
      }
      if (iVar3 == 0x68) {
        bVar1 = true;
      }
      else {
        if (iVar3 != 0x72) goto LAB_0046a5a4;
        iVar4 = 1;
      }
    }
  }
  if ((loptend == (long *)0x0) && (iVar4 != 0 || bVar2)) {
    if (bVar1) {
      nohup_all_jobs();
    }
    else {
      delete_all_jobs(iVar4);
    }
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    plVar7 = loptend;
    do {
      sigemptyset(&sStack_100);
      sigaddset(&sStack_100,0x11);
      sigemptyset(&sStack_80);
      sigprocmask(0,&sStack_100,&sStack_80);
      if (((plVar7 == (long *)0x0) ||
          (iVar4 = legal_number(*(undefined8 *)plVar7[1],&local_108), iVar4 == 0)) ||
         (local_108 != (int)local_108)) {
        uVar5 = get_job_spec(plVar7);
        if ((int)uVar5 != -1) goto LAB_0046a6b8;
LAB_0046a6a8:
        if (plVar7 == (long *)0x0) {
          pcVar6 = "current";
        }
        else {
LAB_0046a668:
          pcVar6 = *(char **)plVar7[1];
        }
        uVar8 = 1;
        sh_badjob(pcVar6);
      }
      else {
        uVar5 = get_job_by_pid(local_108,0);
        if ((int)uVar5 == -1) goto LAB_0046a668;
LAB_0046a6b8:
        if (((jobs == 0) || (iVar4 = (int)uVar5, iVar4 < 0)) ||
           ((DAT_004a7f8c <= iVar4 || (*(long *)(jobs + (long)iVar4 * 8) == 0)))) goto LAB_0046a6a8;
        if (bVar1) {
          nohup_job();
        }
        else {
          delete_job(uVar5,1);
        }
      }
      sigprocmask(2,&sStack_80,(sigset_t *)0x0);
    } while ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0));
  }
  return uVar8;
}

