// 功能：功能未能确认；可见对 __assert_fail、snd_ctl_hw_open 的调用。
// rea decompile_all
// name: snd_pcm_hw_open
// address: 0x16733c
// body: available
// range: 0x16733c-0x1675bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16737c to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_pcm_hw_open(long param_1,undefined8 param_2,ulong param_3,uint param_4,int param_5,
                   int param_6,ulong param_7,undefined8 param_8,undefined4 param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  char *__format;
  int iVar5;
  undefined8 local_150;
  char acStack_148 [40];
  undefined1 auStack_120 [4];
  int local_11c;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pcmp","pcm_hw.c",0x69a,"snd_pcm_hw_open");
  }
  iVar1 = snd_ctl_hw_open(&local_150,0,param_3,0);
  if (-1 < iVar1) {
    if (param_6 == 0) {
      __format = "/dev/snd/pcmC%iD%ip";
    }
    else {
      if (param_6 != 1) {
        (*(code *)snd_lib_error)("pcm_hw.c",0x6a7,"snd_pcm_hw_open",0,"invalid stream %d",param_6);
        return -0x16;
      }
      __format = "/dev/snd/pcmC%iD%ic";
    }
    sprintf(acStack_148,__format,param_3 & 0xffffffff,(ulong)param_4);
    uVar2 = 0x802;
    if ((param_7 & 1) == 0) {
      uVar2 = 2;
    }
    if ((param_7 & 2) != 0) {
      uVar2 = uVar2 | 0x2000;
    }
    if ((param_7 & 0x100) != 0) {
      uVar2 = uVar2 | 0x400;
    }
    iVar5 = 5;
    while (iVar5 = iVar5 + -1, iVar5 != 0) {
      iVar1 = snd_ctl_pcm_prefer_subdevice(local_150,param_5);
      if (iVar1 < 0) goto LAB_00167518;
      iVar1 = open64(acStack_148,uVar2 | 0x80000);
      if (iVar1 < 0) {
        piVar4 = __errno_location();
        iVar1 = -*piVar4;
        (*(code *)snd_err_msg)
                  ("pcm_hw.c",0x6be,"snd_pcm_hw_open",*piVar4,"open \'%s\' failed (%i)",acStack_148,
                   iVar1);
        goto LAB_00167518;
      }
      fcntl(iVar1,2,1);
      if (param_5 < 0) {
LAB_00167548:
        snd_ctl_close(local_150);
        iVar1 = snd1_pcm_hw_open_fd(param_1,param_2,iVar1,param_9);
        return iVar1;
      }
      memset(auStack_120,0,0x120);
      iVar3 = ioctl(iVar1,0x81204101,auStack_120);
      if (iVar3 < 0) {
        piVar4 = __errno_location();
        iVar1 = -*piVar4;
        (*(code *)snd_err_msg)
                  ("pcm_hw.c",0x6c5,"snd_pcm_hw_open",*piVar4,"SNDRV_PCM_IOCTL_INFO failed (%i)",
                   iVar1);
        goto LAB_00167518;
      }
      if (local_11c == param_5) goto LAB_00167548;
      close(iVar1);
    }
    iVar1 = -0x10;
LAB_00167518:
    snd_ctl_close(local_150);
  }
  return iVar1;
}

