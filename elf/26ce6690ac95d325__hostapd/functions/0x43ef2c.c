// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0043ef2c
// address: 0x43ef2c
// body: available
// range: 0x43ef2c-0x43f04f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0043ef2c(undefined8 *param_1,char *param_2,undefined1 param_3,long param_4,long param_5)

{
  int iVar1;
  long *__ptr;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  __ptr = (long *)FUN_00429770(0x30);
  if (__ptr != (long *)0x0) {
    *(undefined1 *)(__ptr + 3) = param_3;
    plVar2 = (long *)*param_1;
    __ptr[4] = param_4;
    __ptr[5] = param_5;
    lVar5 = *plVar2;
    plVar4 = (long *)(lVar5 + 0x80);
    for (plVar2 = (long *)*plVar4; plVar2 != plVar4; plVar2 = (long *)*plVar2) {
      iVar1 = strcmp((char *)(plVar2 + 2),param_2);
      if (iVar1 == 0) goto LAB_0043f01c;
    }
    plVar2 = (long *)FUN_00429770(0x40);
    if (plVar2 != (long *)0x0) {
      FUN_0042977c(plVar2 + 2,param_2,0x11);
      lVar3 = FUN_0045663c(param_2,0,0xffff88b7,&LAB_0043ee8c,plVar2,1);
      plVar2[5] = lVar3;
      if (lVar3 != 0) {
        plVar2[6] = (long)(plVar2 + 6);
        plVar2[7] = (long)(plVar2 + 6);
        plVar4 = *(long **)(lVar5 + 0x88);
        *plVar2 = *plVar4;
        plVar2[1] = (long)plVar4;
        *(long **)(*plVar4 + 8) = plVar2;
        *plVar4 = (long)plVar2;
LAB_0043f01c:
        plVar4 = (long *)plVar2[7];
        *__ptr = *plVar4;
        __ptr[1] = (long)plVar4;
        *(long **)(*plVar4 + 8) = __ptr;
        *plVar4 = (long)__ptr;
        __ptr[2] = (long)plVar2;
        return __ptr;
      }
      free(plVar2);
    }
  }
  free(__ptr);
  return (long *)0x0;
}

