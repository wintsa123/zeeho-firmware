// 功能：功能未能确认；可见对 memcpy、strerror 的调用。
// rea decompile_all
// name: FUN_00427adc
// address: 0x427adc
// body: available
// range: 0x427adc-0x427d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00427adc(undefined8 param_1,void *param_2,size_t param_3)

{
  undefined1 *__src;
  int iVar1;
  long lVar2;
  undefined8 *__ptr;
  undefined8 uVar3;
  char *pcVar4;
  undefined1 auStack_e0 [128];
  
  lVar2 = FUN_0042530c();
  __ptr = (undefined8 *)FUN_0042785c(param_1);
  if (__ptr == (undefined8 *)0x0) {
    __ptr = (undefined8 *)FUN_0040c0d0(1,(param_3 + 0x10) * 2);
    __ptr[2] = param_1;
    *(int *)((long)__ptr + 0x1c) = (int)param_3;
    memcpy(__ptr + 4,param_2,param_3);
    *(undefined4 *)(__ptr + 1) = 1;
    __src = auStack_e0 + (0x80 - (param_3 + 0x1e & 0xfffffffffffffff0));
    iVar1 = FUN_0043d2d4(param_1,__src,param_3 & 0xffffffff);
    if (iVar1 == 0) {
      memcpy((void *)((long)__ptr + (long)*(int *)((long)__ptr + 0x1c) + 0x20),__src,param_3);
      *(undefined4 *)(__ptr + 3) = 1;
      *__ptr = *(undefined8 *)(lVar2 + 0x28);
      *(undefined8 **)(lVar2 + 0x28) = __ptr;
      iVar1 = FUN_0043d380(param_1,__src,param_3 & 0xffffffff);
      if (iVar1 != 0) {
        if (DAT_004ce358 != 0) {
          uVar3 = FUN_0044d914(param_1);
          pcVar4 = strerror(iVar1);
          FUN_0040b5b8("Failed to insert fast tracepoint jump at 0x%s (%s).\n",uVar3,pcVar4);
        }
        *(undefined8 *)(lVar2 + 0x28) = *__ptr;
        free(__ptr);
        __ptr = (undefined8 *)0x0;
      }
    }
    else {
      if (DAT_004ce358 != 0) {
        uVar3 = FUN_0044d914(param_1);
        pcVar4 = strerror(iVar1);
        FUN_0040b5b8("Failed to read shadow memory of fast tracepoint at 0x%s (%s).\n",uVar3,pcVar4)
        ;
      }
      free(__ptr);
      __ptr = (undefined8 *)0x0;
    }
  }
  else {
    *(int *)(__ptr + 1) = *(int *)(__ptr + 1) + 1;
  }
  return __ptr;
}

