// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0043f9dc
// address: 0x43f9dc
// body: available
// range: 0x43f9dc-0x43fb2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0043f9dc(undefined8 param_1,undefined8 param_2,uint param_3,undefined4 *param_4,
            undefined1 param_5,int param_6,undefined8 param_7,undefined8 param_8,void *param_9,
            size_t param_10)

{
  int iVar1;
  undefined4 *__ptr;
  char *pcVar2;
  undefined4 uVar3;
  
  __ptr = (undefined4 *)FUN_00429770(param_10 + 0x30);
  if (__ptr != (undefined4 *)0x0) {
    *__ptr = 6;
    if (param_4 == (undefined4 *)0x0) {
      __ptr[1] = 0xffffffff;
      *(undefined2 *)(__ptr + 2) = 0xffff;
    }
    else {
      __ptr[1] = *param_4;
      *(undefined4 *)((long)__ptr + 6) = *(undefined4 *)((long)param_4 + 2);
    }
    if (param_3 < 4) {
      switch(param_3) {
      case 0:
        pcVar2 = "NONE";
        break;
      case 1:
        pcVar2 = "WEP";
        break;
      case 2:
        pcVar2 = "TKIP";
        break;
      case 3:
        pcVar2 = "CCMP";
      }
      FUN_0042977c(__ptr + 3,pcVar2,0x10);
      *(undefined1 *)(__ptr + 9) = param_5;
      __ptr[7] = (uint)(param_6 != 0);
      *(short *)((long)__ptr + 0x2e) = (short)param_10;
      memcpy(__ptr + 0xc,param_9,param_10);
      iVar1 = FUN_0043f46c(param_2,__ptr,param_10 + 0x30 & 0xffffffff);
      uVar3 = 0;
      if (iVar1 != 0) {
        uVar3 = 0xffffffff;
        puts("Failed to set encryption.");
      }
      free(__ptr);
      return uVar3;
    }
    free(__ptr);
  }
  return 0xffffffff;
}

