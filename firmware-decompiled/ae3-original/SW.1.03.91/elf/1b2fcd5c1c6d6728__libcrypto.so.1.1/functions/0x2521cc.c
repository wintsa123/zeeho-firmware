// 功能：功能未能确认；可见对 EVP_sha1、EVP_MD_size 的调用。
// rea decompile_all
// name: RSA_padding_add_PKCS1_OAEP_mgf1
// address: 0x2521cc
// body: available
// range: 0x2521cc-0x252433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
RSA_padding_add_PKCS1_OAEP_mgf1
          (undefined1 *param_1,int param_2,void *param_3,uint param_4,void *param_5,int param_6,
          EVP_MD *param_7,EVP_MD *param_8)

{
  uchar *md;
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  uchar *mask;
  byte local_40 [64];
  
  param_2 = param_2 + -1;
  if (param_7 == (EVP_MD *)0x0) {
    param_7 = EVP_sha1();
  }
  if (param_8 == (EVP_MD *)0x0) {
    param_8 = param_7;
  }
  iVar1 = EVP_MD_size(param_7);
  iVar4 = param_2 + iVar1 * -2;
  if (iVar4 <= (int)param_4) {
    iVar1 = 0x3e;
    iVar4 = 0x6e;
LAB_00252248:
    ERR_put_error(4,0x9a,iVar4,"crypto/rsa/rsa_oaep.c",iVar1);
    return 0;
  }
  if (param_2 <= iVar1 * 2) {
    iVar1 = 0x44;
    iVar4 = 0x78;
    goto LAB_00252248;
  }
  lVar6 = (long)iVar1;
  *param_1 = 0;
  md = param_1 + lVar6 + 1;
  iVar2 = EVP_Digest(param_5,(long)param_6,md,(uint *)0x0,param_7,(ENGINE *)0x0);
  if (iVar2 == 0) {
LAB_002522cc:
    iVar4 = 0;
    mask = (uchar *)0x0;
  }
  else {
    iVar2 = (param_2 - param_4) + iVar1 * -2;
    memset(md + lVar6,0,(long)(iVar2 + -1));
    md[(long)(iVar2 + iVar1) + -1] = '\x01';
    memcpy(md + (((long)param_2 - (long)(int)param_4) - lVar6),param_3,(ulong)param_4);
    iVar2 = RAND_bytes(param_1 + 1,iVar1);
    if (iVar2 < 1) goto LAB_002522cc;
    iVar4 = iVar4 + iVar1;
    mask = CRYPTO_malloc(iVar4,"crypto/rsa/rsa_oaep.c",0x55);
    if (mask == (uchar *)0x0) {
      ERR_put_error(4,0x9a,0x41,"crypto/rsa/rsa_oaep.c",0x57);
    }
    else {
      iVar2 = PKCS1_MGF1(mask,(long)iVar4,param_1 + 1,lVar6,param_8);
      if (-1 < iVar2) {
        for (lVar3 = 0; (int)lVar3 < iVar4; lVar3 = lVar3 + 1) {
          md[lVar3] = md[lVar3] ^ mask[lVar3];
        }
        iVar2 = PKCS1_MGF1(local_40,lVar6,md,(long)iVar4,param_8);
        if (-1 < iVar2) {
          for (lVar6 = 0; (int)lVar6 < iVar1; lVar6 = lVar6 + 1) {
            param_1[lVar6 + 1] = param_1[lVar6 + 1] ^ local_40[lVar6];
          }
          uVar5 = 1;
          goto LAB_002523dc;
        }
      }
    }
  }
  uVar5 = 0;
LAB_002523dc:
  OPENSSL_cleanse(local_40,0x40);
  CRYPTO_clear_free(mask,(long)iVar4,"crypto/rsa/rsa_oaep.c",0x68);
  return uVar5;
}

