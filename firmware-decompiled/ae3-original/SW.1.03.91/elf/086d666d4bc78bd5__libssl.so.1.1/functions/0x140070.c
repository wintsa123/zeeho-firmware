// 功能：功能未能确认；可见对 CRYPTO_malloc、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_00140070
// address: 0x140070
// body: available
// range: 0x140070-0x1401a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00140070(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 *ptr;
  undefined8 *ptr_00;
  
  ptr = CRYPTO_malloc(0x18,"ssl/statem/extensions_cust.c",0x1a0);
  ptr_00 = CRYPTO_malloc(0x10,"ssl/statem/extensions_cust.c",0x1a2);
  if (ptr == (undefined8 *)0x0 || ptr_00 == (undefined8 *)0x0) {
    iVar1 = 0;
    CRYPTO_free(ptr);
    CRYPTO_free(ptr_00);
  }
  else {
    *ptr = param_6;
    ptr[1] = param_4;
    ptr[2] = param_5;
    *ptr_00 = param_8;
    ptr_00[1] = param_7;
    iVar1 = FUN_0013ff00(param_1,param_2,param_3,0x1d0,&LAB_0013f7dc,&LAB_0013f804,ptr,&LAB_0013f81c
                         ,ptr_00);
    if (iVar1 == 0) {
      CRYPTO_free(ptr);
      CRYPTO_free(ptr_00);
    }
  }
  return iVar1;
}

