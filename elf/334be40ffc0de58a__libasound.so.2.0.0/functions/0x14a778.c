// 功能：功能未能确认；可见对 sprintf、open64 的调用。
// rea decompile_all
// name: snd_ctl_hw_open
// address: 0x14a778
// body: available
// range: 0x14a778-0x14a953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_ctl_hw_open(long *param_1,undefined8 param_2,uint param_3,uint param_4)

{
  uint __fd;
  int iVar1;
  int *piVar2;
  uint *__ptr;
  uint uVar3;
  uint local_2c;
  long local_28;
  char acStack_20 [32];
  
  *param_1 = 0;
  if (param_3 < 0x20) {
    sprintf(acStack_20,"/dev/snd/controlC%i",param_3);
    uVar3 = (uint)((param_4 & 4) == 0) << 1;
    if ((param_4 & 1) != 0) {
      uVar3 = uVar3 | 0x800;
    }
    if ((param_4 >> 1 & 1) != 0) {
      uVar3 = uVar3 | 0x2000;
    }
    __fd = open64(acStack_20,uVar3 | 0x80000);
    if ((int)__fd < 0) {
      snd_card_load(param_3);
      __fd = open64(acStack_20,uVar3 | 0x80000);
      if ((int)__fd < 0) {
        piVar2 = __errno_location();
        return -*piVar2;
      }
    }
    fcntl(__fd,2,1);
    iVar1 = ioctl(__fd,0x80045500,&local_2c);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      iVar1 = -*piVar2;
      close(__fd);
    }
    else if ((local_2c >> 0x10 == 2) && ((local_2c & 0xff00) == 0)) {
      __ptr = calloc(1,0xc);
      if (__ptr == (uint *)0x0) {
        iVar1 = -0xc;
        close(__fd);
      }
      else {
        *__ptr = param_3;
        __ptr[1] = __fd;
        __ptr[2] = local_2c;
        iVar1 = snd1_ctl_new(&local_28,0,param_2);
        if (iVar1 < 0) {
          close(__fd);
          free(__ptr);
        }
        else {
          iVar1 = 0;
          *(undefined ***)(local_28 + 0x18) = &PTR_FUN_001d50d0;
          *(uint **)(local_28 + 0x20) = __ptr;
          *(uint *)(local_28 + 0x2c) = __fd;
          *param_1 = local_28;
        }
      }
    }
    else {
      iVar1 = -500000;
      close(__fd);
    }
  }
  else {
    iVar1 = -0x16;
    (*(code *)snd_err_msg)("control_hw.c",0x186,"snd_ctl_hw_open",0,"Invalid card index %d",param_3)
    ;
  }
  return iVar1;
}

