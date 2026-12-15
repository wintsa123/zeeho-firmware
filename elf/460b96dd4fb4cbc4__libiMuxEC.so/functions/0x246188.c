// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_iv_length、OpenSSLDie 的调用。
// rea decompile_all
// name: FUN_00246188
// address: 0x246188
// body: available
// range: 0x246188-0x2462db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00246188(EVP_CIPHER_CTX *param_1,ASN1_TYPE *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int keylen;
  long local_18;
  uchar auStack_10 [16];
  
  uVar1 = 0;
  local_18 = 0;
  if (param_2 != (ASN1_TYPE *)0x0) {
    uVar1 = EVP_CIPHER_CTX_iv_length(param_1);
    if (0x10 < uVar1) {
      OpenSSLDie("e_rc2.c",0xb3,"l <= sizeof(iv)");
    }
    uVar2 = ASN1_TYPE_get_int_octetstring(param_2,&local_18,auStack_10,uVar1);
    if (uVar1 == uVar2) {
      iVar3 = (int)local_18;
      if (iVar3 == 0x3a) {
        keylen = 0x10;
        iVar3 = 0x80;
      }
      else if (iVar3 == 0x78) {
        keylen = 8;
        iVar3 = 0x40;
      }
      else {
        if (iVar3 != 0xa0) {
          ERR_put_error(6,0x6d,0x6c,"e_rc2.c",0xa4);
          return 0xffffffff;
        }
        keylen = 5;
        iVar3 = 0x28;
      }
      if (((int)uVar1 < 1) ||
         (iVar4 = EVP_CipherInit_ex(param_1,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,auStack_10,
                                    -1), iVar4 != 0)) {
        EVP_CIPHER_CTX_ctrl(param_1,3,iVar3,(void *)0x0);
        EVP_CIPHER_CTX_set_key_length(param_1,keylen);
        return uVar1;
      }
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

