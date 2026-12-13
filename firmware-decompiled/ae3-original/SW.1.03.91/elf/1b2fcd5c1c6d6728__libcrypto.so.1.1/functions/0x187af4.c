// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_cipher、ERR_put_error 的调用。
// rea decompile_all
// name: PKCS5_v2_scrypt_keyivgen
// address: 0x187af4
// body: available
// range: 0x187af4-0x187cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS5_v2_scrypt_keyivgen
              (EVP_CIPHER_CTX *param_1,undefined8 param_2,int param_3,undefined8 param_4,
              undefined8 param_5,undefined8 param_6,int param_7)

{
  int iVar1;
  int iVar2;
  EVP_CIPHER *pEVar3;
  int line;
  undefined8 *puVar4;
  size_t len;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  size_t local_40 [8];
  
  pEVar3 = EVP_CIPHER_CTX_cipher(param_1);
  if (pEVar3 == (EVP_CIPHER *)0x0) {
    puVar4 = (undefined8 *)0x0;
    ERR_put_error(6,0xb4,0x83,"crypto/asn1/p5_scrypt.c",0xe0);
  }
  else {
    puVar4 = (undefined8 *)ASN1_TYPE_unpack_sequence(SCRYPT_PARAMS_it,param_4);
    if (puVar4 != (undefined8 *)0x0) {
      iVar1 = EVP_CIPHER_CTX_key_length(param_1);
      len = (size_t)iVar1;
      if ((puVar4[4] == 0) ||
         ((iVar1 = ASN1_INTEGER_get_uint64(local_40), iVar1 != 0 && (local_40[0] == len)))) {
        iVar1 = ASN1_INTEGER_get_uint64(&local_48,puVar4[1]);
        if ((iVar1 == 0) ||
           ((iVar1 = ASN1_INTEGER_get_uint64(&uStack_50,puVar4[2]), iVar1 == 0 ||
            (iVar1 = ASN1_INTEGER_get_uint64(&local_58,puVar4[3]), iVar1 == 0)))) {
LAB_00187c20:
          line = 0x100;
          iVar2 = 0xab;
          goto LAB_00187bec;
        }
        iVar1 = EVP_PBE_scrypt(0,0,0,0,local_48,uStack_50,local_58,0,0,0);
        if (iVar1 == 0) goto LAB_00187c20;
        iVar2 = EVP_PBE_scrypt(param_2,(long)param_3,*(undefined8 *)((int *)*puVar4 + 2),
                               (long)*(int *)*puVar4,local_48,uStack_50,local_58,0,local_40,len);
        iVar1 = 0;
        if (iVar2 != 0) {
          iVar1 = EVP_CipherInit_ex(param_1,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)local_40,
                                    (uchar *)0x0,param_7);
        }
      }
      else {
        line = 0xf6;
        iVar2 = 0x7b;
LAB_00187bec:
        iVar1 = 0;
        ERR_put_error(6,0xb4,iVar2,"crypto/asn1/p5_scrypt.c",line);
      }
      if (len != 0) {
        OPENSSL_cleanse(local_40,len);
      }
      goto LAB_00187b50;
    }
    ERR_put_error(6,0xb4,0x72,"crypto/asn1/p5_scrypt.c",0xe9);
  }
  iVar1 = 0;
LAB_00187b50:
  SCRYPT_PARAMS_free(puVar4);
  return iVar1;
}

