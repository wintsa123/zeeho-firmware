// 功能：功能未能确认；可见对 dbgprintf、es_str2cstr 的调用。
// rea decompile_all
// name: nvlstPrint
// address: 0x4564f0
// body: available
// range: 0x4564f0-0x4565cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nvlstPrint(long *param_1)

{
  void *__ptr;
  undefined8 uVar1;
  void *__ptr_00;
  
  dbgprintf("nvlst %p:\n",param_1);
  for (; param_1 != (long *)0x0; param_1 = (long *)*param_1) {
    __ptr = (void *)es_str2cstr(param_1[1],0);
    if (*(char *)(param_1 + 3) == 'A') {
      dbgprintf("\tname: \'%s\':\n",__ptr);
      FUN_00456464(param_1[2],5);
    }
    else if (*(char *)(param_1 + 3) == 'S') {
      __ptr_00 = (void *)es_str2cstr(param_1[2],0);
      dbgprintf("\tname: \'%s\', value \'%s\'\n",__ptr,__ptr_00);
      free(__ptr_00);
    }
    else {
      uVar1 = FUN_004503c8();
      dbgprintf("nvlstPrint: unknown type \'%s\'\n",uVar1);
    }
    free(__ptr);
  }
  return;
}

