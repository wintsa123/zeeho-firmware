// 功能：功能未能确认；可见对 CRYPTO_zalloc、CRYPTO_secure_zalloc 的调用。
// rea decompile_all
// name: FUN_00249b6c
// address: 0x249b6c
// body: available
// range: 0x249b6c-0x249ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00249b6c(int param_1,undefined4 param_2,undefined4 param_3,long param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    lVar2 = CRYPTO_zalloc(0x168,"crypto/rand/drbg_lib.c",0xc0);
    uVar4 = 0;
    if (lVar2 == 0) goto LAB_00249bac;
  }
  else {
    lVar2 = CRYPTO_secure_zalloc(0x168,"crypto/rand/drbg_lib.c",0xc0);
    if (lVar2 == 0) {
LAB_00249bac:
      ERR_put_error(0x24,0x6d,0x41,"crypto/rand/drbg_lib.c",0xc3);
      return 0;
    }
    iVar1 = CRYPTO_secure_allocated();
    uVar4 = (uint)(iVar1 != 0);
  }
  *(long *)(lVar2 + 8) = param_4;
  *(uint *)(lVar2 + 0x10) = uVar4;
  *(undefined4 *)(lVar2 + 0x18) = DAT_003120c0;
  *(code **)(lVar2 + 0x148) = FUN_0024a960;
  *(undefined1 **)(lVar2 + 0x150) = &LAB_0024a32c;
  if (param_4 == 0) {
    *(code **)(lVar2 + 0x158) = FUN_0024a7bc;
    *(undefined1 **)(lVar2 + 0x160) = &LAB_0024a354;
    uVar3 = DAT_0030dfe0;
    *(undefined4 *)(lVar2 + 0x74) = DAT_0030dfd4;
  }
  else {
    *(undefined4 *)(lVar2 + 0x74) = DAT_0030dfd8;
    uVar3 = DAT_0030dfe8;
  }
  *(undefined8 *)(lVar2 + 0x80) = uVar3;
  iVar1 = RAND_DRBG_set(lVar2,param_2,param_3);
  if (iVar1 != 0) {
    if (param_4 == 0) {
      return lVar2;
    }
    FUN_00249b44(param_4);
    if (*(int *)(lVar2 + 0x30) <= *(int *)(param_4 + 0x30)) {
      FUN_00249b58(param_4);
      return lVar2;
    }
    FUN_00249b58(param_4);
    ERR_put_error(0x24,0x6d,0x83,"crypto/rand/drbg_lib.c",0xec);
  }
  RAND_DRBG_free(lVar2);
  return 0;
}

