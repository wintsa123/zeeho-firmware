// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: snd_timer_hw_open
// address: 0x197730
// body: available
// range: 0x197730-0x19793b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_timer_hw_open(undefined8 *param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,undefined4 param_7,uint param_8)

{
  uint uVar1;
  uint __fd;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  char *pcVar5;
  uint local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined8 local_24;
  undefined8 uStack_1c;
  undefined8 local_14;
  undefined8 uStack_c;
  
  *param_1 = 0;
  uVar1 = 0;
  if ((param_8 & 1) != 0) {
    uVar1 = 0x800;
  }
  __fd = open64("/dev/snd/timer",uVar1 | 0x80000);
  if ((int)__fd < 0) {
    piVar3 = __errno_location();
    return -*piVar3;
  }
  fcntl(__fd,2,1);
  iVar2 = ioctl(__fd,0x80045400,&local_3c);
  if (-1 < iVar2) {
    if ((local_3c >> 0x10 != 2) || ((local_3c >> 8 & 0xff) != 0)) {
      close(__fd);
      return -500000;
    }
    if ((param_8 >> 1 & 1) != 0) {
      local_38 = 1;
      if ((int)local_3c < 0x20003) {
        iVar2 = -0x19;
LAB_00197854:
        close(__fd);
        (*(code *)snd_err_msg)
                  ("timer_hw.c",0xfd,"snd_timer_hw_open",0,
                   "extended read is not supported (SNDRV_TIMER_IOCTL_TREAD)");
        return iVar2;
      }
      iVar2 = ioctl(__fd,0x40045402,&local_38);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        iVar2 = -*piVar3;
        goto LAB_00197854;
      }
    }
    local_24 = 0;
    uStack_1c = 0;
    local_14 = 0;
    uStack_c = 0;
    local_38 = param_3;
    uStack_34 = param_4;
    local_30 = param_5;
    uStack_2c = param_6;
    local_28 = param_7;
    iVar2 = ioctl(__fd,0x40345410);
    if (-1 < iVar2) {
      puVar4 = calloc(1,0x48);
      if (puVar4 == (uint *)0x0) {
        close(__fd);
        return -0xc;
      }
      *puVar4 = local_3c;
      puVar4[6] = 0;
      puVar4[7] = uVar1;
      pcVar5 = strdup(param_2);
      *(char **)(puVar4 + 4) = pcVar5;
      puVar4[8] = __fd;
      *(undefined ***)(puVar4 + 10) = &PTR_FUN_001d8a88;
      *param_1 = puVar4;
      *(uint **)(puVar4 + 0xe) = puVar4 + 0xe;
      *(uint **)(puVar4 + 0x10) = puVar4 + 0xe;
      return 0;
    }
  }
  piVar3 = __errno_location();
  iVar2 = *piVar3;
  close(__fd);
  return -iVar2;
}

