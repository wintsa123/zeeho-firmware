// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: FUN_004094f8
// address: 0x4094f8
// body: available
// range: 0x4094f8-0x40972b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2084e85db544bdebcab5f29ad23d8134656b323e4e79d259d32aff71271743c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x409638 to 0x4024a0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004094f8(char *param_1,char *param_2,int param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  __pid_t __pid;
  __pid_t __pid_00;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;
  char *local_28;
  undefined *local_20;
  char *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uVar1 = *(uint *)(param_4 + 0xb0);
  if ((uVar1 & 1) == 0) {
    pcVar6 = (char *)0x0;
  }
  else {
    pcVar6 = *(char **)(param_4 + 0x98);
  }
  local_18 = param_1;
  if ((uVar1 >> 6 & 1) != 0) {
    if ((uVar1 >> 3 & 1) == 0) {
      if (pcVar6 != (char *)0x0) {
        local_18 = *(char **)(*(long *)(param_4 + 8) + (long)param_3 * 8);
      }
    }
    else {
      pcVar6 = (char *)0x0;
    }
  }
  uStack_10 = *(undefined8 *)(param_4 + 0x78);
  local_20 = &DAT_0040b342;
  local_8 = 0;
  local_28 = param_2;
  iVar2 = open64(param_1,0x8000);
  if (iVar2 < 0) {
    piVar4 = __errno_location();
    pcVar6 = strerror(*piVar4);
    FUN_004082cc(5,"failed to open %s for mailing: %s\n",param_1,pcVar6);
  }
  else {
    if (pcVar6 == (char *)0x0) {
      __pid = 0;
    }
    else {
      iVar3 = pipe(&local_30);
      if (iVar3 < 0) {
        piVar4 = __errno_location();
        pcVar6 = strerror(*piVar4);
        FUN_004082cc(5,"error opening pipe for uncompress: %s",pcVar6);
        close(iVar2);
        return 1;
      }
      __pid = fork();
      if (__pid == 0) {
        close(local_30);
        FUN_004092cc(iVar2,0);
        FUN_004092cc(local_2c,1);
        iVar2 = FUN_00409310(param_4 + 0xb0);
        if (iVar2 == 0) {
          execlp(pcVar6,pcVar6,0);
        }
        goto LAB_00409634;
      }
      close(iVar2);
      close(local_2c);
      iVar2 = local_30;
    }
    __pid_00 = fork();
    if (__pid_00 == 0) {
      FUN_004092cc(iVar2,0);
      close(1);
      if (((*(uint *)(param_4 + 0xb0) >> 0xb & 1) == 0) || (iVar2 = FUN_004094b8(), iVar2 == 0)) {
        execvp(local_28,&local_28);
      }
LAB_00409634:
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    close(iVar2);
    waitpid(__pid_00,(int *)&local_38,0);
    if (((local_38 & 0x7f) != 0) || (uVar5 = 0, (local_38 >> 8 & 0xff) != 0)) {
      uVar5 = 1;
      FUN_004082cc(5,"mail command failed for %s\n",param_1);
    }
    if (pcVar6 == (char *)0x0) {
      return uVar5;
    }
    waitpid(__pid,(int *)&local_34,0);
    if (((local_34 & 0x7f) == 0) && ((local_34 & 0xff00) == 0)) {
      return uVar5;
    }
    FUN_004082cc(5,"uncompress command failed mailing %s\n",param_1);
  }
  return 1;
}

