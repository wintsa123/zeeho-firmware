// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001d4cb0
// address: 0x1d4cb0
// body: available
// range: 0x1d4cb0-0x1d4db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d4cb0(void *param_1,long param_2,ulong param_3)

{
  undefined1 *__src;
  long extraout_x10;
  ulong uVar1;
  undefined1 auStack_70 [56];
  undefined1 auStack_38 [56];
  
  if (param_3 == 0) {
    memcpy(param_1,&DAT_002b1570,0x38);
  }
  else {
    uVar1 = (param_3 / 0x38) * 0x38;
    if (param_3 == uVar1) {
      uVar1 = param_3 - 0x38;
    }
    __src = auStack_70;
    FUN_001d49dc(__src,param_2 + uVar1,param_3 - uVar1);
    if (extraout_x10 == 0x38) {
      FUN_001d4bb8(param_1,__src,&DAT_002b15a8);
    }
    else {
      while (uVar1 != 0) {
        uVar1 = uVar1 - 0x38;
        FUN_001d4ab8(__src,__src,&DAT_002b1538);
        FUN_001d4c24(auStack_38,param_2 + uVar1);
        FUN_001d4be4(__src,__src,auStack_38);
      }
      memcpy(param_1,__src,0x38);
      FUN_001d4ca8(__src);
      __src = auStack_38;
    }
    FUN_001d4ca8(__src);
  }
  return;
}

