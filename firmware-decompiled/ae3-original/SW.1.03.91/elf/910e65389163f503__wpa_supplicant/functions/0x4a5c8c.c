// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_004a5c8c
// address: 0x4a5c8c
// body: available
// range: 0x4a5c8c-0x4a5dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004a5c8c(long param_1)

{
  undefined4 uVar1;
  long *__ptr;
  char *pcVar2;
  long lVar3;
  
  __ptr = (long *)FUN_0041b438(200);
  if (__ptr == (long *)0x0) {
    pcVar2 = "Failed to allocate EAPOL context.";
  }
  else {
    __ptr[6] = param_1;
    __ptr[7] = (long)FUN_004a52b8;
    __ptr[8] = (long)FUN_004a566c;
    __ptr[9] = (long)FUN_004a49e0;
    __ptr[10] = (long)FUN_004a5310;
    __ptr[0xb] = (long)&LAB_004a4ea0;
    __ptr[0xc] = (long)&LAB_004a4e98;
    lVar3 = *(long *)(param_1 + 0xe0);
    *__ptr = param_1;
    *(undefined4 *)(__ptr + 1) = 0;
    __ptr[0xd] = *(long *)(lVar3 + 0x50);
    __ptr[0xe] = *(long *)(lVar3 + 0x58);
    __ptr[0xf] = *(long *)(lVar3 + 0x60);
    uVar1 = *(undefined4 *)(lVar3 + 0x354);
    __ptr[0x10] = *(long *)(lVar3 + 0x68);
    __ptr[0x11] = *(long *)(param_1 + 0x410);
    __ptr[0x12] = (long)FUN_004a5bdc;
    __ptr[0x13] = (long)&LAB_004a5170;
    *(undefined4 *)(__ptr + 0x15) = uVar1;
    __ptr[0x16] = (long)&LAB_004a4cb0;
    __ptr[2] = (long)&LAB_004a4cbc;
    __ptr[0x14] = (long)&DAT_004a4cb4;
    __ptr[0x17] = (long)&LAB_004a4cac;
    __ptr[0x18] = (long)FUN_004a4bb0;
    __ptr[3] = param_1;
    __ptr[4] = param_1;
    lVar3 = FUN_0045b4ec();
    *(long *)(param_1 + 600) = lVar3;
    if (lVar3 != 0) {
      return 0;
    }
    free(__ptr);
    pcVar2 = "Failed to initialize EAPOL state machines.";
  }
  FUN_004161dc(5,pcVar2);
  return 0xffffffff;
}

