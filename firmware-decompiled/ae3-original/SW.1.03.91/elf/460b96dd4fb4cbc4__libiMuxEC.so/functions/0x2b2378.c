// 功能：功能未能确认；可见对 EC_KEY_get_key_method_data、CRYPTO_malloc 的调用。
// rea decompile_all
// name: ecdh_check
// address: 0x2b2378
// body: available
// range: 0x2b2378-0x2b254f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * ecdh_check(EC_KEY *param_1)

{
  CRYPTO_EX_DATA *ad;
  undefined8 *puVar1;
  undefined8 *ptr;
  ECDH_METHOD *pEVar2;
  ENGINE *e;
  
  puVar1 = EC_KEY_get_key_method_data(param_1,FUN_002b22a0,FUN_002b2228,FUN_002b2228);
  if (puVar1 == (undefined8 *)0x0) {
    ptr = CRYPTO_malloc(0x30,"ech_lib.c",0x8c);
    if (ptr != (undefined8 *)0x0) {
      *ptr = 0;
      pEVar2 = ECDH_get_default_method();
      ptr[1] = 0;
      ptr[3] = pEVar2;
      e = ENGINE_get_default_ECDH();
      ptr[1] = e;
      if (e == (ENGINE *)0x0) {
        pEVar2 = (ECDH_METHOD *)ptr[3];
      }
      else {
        pEVar2 = ENGINE_get_ECDH(e);
        ptr[3] = pEVar2;
        if (pEVar2 == (ECDH_METHOD *)0x0) {
          ERR_put_error(0x2b,0x65,0x26,"ech_lib.c",0x9c);
          ENGINE_finish((ENGINE *)ptr[1]);
          CRYPTO_free(ptr);
          return (undefined8 *)0x0;
        }
      }
      ad = (CRYPTO_EX_DATA *)(ptr + 4);
      *(undefined4 *)(ptr + 2) = *(undefined4 *)(pEVar2 + 0x10);
      CRYPTO_new_ex_data(0xd,ptr,ad);
      puVar1 = EC_KEY_insert_key_method_data(param_1,ptr,FUN_002b22a0,FUN_002b2228,FUN_002b2228);
      if (puVar1 == (undefined8 *)0x0) {
        puVar1 = EC_KEY_get_key_method_data(param_1,FUN_002b22a0,FUN_002b2228,FUN_002b2228);
        if (ptr == puVar1) {
          return ptr;
        }
        if ((ENGINE *)ptr[1] != (ENGINE *)0x0) {
          ENGINE_finish((ENGINE *)ptr[1]);
        }
        CRYPTO_free_ex_data(0xd,ptr,ad);
        puVar1 = (undefined8 *)0x0;
      }
      else {
        if ((ENGINE *)ptr[1] != (ENGINE *)0x0) {
          ENGINE_finish((ENGINE *)ptr[1]);
        }
        CRYPTO_free_ex_data(0xd,ptr,ad);
      }
      OPENSSL_cleanse(ptr,0x30);
      CRYPTO_free(ptr);
      return puVar1;
    }
    ERR_put_error(0x2b,0x65,0x41,"ech_lib.c",0x8e);
  }
  return puVar1;
}

