// 功能：功能未能确认；可见对 __assert_fail、sprintf 的调用。
// rea decompile_all
// name: snd_hwdep_hw_open
// address: 0x19c890
// body: available
// range: 0x19c890-0x19ca17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19c8cc to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_hwdep_hw_open(undefined8 *param_1,char *param_2,uint param_3,int param_4,uint param_5)

{
  int __fd;
  int iVar1;
  int *piVar2;
  void *pvVar3;
  char *pcVar4;
  uint local_2c;
  char acStack_28 [40];
  
  if (param_1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle","hwdep_hw.c",0x6f,"snd_hwdep_hw_open");
  }
  *param_1 = 0;
  if (param_3 < 0x20) {
    sprintf(acStack_28,"/dev/snd/hwC%iD%i",param_3,param_4);
    __fd = open64(acStack_28,param_5 | 0x80000);
    if (__fd < 0) {
      snd_card_load(param_3);
      __fd = open64(acStack_28,param_5 | 0x80000);
      if (__fd < 0) {
        piVar2 = __errno_location();
        return -*piVar2;
      }
    }
    fcntl(__fd,2,1);
    iVar1 = ioctl(__fd,0x80044800,&local_2c);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      iVar1 = -*piVar2;
      close(__fd);
    }
    else if ((local_2c >> 0x10 == 1) && ((local_2c >> 8 & 0xff) == 0)) {
      pvVar3 = calloc(1,0x30);
      if (pvVar3 == (void *)0x0) {
        iVar1 = -0xc;
        close(__fd);
      }
      else {
        pcVar4 = strdup(param_2);
        *(char **)((long)pvVar3 + 8) = pcVar4;
        *(undefined ***)((long)pvVar3 + 0x20) = &PTR_FUN_001d8b90;
        *(undefined4 *)((long)pvVar3 + 0x10) = 0;
        *(uint *)((long)pvVar3 + 0x14) = param_5;
        *(int *)((long)pvVar3 + 0x18) = __fd;
        *param_1 = pvVar3;
        iVar1 = 0;
      }
    }
    else {
      iVar1 = -500000;
      close(__fd);
    }
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}

