// 功能：功能未能确认；可见对 EVP_MD_CTX_init、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00248074
// address: 0x248074
// body: available
// range: 0x248074-0x248077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00248074(EVP_CIPHER_CTX *param_1,char *param_2,int param_3,int *param_4,EVP_CIPHER *param_5,
            EVP_MD *param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  PBEPARAM *a;
  long lVar6;
  uchar *d;
  size_t sVar7;
  undefined8 uVar8;
  uchar *puStack_c8;
  uchar auStack_c0 [16];
  EVP_MD_CTX EStack_b0;
  uchar auStack_80 [64];
  uchar auStack_40 [64];
  
  EVP_MD_CTX_init(&EStack_b0);
  if (((param_4 == (int *)0x0) || (*param_4 != 0x10)) ||
     (piVar5 = *(int **)(param_4 + 2), piVar5 == (int *)0x0)) {
    ERR_put_error(6,0x75,0x72,"p5_crpt.c",0x5d);
    return 0;
  }
  puStack_c8 = *(uchar **)(piVar5 + 2);
  a = d2i_PBEPARAM((PBEPARAM **)0x0,&puStack_c8,(long)*piVar5);
  if (a == (PBEPARAM *)0x0) {
    ERR_put_error(6,0x75,0x72,"p5_crpt.c",99);
    return 0;
  }
  iVar4 = 1;
  if (a->iter != (ASN1_INTEGER *)0x0) {
    lVar6 = ASN1_INTEGER_get(a->iter);
    iVar4 = (int)lVar6;
  }
  iVar2 = a->salt->length;
  d = a->salt->data;
  if (param_2 == (char *)0x0) {
    param_3 = 0;
  }
  else if (param_3 == -1) {
    sVar7 = strlen(param_2);
    param_3 = (int)sVar7;
  }
  iVar1 = EVP_DigestInit_ex(&EStack_b0,param_6,(ENGINE *)0x0);
  if (((iVar1 != 0) && (iVar1 = EVP_DigestUpdate(&EStack_b0,param_2,(long)param_3), iVar1 != 0)) &&
     (iVar2 = EVP_DigestUpdate(&EStack_b0,d,(long)iVar2), iVar2 != 0)) {
    PBEPARAM_free(a);
    iVar2 = EVP_DigestFinal_ex(&EStack_b0,auStack_80,(uint *)0x0);
    if (iVar2 != 0) {
      iVar2 = EVP_MD_size(param_6);
      if (iVar2 < 0) {
        return 0;
      }
      if (1 < iVar4) {
        iVar1 = 1;
        do {
          iVar1 = iVar1 + 1;
          iVar3 = EVP_DigestInit_ex(&EStack_b0,param_6,(ENGINE *)0x0);
          if (((iVar3 == 0) ||
              (iVar3 = EVP_DigestUpdate(&EStack_b0,auStack_80,(long)iVar2), iVar3 == 0)) ||
             (iVar3 = EVP_DigestFinal_ex(&EStack_b0,auStack_80,(uint *)0x0), iVar3 == 0))
          goto LAB_00248190;
        } while (iVar4 != iVar1);
      }
      iVar4 = EVP_CIPHER_key_length(param_5);
      if (0x40 < iVar4) {
        OpenSSLDie("p5_crpt.c",0x87,"EVP_CIPHER_key_length(cipher) <= (int)sizeof(md_tmp)");
      }
      iVar4 = EVP_CIPHER_key_length(param_5);
      memcpy(auStack_40,auStack_80,(long)iVar4);
      iVar4 = EVP_CIPHER_iv_length(param_5);
      if (0x10 < iVar4) {
        OpenSSLDie("p5_crpt.c",0x89,"EVP_CIPHER_iv_length(cipher) <= 16");
      }
      iVar4 = EVP_CIPHER_iv_length(param_5);
      iVar2 = EVP_CIPHER_iv_length(param_5);
      memcpy(auStack_c0,auStack_80 + (0x10 - iVar4),(long)iVar2);
      iVar4 = EVP_CipherInit_ex(param_1,param_5,(ENGINE *)0x0,auStack_40,auStack_c0,param_7);
      if (iVar4 != 0) {
        OPENSSL_cleanse(auStack_80,0x40);
        uVar8 = 1;
        OPENSSL_cleanse(auStack_40,0x40);
        OPENSSL_cleanse(auStack_c0,0x10);
        goto LAB_00248194;
      }
    }
  }
LAB_00248190:
  uVar8 = 0;
LAB_00248194:
  EVP_MD_CTX_cleanup(&EStack_b0);
  return uVar8;
}

