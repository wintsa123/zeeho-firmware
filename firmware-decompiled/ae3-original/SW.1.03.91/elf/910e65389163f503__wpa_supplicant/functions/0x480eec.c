// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00480eec
// address: 0x480eec
// body: available
// range: 0x480eec-0x481063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00480eec(undefined4 *param_1,void *param_2,long param_3,long param_4)

{
  int iVar1;
  long *__ptr;
  long lVar2;
  int extraout_w1;
  
  __ptr = (long *)FUN_0041b438(0xe0);
  if (__ptr == (long *)0x0) {
    return (long *)0x0;
  }
  *(undefined4 *)(__ptr + 0x18) = *param_1;
  *(undefined4 *)((long)__ptr + 0xc2) = *(undefined4 *)((long)param_1 + 2);
  memcpy((void *)((long)__ptr + 0x3c),param_2,100);
  __ptr[0x14] = param_3;
  __ptr[0x15] = param_4;
  iVar1 = FUN_00484608(__ptr);
  if (iVar1 == 0) {
    lVar2 = FUN_00480700(__ptr,0,1);
    *__ptr = lVar2;
    if (lVar2 != 0) {
      lVar2 = FUN_004859ac(&LAB_0048084c,__ptr);
      __ptr[0x19] = lVar2;
      if (lVar2 != 0) {
        if (*(int *)((long)__ptr + 0x54) != 0) {
          FUN_0041bba8(*(int *)((long)__ptr + 0x54),0,FUN_00480954,__ptr,0);
        }
        if (*(int *)((long)__ptr + 0x4c) != 0) {
          FUN_0041bba8(*(int *)((long)__ptr + 0x4c),0,FUN_00480898,__ptr,0);
        }
        iVar1 = FUN_0047fa8c((long)param_2 + 0x5c);
        if (iVar1 == 0) {
          return __ptr;
        }
        iVar1 = FUN_0047fa8c((long)param_2 + 0x60,iVar1);
        iVar1 = (iVar1 - extraout_w1) + 1;
        if (iVar1 < 0x3e9) {
          if (iVar1 < 1) {
            return __ptr;
          }
        }
        else {
          iVar1 = 1000;
        }
        lVar2 = FUN_004174e0((long)iVar1);
        __ptr[0x1b] = lVar2;
        return __ptr;
      }
      FUN_004161dc(5,"PMKSA cache initialization failed.");
      free((void *)*__ptr);
    }
    free((void *)__ptr[0x16]);
  }
  else {
    FUN_004161dc(5,"Could not generate WPA IE.");
  }
  free(__ptr);
  return (long *)0x0;
}

