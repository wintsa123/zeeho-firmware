// 功能：功能未能确认；可见对 CRYPTO_free、CRYPTO_memdup 的调用。
// rea decompile_all
// name: FUN_0013f540
// address: 0x13f540
// body: available
// range: 0x13f540-0x13f5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013f540(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_10;
  long local_8;
  
  iVar1 = FUN_0013c9ec(param_2,&local_10);
  if (iVar1 == 0) {
LAB_0013f5b4:
    FUN_0014345c(param_1,0x32,0x216,0x9f,"ssl/statem/extensions_clnt.c",0x76a);
    uVar3 = 0;
  }
  else {
    CRYPTO_free(*(void **)(param_1 + 0x700));
    *(undefined8 *)(param_1 + 0x700) = 0;
    *(undefined8 *)(param_1 + 0x708) = 0;
    if (local_8 != 0) {
      lVar2 = CRYPTO_memdup(local_10,local_8,"ssl/statem/../packet_locl.h",0x1ad);
      *(long *)(param_1 + 0x700) = lVar2;
      if (lVar2 == 0) goto LAB_0013f5b4;
      *(long *)(param_1 + 0x708) = local_8;
    }
    uVar3 = 1;
  }
  return uVar3;
}

