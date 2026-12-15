// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_get_cipher_data、memcpy 的调用。
// rea decompile_all
// name: FUN_00219a4c
// address: 0x219a4c
// body: available
// range: 0x219a4c-0x219c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00219a4c(EVP_CIPHER_CTX *param_1,uchar *param_2,void *param_3)

{
  AES_KEY *key;
  int iVar1;
  AES_KEY *key_00;
  undefined8 uVar2;
  code *pcVar3;
  code *pcVar4;
  
  key_00 = (AES_KEY *)EVP_CIPHER_CTX_get_cipher_data();
  if (param_3 == (void *)0x0 && param_2 == (uchar *)0x0) {
    return 1;
  }
  if (param_2 == (uchar *)0x0) {
    if (key_00[2].rd_key[2] == 0) {
      memcpy(*(void **)(key_00[2].rd_key + 0x30),param_3,(long)(int)key_00[3].rd_key[3]);
    }
    else {
      CRYPTO_ocb128_setiv(key_00[2].rd_key + 4,param_3,(long)(int)key_00[3].rd_key[3],
                          (long)(int)key_00[3].rd_key[4]);
    }
    key_00[2].rd_key[3] = 1;
    return 1;
  }
  key = (AES_KEY *)(key_00[1].rd_key + 1);
  if ((DAT_0030ed48 >> 2 & 1) == 0) {
    if ((DAT_0030ed48 & 1) == 0) {
      iVar1 = EVP_CIPHER_CTX_key_length(param_1);
      AES_set_encrypt_key(param_2,iVar1 << 3,key_00);
      iVar1 = EVP_CIPHER_CTX_key_length(param_1);
      AES_set_decrypt_key(param_2,iVar1 << 3,key);
      pcVar4 = AES_decrypt;
      pcVar3 = AES_encrypt;
    }
    else {
      iVar1 = EVP_CIPHER_CTX_key_length(param_1);
      FUN_00179e30(param_2,iVar1 << 3,key_00);
      iVar1 = EVP_CIPHER_CTX_key_length(param_1);
      FUN_00179e70(param_2,iVar1 << 3,key);
      pcVar4 = FUN_00179960;
      pcVar3 = FUN_001796b0;
    }
  }
  else {
    iVar1 = EVP_CIPHER_CTX_key_length(param_1);
    FUN_00178880(param_2,iVar1 << 3,key_00);
    iVar1 = EVP_CIPHER_CTX_key_length(param_1);
    FUN_00178aa0(param_2,iVar1 << 3,key);
    pcVar4 = (code *)&LAB_00178b80;
    pcVar3 = (code *)&LAB_00178b20;
  }
  iVar1 = CRYPTO_ocb128_init(key_00[2].rd_key + 4,key_00,key,pcVar3,pcVar4,0);
  if (iVar1 == 0) {
LAB_00219b34:
    uVar2 = 0;
  }
  else {
    if ((param_3 != (void *)0x0) ||
       ((key_00[2].rd_key[3] != 0 &&
        (param_3 = *(void **)(key_00[2].rd_key + 0x30), param_3 != (void *)0x0)))) {
      iVar1 = CRYPTO_ocb128_setiv(key_00[2].rd_key + 4,param_3,(long)(int)key_00[3].rd_key[3],
                                  (long)(int)key_00[3].rd_key[4]);
      if (iVar1 != 1) goto LAB_00219b34;
      key_00[2].rd_key[3] = 1;
    }
    uVar2 = 1;
    key_00[2].rd_key[2] = 1;
  }
  return uVar2;
}

