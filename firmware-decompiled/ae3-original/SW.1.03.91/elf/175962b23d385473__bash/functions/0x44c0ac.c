// 功能：设置 signal。
// rea decompile_all
// name: set_signal
// address: 0x44c0ac
// body: available
// range: 0x44c0ac-0x44c253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong set_signal(ulong param_1,char *param_2)

{
  int __signo;
  uint uVar1;
  size_t sVar2;
  char *pcVar3;
  undefined8 uVar4;
  ulong uVar5;
  sigset_t sStack_100;
  sigset_t sStack_80;
  
  __signo = (int)param_1;
  uVar5 = param_1 & 0xffffffff;
  if (__signo == 0 || __signo - 0x41U < 3) {
    sVar2 = strlen(param_2);
    pcVar3 = (char *)xmalloc(sVar2 + 1);
    pcVar3 = strcpy(pcVar3,param_2);
    uVar5 = FUN_0044bc58(uVar5,pcVar3);
    if (__signo != 0) {
      return uVar5;
    }
    if (interactive == 0) {
      uVar5 = initialize_terminating_signals();
      return uVar5;
    }
    return (ulong)interactive;
  }
  if (((uint)(&DAT_004b21c8)[__signo] >> 1 & 1) != 0) {
    return param_1;
  }
  if (((&DAT_004b21c8)[__signo] & 1) == 0) {
    if ((code *)(&original_signals)[__signo] == initialize_traps) {
      uVar4 = set_signal_handler(param_1,0);
      (&original_signals)[__signo] = uVar4;
      set_signal_handler(uVar5,uVar4);
      if ((&original_signals)[__signo] != 1) goto LAB_0044c0f8;
      (&DAT_004b21c8)[__signo] = (&DAT_004b21c8)[__signo] | 2;
    }
    if ((&original_signals)[__signo] == 1) {
      return 1;
    }
  }
LAB_0044c0f8:
  if (((uint)(&DAT_004b21c8)[__signo] >> 3 & 1) == 0) {
    sigemptyset(&sStack_100);
    sigaddset(&sStack_100,__signo);
    sigemptyset(&sStack_80);
    sigprocmask(0,&sStack_100,&sStack_80);
    sVar2 = strlen(param_2);
    pcVar3 = (char *)xmalloc(sVar2 + 1);
    pcVar3 = strcpy(pcVar3,param_2);
    FUN_0044bc58(param_1 & 0xffffffff,pcVar3);
    set_signal_handler(param_1 & 0xffffffff,trap_handler);
    uVar1 = sigprocmask(2,&sStack_80,(sigset_t *)0x0);
    uVar5 = (ulong)uVar1;
  }
  else {
    sVar2 = strlen(param_2);
    pcVar3 = (char *)xmalloc(sVar2 + 1);
    pcVar3 = strcpy(pcVar3,param_2);
    uVar5 = FUN_0044bc58(uVar5,pcVar3);
  }
  return uVar5;
}

