// 功能：启动 job。
// rea decompile_all
// name: start_job
// address: 0x43c9f0
// body: available
// range: 0x43c9f0-0x43cd33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 start_job(uint param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  ulong uVar7;
  long lVar8;
  undefined1 *puVar9;
  ulong uVar10;
  long *plVar11;
  char *pcVar12;
  sigset_t sStack_100;
  sigset_t sStack_80;
  
  sigemptyset(&sStack_100);
  sigaddset(&sStack_100,0x11);
  uVar10 = -(ulong)(param_1 >> 0x1f) & 0xfffffff800000000 | (ulong)param_1 << 3;
  sigemptyset(&sStack_80);
  sigprocmask(0,&sStack_100,&sStack_80);
  iVar2 = *(int *)(*(long *)(jobs + uVar10) + 0x14);
  if (iVar2 == 4) {
    internal_error("%s: job has terminated",this_command_name);
    sigprocmask(2,&sStack_80,(sigset_t *)0x0);
    return 0xffffffff;
  }
  if (param_2 == 0 && iVar2 == 1) {
    internal_error("%s: job %d already in background",this_command_name,param_1 + 1);
    goto LAB_0043cacc;
  }
  pcVar6 = (char *)FUN_00438cc4();
  *(uint *)(*(long *)(jobs + uVar10) + 0x18) =
       *(uint *)(*(long *)(jobs + uVar10) + 0x18) & 0xfffffffd;
  if (param_2 != 0) {
    FUN_00439ac4(param_1);
    *(uint *)(*(long *)(jobs + uVar10) + 0x18) = *(uint *)(*(long *)(jobs + uVar10) + 0x18) | 1;
  }
  plVar11 = *(long **)(*(long *)(jobs + uVar10) + 8);
  if (param_2 == 0) {
    if (posixly_correct == 0) {
      if ((uint)DAT_004a7fa0 == param_1) {
        pcVar12 = "+ ";
      }
      else {
        pcVar12 = "- ";
        if (DAT_004a7fa0._4_4_ != param_1) {
          pcVar12 = " ";
        }
      }
    }
    else {
      pcVar12 = " ";
    }
    printf("[%d]%s",param_1 + 1,pcVar12);
  }
  do {
    puVar9 = (undefined1 *)plVar11[3];
    if (puVar9 == (undefined1 *)0x0) {
      puVar9 = &DAT_00492f93;
    }
    puVar1 = &DAT_004811d6;
    if (*plVar11 == *(long *)(*(long *)(jobs + uVar10) + 8)) {
      puVar1 = &DAT_00492f93;
    }
    printf("%s%s",puVar9,puVar1);
    plVar11 = (long *)*plVar11;
  } while (*(long **)(*(long *)(jobs + uVar10) + 8) != plVar11);
  if (param_2 == 0) {
    printf(" &");
  }
  pcVar12 = (char *)**(undefined8 **)(jobs + uVar10);
  iVar3 = strcmp(pcVar6,pcVar12);
  if (iVar3 != 0) {
    pcVar6 = (char *)polite_directory_format(pcVar12);
    printf("\t(wd: %s)",pcVar6);
  }
  uVar4 = putchar(10);
  uVar7 = (ulong)uVar4;
  if (iVar2 != 1) {
    uVar7 = FUN_004388dc(param_1);
  }
  if (param_2 == 0) {
    uVar4 = *(uint *)(*(long *)(jobs + uVar10) + 0x18) & 0xfffffffe;
    *(uint *)(*(long *)(jobs + uVar10) + 0x18) = uVar4;
    if (iVar2 != 1) goto LAB_0043cd04;
  }
  else {
    get_tty_state(uVar7);
    memcpy(&DAT_004b10dc,&DAT_004b1078,0x3c);
    if ((*(uint *)(*(long *)(jobs + uVar10) + 0x18) >> 2 & 1) != 0) {
      give_terminal_to(*(undefined4 *)(*(long *)(jobs + uVar10) + 0x10),0);
    }
    if (iVar2 == 1) goto LAB_0043cc88;
LAB_0043cd04:
    lVar8 = *(long *)(jobs + uVar10);
    *(uint *)(lVar8 + 0x18) = *(uint *)(lVar8 + 0x18) | 2;
    uVar4 = killpg(*(__pid_t *)(lVar8 + 0x10),0x12);
    if (param_2 != 0) {
LAB_0043cc88:
      lVar8 = FUN_00439624(param_1);
      uVar5 = *(undefined4 *)(lVar8 + 8);
      sigprocmask(2,&sStack_80,(sigset_t *)0x0);
      uVar5 = wait_for(uVar5);
      memcpy(&DAT_004b1078,&DAT_004b10dc,0x3c);
      set_tty_state();
      return uVar5;
    }
  }
  FUN_00439b9c(uVar4);
LAB_0043cacc:
  sigprocmask(2,&sStack_80,(sigset_t *)0x0);
  return 0;
}

