// 功能：功能未能确认；可见对 calloc、strdup 的调用。
// rea decompile_all
// name: FUN_0011f8d8
// address: 0x11f8d8
// body: available
// range: 0x11f8d8-0x11f9a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011f8d8(undefined4 param_1,char *param_2)

{
  undefined4 *__key;
  byte *pbVar1;
  void *pvVar2;
  uint uVar3;
  long *plVar4;
  
  __key = calloc(1,0x20);
  if (__key != (undefined4 *)0x0) {
    *__key = param_1;
    pbVar1 = (byte *)strdup(param_2);
    *(byte **)(__key + 2) = pbVar1;
    uVar3 = 0x1505;
    while( true ) {
      if (*pbVar1 == 0) break;
      uVar3 = (uint)*pbVar1 + uVar3 * 0x21;
      pbVar1 = pbVar1 + 1;
    }
    uVar3 = uVar3 & 0xff;
    plVar4 = (long *)(&DAT_0016c0e8)[(long)(int)uVar3 * 2];
    *plVar4 = (long)(__key + 4);
    (&DAT_0016c0e8)[(long)(int)uVar3 * 2] = __key + 4;
    *(undefined8 **)(__key + 4) = &DAT_0016c0e0 + (ulong)uVar3 * 2;
    *(long **)(__key + 6) = plVar4;
    pvVar2 = tsearch(__key,(void **)&DAT_0016c0d0,(__compar_fn_t)&LAB_0011f838);
    if (pvVar2 != (void *)0x0) {
      return 0;
    }
    free(*(void **)(__key + 2));
    free(__key);
  }
  return 0xfffffffb;
}

