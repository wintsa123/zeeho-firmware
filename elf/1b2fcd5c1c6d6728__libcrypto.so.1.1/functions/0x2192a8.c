// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_key_length 的调用。
// rea decompile_all
// name: FUN_002192a8
// address: 0x2192a8
// body: available
// range: 0x2192a8-0x2193c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002192a8(EVP_CIPHER_CTX *param_1,uchar *param_2,void *param_3)

{
  int iVar1;
  AES_KEY *key;
  void *__dest;
  code *pcVar2;
  
  key = (AES_KEY *)EVP_CIPHER_CTX_get_cipher_data();
  if (param_3 != (void *)0x0 || param_2 != (uchar *)0x0) {
    if (param_2 != (uchar *)0x0) {
      if ((DAT_0030ed48 >> 2 & 1) == 0) {
        if ((DAT_0030ed48 & 1) == 0) {
          iVar1 = EVP_CIPHER_CTX_key_length(param_1);
          AES_set_encrypt_key(param_2,iVar1 << 3,key);
          pcVar2 = AES_encrypt;
        }
        else {
          iVar1 = EVP_CIPHER_CTX_key_length(param_1);
          FUN_00179e30(param_2,iVar1 << 3,key);
          pcVar2 = FUN_001796b0;
        }
      }
      else {
        iVar1 = EVP_CIPHER_CTX_key_length(param_1);
        FUN_00178880(param_2,iVar1 << 3,key);
        pcVar2 = (code *)&LAB_00178b20;
      }
      CRYPTO_ccm128_init(key[1].rd_key + 9,key[1].rd_key[6],key[1].rd_key[5],key,pcVar2);
      key[1].rd_key[0x17] = 0;
      key[1].rd_key[0x18] = 0;
      key[1].rd_key[1] = 1;
    }
    if (param_3 != (void *)0x0) {
      __dest = (void *)EVP_CIPHER_CTX_iv_noconst(param_1);
      memcpy(__dest,param_3,(long)(int)(0xf - key[1].rd_key[5]));
      key[1].rd_key[2] = 1;
    }
  }
  return 1;
}

