// 功能：功能未能确认；可见对 __assert_fail、calloc 的调用。
// rea decompile_all
// name: snd_pcm_plug_open
// address: 0x1772a8
// body: available
// range: 0x1772a8-0x177443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1772f4 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_pcm_plug_open(long *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,long param_6,undefined4 param_7,long param_8,
                     undefined4 param_9,undefined4 param_10,undefined4 param_11,long param_12,
                     undefined4 param_13)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  long *__ptr;
  long local_8;
  
  if (param_1 == (long *)0x0 || param_12 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pcmp && slave","pcm_plug.c",0x45e,"snd_pcm_plug_open");
  }
  __ptr = calloc(1,0x50);
  if (__ptr == (long *)0x0) {
    iVar3 = -0xc;
  }
  else {
    uVar1 = *(undefined4 *)(param_12 + 0x14);
    uVar2 = *(undefined4 *)(param_12 + 0x18);
    *(undefined4 *)(__ptr + 1) = param_13;
    *(undefined4 *)((long)__ptr + 0x44) = param_9;
    *(undefined4 *)(__ptr + 9) = param_10;
    *__ptr = param_12;
    __ptr[2] = param_12;
    *(undefined4 *)(__ptr + 3) = param_3;
    *(undefined4 *)((long)__ptr + 0x1c) = param_4;
    *(undefined4 *)(__ptr + 4) = param_5;
    *(undefined4 *)(__ptr + 6) = param_7;
    __ptr[7] = param_8;
    *(undefined4 *)((long)__ptr + 0x4c) = param_11;
    iVar3 = snd1_pcm_new(&local_8,0xe,param_2,uVar1,uVar2);
    if (-1 < iVar3) {
      *(undefined ***)(local_8 + 400) = &PTR_FUN_001d9a98;
      *(undefined8 *)(local_8 + 0x198) = *(undefined8 *)(param_12 + 0x198);
      *(undefined8 *)(local_8 + 0x1a8) = *(undefined8 *)(param_12 + 0x1a8);
      if ((param_6 == 0) || (iVar3 = snd_config_copy(__ptr + 5,param_6), -1 < iVar3)) {
        *(undefined4 *)(local_8 + 0x2c) = *(undefined4 *)(param_12 + 0x2c);
        *(undefined2 *)(local_8 + 0x30) = *(undefined2 *)(param_12 + 0x30);
        *(long **)(local_8 + 0x1b0) = __ptr;
        *(byte *)(local_8 + 0x170) = *(byte *)(local_8 + 0x170) | 2;
        *(undefined4 *)(local_8 + 100) = *(undefined4 *)(param_12 + 100);
        snd1_pcm_link_hw_ptr(local_8,param_12);
        snd1_pcm_link_appl_ptr(local_8,param_12);
        *param_1 = local_8;
        return 0;
      }
      snd1_pcm_free(local_8);
    }
    free(__ptr);
  }
  return iVar3;
}

