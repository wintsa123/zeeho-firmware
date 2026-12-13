// 功能：功能未能确认；可见对 snd_ctl_poll_descriptors_count、snd_ctl_poll_descriptors 的调用。
// rea decompile_all
// name: snd_ctl_wait
// address: 0x146f5c
// body: available
// range: 0x146f5c-0x1470b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong snd_ctl_wait(undefined8 param_1,int param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  int *piVar6;
  undefined8 uVar7;
  char *pcVar8;
  code *pcVar9;
  pollfd apStack_460 [128];
  ushort local_2;
  
  uVar4 = snd_ctl_poll_descriptors_count();
  iVar2 = (int)uVar4;
  if (iVar2 - 1U < 0xf) {
    lVar1 = -((long)iVar2 * 8 + 0x1eU & 0xfffffffffffffff0);
    uVar5 = snd_ctl_poll_descriptors(param_1,(long)apStack_460 + lVar1 + 0x400,uVar4 & 0xffffffff);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    if (iVar2 == (int)uVar5) {
      while( true ) {
        iVar3 = poll((pollfd *)((long)apStack_460 + lVar1 + 0x400),(long)iVar2,param_2);
        if (iVar3 < 0) {
          piVar6 = __errno_location();
          return (ulong)(uint)-*piVar6;
        }
        if (iVar3 == 0) {
          return 0;
        }
        uVar5 = snd_ctl_poll_descriptors_revents
                          (param_1,(long)apStack_460 + lVar1 + 0x400,uVar4 & 0xffffffff,&local_2);
        if ((int)uVar5 < 0) {
          return uVar5;
        }
        if ((local_2 & 0x28) != 0) break;
        if ((local_2 & 5) != 0) {
          return 1;
        }
      }
      return 0xfffffffb;
    }
    pcVar8 = "invalid poll descriptors %d\n";
    uVar7 = 0x49d;
    pcVar9 = (code *)snd_err_msg;
  }
  else {
    pcVar8 = "Invalid poll_fds %d\n";
    uVar7 = 0x495;
    pcVar9 = (code *)snd_lib_error;
    uVar5 = uVar4;
  }
  (*pcVar9)("control.c",uVar7,"snd_ctl_wait",0,pcVar8,uVar5 & 0xffffffff);
  return 0xfffffffb;
}

