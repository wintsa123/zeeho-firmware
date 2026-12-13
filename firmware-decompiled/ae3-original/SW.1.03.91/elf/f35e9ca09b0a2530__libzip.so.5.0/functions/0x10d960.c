// 功能：功能未能确认；可见对 zip_error_init、strlen 的调用。
// rea decompile_all
// name: FUN_0010d960
// address: 0x10d960
// body: available
// range: 0x10d960-0x10da5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010d960(long param_1,long param_2,short param_3,ulong param_4,char *param_5)

{
  void *__ptr;
  size_t sVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((param_5 == (char *)0x0 || param_2 == 0) || (param_3 != 1)) {
    uVar3 = 0x12;
  }
  else if ((param_4 & 1) == 0) {
    __ptr = malloc(0x20);
    if (__ptr != (void *)0x0) {
      zip_error_init();
      *(undefined8 *)((long)__ptr + 0x10) = 0x2345678912345678;
      *(undefined4 *)((long)__ptr + 0x18) = 0x34567890;
      sVar1 = strlen(param_5);
      FUN_0010d6cc(__ptr,0,param_5,sVar1,1);
      lVar2 = FUN_0010d5d8(param_1,param_2,FUN_0010d7c0,__ptr);
      if (lVar2 == 0) {
        free(__ptr);
        return 0;
      }
      return lVar2;
    }
    uVar3 = 0xe;
  }
  else {
    uVar3 = 0x18;
  }
  zip_error_set(param_1 + 0x10,uVar3,0);
  return 0;
}

