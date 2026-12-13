// 功能：功能未能确认；可见对 snd_pcm_info、snd_pcm_info_get_card 的调用。
// rea decompile_all
// name: snd1_pcm_direct_initialize_poll_fd
// address: 0x18e5e8
// body: available
// range: 0x18e5e8-0x18e837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd1_pcm_direct_initialize_poll_fd(int *param_1)

{
  int iVar1;
  int param4;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  int local_1a4;
  char acStack_1a0 [128];
  undefined1 auStack_120 [288];
  
  memset(auStack_120,0,0x120);
  param_1[0x33] = 1;
  iVar3 = *param_1;
  *(byte *)(param_1 + 0x31) = *(byte *)(param_1 + 0x31) & 0xfd | 1;
  iVar1 = snd_pcm_info(*(undefined8 *)(param_1 + 10),auStack_120);
  if (iVar1 < 0) {
    (*(code *)snd_lib_error)
              ("pcm_direct.c",0x586,"snd1_pcm_direct_initialize_poll_fd",0,
               "unable to info for slave pcm");
    return iVar1;
  }
  iVar1 = snd_pcm_info_get_card(auStack_120);
  param4 = snd_pcm_info_get_device(auStack_120);
  iVar2 = snd_pcm_info_get_subdevice(auStack_120);
  sprintf(acStack_1a0,"hw:CLASS=%i,SCLASS=0,CARD=%i,DEV=%i,SUBDEV=%i",3,iVar1,param4,
          (uint)(iVar3 == 0x18) + iVar2 * 2);
  iVar3 = snd_timer_open(param_1 + 0x36,acStack_1a0,3);
  if (iVar3 < 0) {
    *(byte *)(param_1 + 0x31) = *(byte *)(param_1 + 0x31) & 0xfe;
    iVar3 = snd_timer_open(param_1 + 0x36,acStack_1a0,1);
    if (iVar3 < 0) {
      pcVar5 = "unable to open timer \'%s\'";
      uVar4 = 0x595;
      goto LAB_0018e748;
    }
  }
  iVar1 = snd_timer_poll_descriptors_count(*(undefined8 *)(param_1 + 0x36));
  if (iVar1 != 1) {
    pcVar5 = "unable to use timer \'%s\' with more than one fd!";
    uVar4 = 0x59b;
LAB_0018e748:
    (*(code *)snd_lib_error)
              ("pcm_direct.c",uVar4,"snd1_pcm_direct_initialize_poll_fd",0,pcVar5,acStack_1a0);
    return iVar3;
  }
  snd_timer_poll_descriptors(*(undefined8 *)(param_1 + 0x36),param_1 + 0x2e,1);
  local_1a4 = 0;
  param_1[0x32] = 0x62008;
  param_1[0x30] = param_1[0x2e];
  ioctl(param_1[0x2e],0x80045400,&local_1a4);
  if (local_1a4 < 0x20004) {
    *(byte *)(param_1 + 0x31) = *(byte *)(param_1 + 0x31) | 2;
  }
  else if (local_1a4 != 0x20004) {
    if (local_1a4 != 0x20005) {
      return 0;
    }
    goto LAB_0018e800;
  }
  param_1[0x32] = param_1[0x32] & 0xfff9ffffU | 0xc000;
LAB_0018e800:
  param_1[0x32] = param_1[0x32] | 4;
  return 0;
}

