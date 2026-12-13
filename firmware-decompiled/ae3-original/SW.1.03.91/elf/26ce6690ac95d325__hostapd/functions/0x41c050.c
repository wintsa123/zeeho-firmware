// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041c050
// address: 0x41c050
// body: available
// range: 0x41c050-0x41c1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0041c050(undefined4 *param_1,void *param_2,long param_3,long param_4)

{
  int iVar1;
  long *__ptr;
  long lVar2;
  
  __ptr = (long *)FUN_00429770(0x188);
  if (__ptr == (long *)0x0) {
    return (long *)0x0;
  }
  *(undefined4 *)(__ptr + 0x2e) = *param_1;
  *(undefined4 *)((long)__ptr + 0x172) = *(undefined4 *)((long)param_1 + 2);
  memcpy(__ptr + 8,param_2,0x110);
  __ptr[0x2a] = param_3;
  __ptr[0x2b] = param_4;
  iVar1 = FUN_00420028(__ptr);
  if (iVar1 == 0) {
    lVar2 = FUN_0041b758(__ptr,0,1);
    *__ptr = lVar2;
    if (lVar2 != 0) {
      lVar2 = FUN_00421c2c(&LAB_0041b8a4,__ptr);
      __ptr[0x2f] = lVar2;
      if (lVar2 != 0) {
        lVar2 = FUN_0043ba0c();
        __ptr[0x30] = lVar2;
        if (lVar2 != 0) {
          if ((int)__ptr[0xb] != 0) {
            FUN_00425ee4((int)__ptr[0xb],0,FUN_0041b9ac,__ptr,0);
          }
          if ((int)__ptr[10] == 0) {
            return __ptr;
          }
          FUN_00425ee4((int)__ptr[10],0,FUN_0041b8f0,__ptr,0);
          return __ptr;
        }
        FUN_00427ff0(5,"FT PMK cache initialization failed.");
        free((void *)*__ptr);
        free((void *)__ptr[0x2c]);
        FUN_00421ac4(__ptr[0x2f]);
        goto LAB_0041c0c8;
      }
      FUN_00427ff0(5,"PMKSA cache initialization failed.");
      free((void *)*__ptr);
    }
    free((void *)__ptr[0x2c]);
  }
  else {
    FUN_00427ff0(5,"Could not generate WPA IE.");
  }
LAB_0041c0c8:
  free(__ptr);
  return (long *)0x0;
}

