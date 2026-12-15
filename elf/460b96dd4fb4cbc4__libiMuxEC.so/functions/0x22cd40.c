// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_malloc 的调用。
// rea decompile_all
// name: EC_GROUP_new
// address: 0x22cd40
// body: available
// range: 0x22cd40-0x22ce4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EC_GROUP * EC_GROUP_new(EC_METHOD *meth)

{
  int iVar1;
  EC_GROUP *ptr;
  code *pcVar2;
  
  if (meth == (EC_METHOD *)0x0) {
    ptr = (EC_GROUP *)0x0;
    ERR_put_error(0x10,0x6c,0x6c,"ec_lib.c",0x54);
  }
  else if (*(long *)(meth + 8) == 0) {
    ptr = (EC_GROUP *)0x0;
    ERR_put_error(0x10,0x6c,0x42,"ec_lib.c",0x58);
  }
  else {
    ptr = CRYPTO_malloc(0xf0,"ec_lib.c",0x5c);
    if (ptr == (EC_GROUP *)0x0) {
      ERR_put_error(0x10,0x6c,0x41,"ec_lib.c",0x5e);
    }
    else {
      *(EC_METHOD **)ptr = meth;
      *(undefined8 *)(ptr + 8) = 0;
      *(undefined8 *)(ptr + 0x60) = 0;
      *(undefined8 *)(ptr + 0xe8) = 0;
      BN_init((BIGNUM *)(ptr + 0x10));
      BN_init((BIGNUM *)(ptr + 0x28));
      pcVar2 = *(code **)(meth + 8);
      *(undefined4 *)(ptr + 0x48) = 4;
      *(undefined8 *)(ptr + 0x50) = 0;
      *(undefined8 *)(ptr + 0x58) = 0;
      *(undefined8 *)(ptr + 0x40) = 0x8000000000000000;
      iVar1 = (*pcVar2)(ptr);
      if (iVar1 == 0) {
        CRYPTO_free(ptr);
        ptr = (EC_GROUP *)0x0;
      }
    }
  }
  return ptr;
}

