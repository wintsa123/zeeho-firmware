// 功能：功能未能确认；可见复制字符串并分配存储空间、查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_00420f60
// address: 0x420f60
// body: available
// range: 0x420f60-0x4210ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00420f60(long param_1)

{
  char *pcVar1;
  undefined8 *__ptr;
  char *pcVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  
  pcVar5 = *(char **)(*(long *)(param_1 + 0x10) + 0x2b0);
  if (pcVar5 == (char *)0x0) {
    return 0;
  }
  pcVar5 = strdup(pcVar5);
  if (pcVar5 == (char *)0x0) {
LAB_00421058:
    uVar4 = 0xffffffff;
  }
  else {
    pcVar2 = pcVar5;
    while( true ) {
      for (; *pcVar2 == ' '; pcVar2 = pcVar2 + 1) {
      }
      if (*pcVar2 == '\0') break;
      pcVar1 = strchr(pcVar2,0x20);
      if (pcVar1 != (char *)0x0) {
        *pcVar1 = '\0';
      }
      FUN_00427ff0(2,"RSN pre-auth interface \'%s\'",pcVar2);
      __ptr = (undefined8 *)FUN_00429770(0x28);
      if (__ptr == (undefined8 *)0x0) {
LAB_00421048:
        FUN_00420f18(param_1);
        free(pcVar5);
        goto LAB_00421058;
      }
      __ptr[1] = param_1;
      pcVar2 = strdup(pcVar2);
      __ptr[3] = pcVar2;
      if (pcVar2 == (char *)0x0) {
LAB_00421040:
        free(__ptr);
        goto LAB_00421048;
      }
      lVar3 = FUN_0045663c(pcVar2,0,0xffff88c7,FUN_00420d60,__ptr,1);
      __ptr[2] = lVar3;
      if (lVar3 == 0) {
        FUN_00427ff0(5,"Failed to open register layer 2 access to ETH_P_PREAUTH");
        free((void *)__ptr[3]);
        goto LAB_00421040;
      }
      *__ptr = *(undefined8 *)(param_1 + 0x998);
      *(undefined8 **)(param_1 + 0x998) = __ptr;
      if (pcVar1 == (char *)0x0) break;
      pcVar2 = pcVar1 + 1;
    }
    free(pcVar5);
    uVar4 = 0;
  }
  return uVar4;
}

