// 功能：功能未能确认；可见对 memcpy、_IO_setb 的调用。
// rea decompile_all
// name: FUN_0016f0c8
// address: 0x16f0c8
// body: available
// range: 0x16f0c8-0x16f29f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16f29c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0016f0c8(uint *param_1,long param_2,int param_3)

{
  void *__dest;
  void *__src;
  uint uVar1;
  long lVar2;
  long lVar3;
  
  __src = *(void **)(param_1 + 0xe);
  if (param_2 <= *(long *)(param_1 + 0x10) - (long)__src) {
    return 0;
  }
  uVar1 = *param_1 & 1;
  lVar2 = *(long *)(param_1 + 8);
  lVar3 = *(long *)(param_1 + 0xc);
  if ((*param_1 & 1) == 0) {
    __dest = (void *)(**(code **)(param_1 + 0x38))(param_2 + 100);
    if (__dest != (void *)0x0) {
      if (__src != (void *)0x0) {
        memcpy(__dest,__src,*(long *)(param_1 + 0x10) - *(long *)(param_1 + 0xe));
        (**(code **)(param_1 + 0x3a))(__src);
        param_1[0xe] = 0;
        param_1[0xf] = 0;
      }
      _IO_setb(param_1,__dest,(long)__dest + param_2 + 100,1);
      lVar3 = lVar3 - lVar2;
      if (param_3 == 0) {
        *(long *)(param_1 + 2) = (long)__dest + (*(long *)(param_1 + 2) - (long)__src);
        *(long *)(param_1 + 4) = (long)__dest + (*(long *)(param_1 + 4) - (long)__src);
        *(long *)(param_1 + 6) = (long)__dest + (*(long *)(param_1 + 6) - (long)__src);
        *(void **)(param_1 + 8) = __dest;
        *(long *)(param_1 + 10) = (long)__dest + (*(long *)(param_1 + 10) - (long)__src);
        *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 0x10);
        if (param_2 < lVar3) {
LAB_0016f280:
                    /* WARNING: Subroutine does not return */
          __assert_fail("offset >= oldend","strops.c",0xe0,"enlarge_userbuf");
        }
        uVar1 = 0;
      }
      else {
        *(long *)(param_1 + 2) = (long)__dest + (*(long *)(param_1 + 2) - (long)__src);
        *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_1 + 0x10);
        *(void **)(param_1 + 6) = __dest;
        *(long *)(param_1 + 8) = (long)__dest + (*(long *)(param_1 + 8) - (long)__src);
        *(long *)(param_1 + 10) = (long)__dest + (*(long *)(param_1 + 10) - (long)__src);
        *(long *)(param_1 + 0xc) = (long)__dest + (*(long *)(param_1 + 0xc) - (long)__src);
        if (param_2 < lVar3) goto LAB_0016f280;
      }
      memset((void *)((long)__dest + lVar3),0,param_2 - lVar3);
      return uVar1;
    }
  }
  return 1;
}

