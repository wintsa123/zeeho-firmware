// 功能：功能未能确认；可见对 dbgoprint、lseek64 的调用。
// rea decompile_all
// name: FUN_00133584
// address: 0x133584
// body: available
// range: 0x133584-0x1336a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00133584(long param_1)

{
  undefined8 uVar1;
  __off64_t _Var2;
  __off64_t __offset;
  undefined1 uStack_1;
  
  __offset = *(__off64_t *)(param_1 + 0x48);
  if ((*(long *)(param_1 + 0x198) == 0) || (*(int *)(param_1 + 0x24) != 1)) {
    if (*(int *)(param_1 + 0x74) == -1) {
      uVar1 = FUN_00131a34(param_1);
    }
    else {
      uVar1 = FUN_00132590(param_1,0);
    }
    if ((int)uVar1 == 0) {
      if (Debug != 0) {
        dbgoprint(param_1,"file %d seek, pos %llu\n",*(undefined4 *)(param_1 + 0x74),__offset);
      }
      _Var2 = lseek64(*(int *)(param_1 + 0x74),__offset,0);
      if (__offset == _Var2) {
        *(__off64_t *)(param_1 + 0x48) = __offset;
        *(undefined8 *)(param_1 + 0xa0) = 0;
LAB_0013364c:
        uVar1 = 0;
      }
      else {
        if (Debug != 0) {
          dbgprintf("strmSeek: error %lld seeking to offset %lld\n",_Var2,__offset);
        }
        uVar1 = 0xfffff815;
      }
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x48) = 0;
    if (Debug != 0) {
      dbgoprint(param_1,"encrypted, doing skip read of %lld bytes\n",__offset);
    }
    do {
      if (__offset == *(long *)(param_1 + 0x48)) goto LAB_0013364c;
      uVar1 = FUN_001332d0(param_1,&uStack_1);
    } while ((int)uVar1 == 0);
  }
  return uVar1;
}

