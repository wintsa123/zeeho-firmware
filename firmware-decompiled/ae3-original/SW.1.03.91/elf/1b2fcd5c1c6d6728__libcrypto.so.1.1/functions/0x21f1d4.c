// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_encrypting 的调用。
// rea decompile_all
// name: FUN_0021f1d4
// address: 0x21f1d4
// body: available
// range: 0x21f1d4-0x21f38b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021f1d4(undefined8 param_1,uchar *param_2,uchar *param_3,size_t param_4)

{
  MD5_CTX *c;
  uchar *md;
  int iVar1;
  RC4_KEY *key;
  size_t len;
  undefined8 uVar2;
  uchar auStack_10 [16];
  
  key = (RC4_KEY *)EVP_CIPHER_CTX_get_cipher_data();
  len = *(size_t *)(key->data + 0x84);
  if ((len == 0xffffffffffffffff) || (len + 0x10 == param_4)) {
    c = (MD5_CTX *)(key->data + 0x6d);
    iVar1 = EVP_CIPHER_CTX_encrypting(param_1);
    if (iVar1 == 0) {
      RC4(key,param_4,param_3,param_2);
      if (len == 0xffffffffffffffff) {
        MD5_Update(c,param_2,param_4);
      }
      else {
        MD5_Update(c,param_2,len);
        MD5_Final(auStack_10,c);
        memcpy(c,key->data + 0x56,0x5c);
        MD5_Update(c,auStack_10,0x10);
        MD5_Final(auStack_10,c);
        iVar1 = CRYPTO_memcmp(param_2 + len,auStack_10,0x10);
        if (iVar1 != 0) {
          return 0;
        }
      }
    }
    else {
      if (len == 0xffffffffffffffff) {
        len = param_4;
      }
      MD5_Update(c,param_3,len);
      if (len != param_4) {
        if (param_3 != param_2) {
          memcpy(param_2,param_3,len);
        }
        md = param_2 + len;
        MD5_Final(md,c);
        memcpy(c,key->data + 0x56,0x5c);
        MD5_Update(c,md,0x10);
        MD5_Final(md,c);
        len = param_4;
        param_3 = param_2;
      }
      RC4(key,len,param_3,param_2);
    }
    uVar2 = 1;
    key->data[0x84] = 0xffffffff;
    key->data[0x85] = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

