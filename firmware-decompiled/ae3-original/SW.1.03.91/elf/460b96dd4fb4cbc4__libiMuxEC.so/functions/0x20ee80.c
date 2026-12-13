// 功能：功能未能确认；可见对 OpenSSLDie、CRYPTO_malloc 的调用。
// rea decompile_all
// name: ssl3_change_cipher_state
// address: 0x20ee80
// body: available
// range: 0x20ee80-0x20f3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint ssl3_change_cipher_state(long param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  COMP_CTX *pCVar8;
  int iVar9;
  EVP_CIPHER_CTX *pEVar10;
  ulong uVar11;
  EVP_MD *pEVar12;
  uchar *md;
  EVP_CIPHER *cipher;
  uint uVar13;
  void *pvVar14;
  void *__src;
  COMP_METHOD *meth;
  uchar *md_00;
  void *local_a8;
  void *local_98;
  void *local_90;
  uchar auStack_80 [16];
  EVP_MD_CTX EStack_70;
  uchar auStack_40 [64];
  
  lVar7 = *(long *)(param_1 + 0x80);
  pEVar12 = *(EVP_MD **)(lVar7 + 0x400);
  cipher = *(EVP_CIPHER **)(lVar7 + 0x3f8);
  uVar11 = *(ulong *)(*(long *)(lVar7 + 0x3a8) + 0x40);
  if (pEVar12 == (EVP_MD *)0x0) {
    OpenSSLDie("s3_enc.c",0xf3,"m");
    lVar7 = *(long *)(param_1 + 0x80);
  }
  meth = (COMP_METHOD *)0x0;
  if (*(long *)(lVar7 + 0x410) != 0) {
    meth = *(COMP_METHOD **)(*(long *)(lVar7 + 0x410) + 0x10);
  }
  uVar13 = param_2 & 1;
  if ((param_2 & 1) == 0) {
    pEVar10 = *(EVP_CIPHER_CTX **)(param_1 + 0xe8);
    bVar3 = true;
    if (pEVar10 == (EVP_CIPHER_CTX *)0x0) {
      pEVar10 = CRYPTO_malloc(0xa8,"s3_enc.c",0x126);
      *(EVP_CIPHER_CTX **)(param_1 + 0xe8) = pEVar10;
      if (pEVar10 == (EVP_CIPHER_CTX *)0x0) goto LAB_0020f2ac;
      EVP_CIPHER_CTX_init(pEVar10);
      bVar3 = false;
      pEVar10 = *(EVP_CIPHER_CTX **)(param_1 + 0xe8);
    }
    lVar7 = ssl_replace_hash(param_1 + 0xf0,pEVar12);
    if (lVar7 == 0) {
      ERR_put_error(0x14,0x81,0x44,"s3_enc.c",0x12f);
      return uVar13;
    }
    if (*(COMP_CTX **)(param_1 + 0xf8) != (COMP_CTX *)0x0) {
      COMP_CTX_free(*(COMP_CTX **)(param_1 + 0xf8));
      *(undefined8 *)(param_1 + 0xf8) = 0;
    }
    if (meth != (COMP_METHOD *)0x0) {
      pCVar8 = COMP_CTX_new(meth);
      *(COMP_CTX **)(param_1 + 0xf8) = pCVar8;
      if (pCVar8 == (COMP_CTX *)0x0) {
        ERR_put_error(0x14,0x81,0x8e,"s3_enc.c",0x13c);
        return uVar13;
      }
    }
    *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x58) = 0;
    lVar7 = *(long *)(param_1 + 0x80);
    local_a8 = (void *)(lVar7 + 100);
    if (bVar3) {
LAB_0020f1a4:
      EVP_CIPHER_CTX_cleanup(pEVar10);
      lVar7 = *(long *)(param_1 + 0x80);
    }
  }
  else {
    pEVar10 = *(EVP_CIPHER_CTX **)(param_1 + 0xd0);
    if (pEVar10 == (EVP_CIPHER_CTX *)0x0) {
      pEVar10 = CRYPTO_malloc(0xa8,"s3_enc.c",0xff);
      *(EVP_CIPHER_CTX **)(param_1 + 0xd0) = pEVar10;
      if (pEVar10 == (EVP_CIPHER_CTX *)0x0) goto LAB_0020f2ac;
      EVP_CIPHER_CTX_init(pEVar10);
      uVar13 = 0;
      pEVar10 = *(EVP_CIPHER_CTX **)(param_1 + 0xd0);
    }
    lVar7 = ssl_replace_hash(param_1 + 0xd8,pEVar12);
    iVar4 = 0x109;
    if (lVar7 == 0) goto LAB_0020f1bc;
    if (*(COMP_CTX **)(param_1 + 0xe0) != (COMP_CTX *)0x0) {
      COMP_CTX_free(*(COMP_CTX **)(param_1 + 0xe0));
      *(undefined8 *)(param_1 + 0xe0) = 0;
    }
    if (meth == (COMP_METHOD *)0x0) {
      *(undefined8 *)(*(long *)(param_1 + 0x80) + 0xc) = 0;
      lVar7 = *(long *)(param_1 + 0x80);
    }
    else {
      pCVar8 = COMP_CTX_new(meth);
      *(COMP_CTX **)(param_1 + 0xe0) = pCVar8;
      if (pCVar8 == (COMP_CTX *)0x0) {
        ERR_put_error(0x14,0x81,0x8e,"s3_enc.c",0x116);
        return 0;
      }
      lVar7 = *(long *)(param_1 + 0x80);
      if (*(long *)(lVar7 + 0x140) == 0) {
        pvVar14 = CRYPTO_malloc(0x4000,"s3_enc.c",0x11b);
        *(void **)(lVar7 + 0x140) = pvVar14;
        lVar7 = *(long *)(param_1 + 0x80);
        if (*(long *)(lVar7 + 0x140) == 0) {
LAB_0020f2ac:
          ERR_put_error(0x14,0x81,0x41,"s3_enc.c",0x1a4);
          return 0;
        }
      }
      *(undefined8 *)(lVar7 + 0xc) = 0;
      lVar7 = *(long *)(param_1 + 0x80);
    }
    local_a8 = (void *)(lVar7 + 0x18);
    if (uVar13 != 0) goto LAB_0020f1a4;
  }
  pvVar14 = *(void **)(lVar7 + 0x3f0);
  iVar4 = EVP_MD_size(pEVar12);
  if (iVar4 < 0) {
    return 0;
  }
  iVar5 = EVP_CIPHER_key_length(cipher);
  if ((uVar11 & 2) != 0) {
    iVar6 = 5;
    lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 0x3a8);
    if (((uint)*(undefined8 *)(lVar7 + 0x40) >> 3 & 1) == 0) {
      iVar6 = (*(long *)(lVar7 + 0x28) == 1) + 7;
    }
    if (iVar6 < iVar5) {
      iVar5 = iVar6;
    }
  }
  iVar6 = EVP_CIPHER_iv_length(cipher);
  if (param_2 == 0x21 || param_2 == 0x12) {
    iVar1 = iVar4 * 2;
    iVar2 = iVar1 + iVar5 * 2;
    iVar9 = iVar2 + iVar6 * 2;
    lVar7 = *(long *)(param_1 + 0x80);
    local_98 = (void *)(lVar7 + 0xc4);
    local_90 = (void *)(lVar7 + 0xa4);
    __src = pvVar14;
  }
  else {
    iVar1 = iVar5 + iVar4 * 2;
    iVar2 = iVar5 + iVar6 + iVar1;
    iVar9 = iVar6 + iVar2;
    lVar7 = *(long *)(param_1 + 0x80);
    local_98 = (void *)(lVar7 + 0xa4);
    local_90 = (void *)(lVar7 + 0xc4);
    __src = (void *)((long)pvVar14 + (long)iVar4);
  }
  md_00 = (uchar *)((long)pvVar14 + (long)iVar2);
  md = (uchar *)((long)pvVar14 + (long)iVar1);
  if (*(int *)(lVar7 + 0x3ec) < iVar9) {
    iVar4 = 0x168;
LAB_0020f1bc:
    ERR_put_error(0x14,0x81,0x44,"s3_enc.c",iVar4);
    return 0;
  }
  EVP_MD_CTX_init(&EStack_70);
  memcpy(local_a8,__src,(long)iVar4);
  if ((uVar11 & 2) == 0) goto LAB_0020f0f8;
  pEVar12 = EVP_md5();
  iVar4 = EVP_DigestInit_ex(&EStack_70,pEVar12,(ENGINE *)0x0);
  if ((((iVar4 != 0) && (iVar4 = EVP_DigestUpdate(&EStack_70,md,(long)iVar5), iVar4 != 0)) &&
      (iVar4 = EVP_DigestUpdate(&EStack_70,local_98,0x20), iVar4 != 0)) &&
     (iVar4 = EVP_DigestUpdate(&EStack_70,local_90,0x20), iVar4 != 0)) {
    md = auStack_40;
    iVar4 = EVP_DigestFinal_ex(&EStack_70,md,(uint *)0x0);
    if (iVar4 != 0) {
      if (iVar6 < 1) {
LAB_0020f0f8:
        EVP_MD_CTX_cleanup(&EStack_70);
        *(undefined4 *)(*(long *)(param_1 + 0x130) + 4) = 0;
        iVar4 = EVP_CipherInit_ex(pEVar10,cipher,(ENGINE *)0x0,md,md_00,param_2 & 2);
        if (iVar4 == 0) {
          return 0;
        }
        OPENSSL_cleanse(auStack_40,0x40);
        OPENSSL_cleanse(auStack_80,0x10);
        return 1;
      }
      pEVar12 = EVP_md5();
      iVar4 = EVP_DigestInit_ex(&EStack_70,pEVar12,(ENGINE *)0x0);
      if (((iVar4 != 0) && (iVar4 = EVP_DigestUpdate(&EStack_70,local_98,0x20), iVar4 != 0)) &&
         (iVar4 = EVP_DigestUpdate(&EStack_70,local_90,0x20), iVar4 != 0)) {
        md_00 = auStack_80;
        iVar4 = EVP_DigestFinal_ex(&EStack_70,md_00,(uint *)0x0);
        if (iVar4 != 0) goto LAB_0020f0f8;
      }
    }
  }
  EVP_MD_CTX_cleanup(&EStack_70);
  return 0;
}

