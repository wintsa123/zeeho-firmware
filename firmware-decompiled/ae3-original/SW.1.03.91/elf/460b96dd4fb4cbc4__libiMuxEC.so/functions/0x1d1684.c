// 功能：功能未能确认；可见对 debug_info_real、strlen 的调用。
// rea decompile_all
// name: FUN_001d1684
// address: 0x1d1684
// body: available
// range: 0x1d1684-0x1d1687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d1684(long param_1,void *param_2,int param_3)

{
  int iVar1;
  size_t sVar2;
  EVP_PKEY *pkey;
  EVP_PKEY *pkey_00;
  X509 *x;
  ASN1_INTEGER *pAVar3;
  ASN1_TIME *pAVar4;
  time_t tVar5;
  EVP_MD *pEVar6;
  X509 *x_00;
  BIO *pBVar7;
  RSA *pRVar8;
  X509 *x_01;
  EVP_PKEY *pkey_01;
  BIO_METHOD *pBVar9;
  ulong uVar10;
  undefined8 uVar11;
  uint uStack_7c;
  void *pvStack_78;
  void *pvStack_70;
  void *pvStack_68;
  RSA *pRStack_60;
  void *pvStack_58;
  void *pvStack_50;
  int iStack_48;
  void *pvStack_40;
  int iStack_38;
  void *pvStack_30;
  int iStack_28;
  void *pvStack_20;
  int iStack_18;
  void *pvStack_10;
  int iStack_8;
  
  pvStack_50 = (void *)0x0;
  iStack_48 = 0;
  pvStack_40 = (void *)0x0;
  iStack_38 = 0;
  pvStack_30 = (void *)0x0;
  iStack_28 = 0;
  pvStack_20 = (void *)0x0;
  iStack_18 = 0;
  pvStack_10 = (void *)0x0;
  iStack_8 = 0;
  if (param_2 == (void *)0x0 || param_1 == 0) {
    uVar11 = 0xffffffff;
  }
  else {
    debug_info_real("pair_record_generate_keys_and_certs","common/userpref.c",0x19d,
                    "Generating keys and certificates...");
    uStack_7c = 0;
    pvStack_78 = (void *)0x0;
    pvStack_70 = (void *)0x0;
    pvStack_68 = (void *)0x0;
    sVar2 = strlen(rootKey_en);
    ec_base64_decode(rootKey_en,sVar2 & 0xffffffff,&pvStack_68,&uStack_7c);
    *(undefined1 *)((long)pvStack_68 + (ulong)uStack_7c) = 0;
    FUN_001d0e88(pvStack_68,&pvStack_78);
    free(pvStack_68);
    sVar2 = strlen(hostKey_en);
    ec_base64_decode(hostKey_en,sVar2 & 0xffffffff,&pvStack_68,&uStack_7c);
    *(undefined1 *)((long)pvStack_68 + (ulong)uStack_7c) = 0;
    FUN_001d0e88(pvStack_68,&pvStack_70);
    free(pvStack_68);
    pvStack_68 = (void *)0x0;
    pkey = EVP_PKEY_new();
    EVP_PKEY_assign(pkey,6,pvStack_78);
    pkey_00 = EVP_PKEY_new();
    EVP_PKEY_assign(pkey_00,6,pvStack_70);
    x = X509_new();
    pAVar3 = ASN1_INTEGER_new();
    ASN1_INTEGER_set(pAVar3,0);
    X509_set_serialNumber(x,pAVar3);
    ASN1_INTEGER_free(pAVar3);
    X509_set_version(x,2);
    FUN_001d0f08(x,0x57,"critical,CA:TRUE");
    pAVar4 = ASN1_TIME_new();
    tVar5 = time((time_t *)0x0);
    ASN1_TIME_set(pAVar4,tVar5);
    X509_set_notBefore(x,pAVar4);
    tVar5 = time((time_t *)0x0);
    ASN1_TIME_set(pAVar4,tVar5 + 0x12cc0300);
    X509_set_notAfter(x,pAVar4);
    ASN1_TIME_free(pAVar4);
    X509_set_pubkey(x,pkey);
    pEVar6 = EVP_sha1();
    X509_sign(x,pkey,pEVar6);
    x_00 = X509_new();
    pAVar3 = ASN1_INTEGER_new();
    ASN1_INTEGER_set(pAVar3,0);
    X509_set_serialNumber(x_00,pAVar3);
    ASN1_INTEGER_free(pAVar3);
    X509_set_version(x_00,2);
    FUN_001d0f08(x_00,0x57,"critical,CA:FALSE");
    FUN_001d0f08(x_00,0x53,"critical,digitalSignature,keyEncipherment");
    pAVar4 = ASN1_TIME_new();
    tVar5 = time((time_t *)0x0);
    ASN1_TIME_set(pAVar4,tVar5);
    X509_set_notBefore(x_00,pAVar4);
    tVar5 = time((time_t *)0x0);
    ASN1_TIME_set(pAVar4,tVar5 + 0x12cc0300);
    X509_set_notAfter(x_00,pAVar4);
    ASN1_TIME_free(pAVar4);
    X509_set_pubkey(x_00,pkey_00);
    pEVar6 = EVP_sha1();
    X509_sign(x_00,pkey,pEVar6);
    if ((x != (X509 *)0x0 && pkey != (EVP_PKEY *)0x0) &&
       (x_00 != (X509 *)0x0 && pkey_00 != (EVP_PKEY *)0x0)) {
      pBVar9 = BIO_s_mem();
      pBVar7 = BIO_new(pBVar9);
      iVar1 = PEM_write_bio_X509(pBVar7,x);
      if (0 < iVar1) {
        uVar10 = BIO_ctrl(pBVar7,3,0,&pvStack_58);
        iStack_28 = (int)uVar10;
        pvStack_30 = malloc(uVar10 & 0xffffffff);
        if (pvStack_30 != (void *)0x0) {
          memcpy(pvStack_30,pvStack_58,uVar10 & 0xffffffff);
        }
        BIO_free(pBVar7);
      }
      pBVar9 = BIO_s_mem();
      pBVar7 = BIO_new(pBVar9);
      iVar1 = PEM_write_bio_PrivateKey
                        (pBVar7,pkey,(EVP_CIPHER *)0x0,(uchar *)0x0,0,(undefined1 *)0x0,(void *)0x0)
      ;
      if (0 < iVar1) {
        uVar10 = BIO_ctrl(pBVar7,3,0,&pvStack_58);
        iStack_38 = (int)uVar10;
        pvStack_40 = malloc(uVar10 & 0xffffffff);
        if (pvStack_40 != (void *)0x0) {
          memcpy(pvStack_40,pvStack_58,uVar10 & 0xffffffff);
        }
        BIO_free(pBVar7);
      }
      pBVar9 = BIO_s_mem();
      pBVar7 = BIO_new(pBVar9);
      iVar1 = PEM_write_bio_X509(pBVar7,x_00);
      if (0 < iVar1) {
        uVar10 = BIO_ctrl(pBVar7,3,0,&pvStack_58);
        iStack_8 = (int)uVar10;
        pvStack_10 = malloc(uVar10 & 0xffffffff);
        if (pvStack_10 != (void *)0x0) {
          memcpy(pvStack_10,pvStack_58,uVar10 & 0xffffffff);
        }
        BIO_free(pBVar7);
      }
      pBVar9 = BIO_s_mem();
      pBVar7 = BIO_new(pBVar9);
      iVar1 = PEM_write_bio_PrivateKey
                        (pBVar7,pkey_00,(EVP_CIPHER *)0x0,(uchar *)0x0,0,(undefined1 *)0x0,
                         (void *)0x0);
      if (0 < iVar1) {
        uVar10 = BIO_ctrl(pBVar7,3,0,&pvStack_58);
        iStack_18 = (int)uVar10;
        pvStack_20 = malloc(uVar10 & 0xffffffff);
        if (pvStack_20 != (void *)0x0) {
          memcpy(pvStack_20,pvStack_58,uVar10 & 0xffffffff);
        }
        BIO_free(pBVar7);
      }
    }
    pRStack_60 = (RSA *)0x0;
    pBVar7 = BIO_new_mem_buf(param_2,param_3);
    pRVar8 = PEM_read_bio_RSAPublicKey(pBVar7,&pRStack_60,(undefined1 *)0x0,(void *)0x0);
    if (pRVar8 == (RSA *)0x0) {
      debug_info_real("pair_record_generate_keys_and_certs","common/userpref.c",0x233,
                      "WARNING: Could not read public key");
    }
    BIO_free(pBVar7);
    x_01 = X509_new();
    if (pRStack_60 != (RSA *)0x0 && x_01 != (X509 *)0x0) {
      pAVar3 = ASN1_INTEGER_new();
      ASN1_INTEGER_set(pAVar3,0);
      X509_set_serialNumber(x_01,pAVar3);
      ASN1_INTEGER_free(pAVar3);
      X509_set_version(x_01,2);
      FUN_001d0f08(x_01,0x57,"critical,CA:FALSE");
      pAVar4 = ASN1_TIME_new();
      tVar5 = time((time_t *)0x0);
      ASN1_TIME_set(pAVar4,tVar5);
      X509_set_notBefore(x_01,pAVar4);
      tVar5 = time((time_t *)0x0);
      ASN1_TIME_set(pAVar4,tVar5 + 0x12cc0300);
      X509_set_notAfter(x_01,pAVar4);
      ASN1_TIME_free(pAVar4);
      pkey_01 = EVP_PKEY_new();
      EVP_PKEY_assign(pkey_01,6,pRStack_60);
      X509_set_pubkey(x_01,pkey_01);
      EVP_PKEY_free(pkey_01);
      FUN_001d0f08(x_01,0x52,&DAT_002f0a40);
      FUN_001d0f08(x_01,0x53,"critical,digitalSignature,keyEncipherment");
      pEVar6 = EVP_sha1();
      iVar1 = X509_sign(x_01,pkey,pEVar6);
      if (iVar1 == 0) {
        debug_info_real("pair_record_generate_keys_and_certs","common/userpref.c",0x261,
                        "ERROR: Signing device certificate with root private key failed!");
      }
      else {
        pBVar9 = BIO_s_mem();
        pBVar7 = BIO_new(pBVar9);
        iVar1 = PEM_write_bio_X509(pBVar7,x_01);
        if (0 < iVar1) {
          pvStack_58 = (void *)0x0;
          uVar10 = BIO_ctrl(pBVar7,3,0,&pvStack_58);
          iStack_48 = (int)uVar10;
          pvStack_50 = malloc(uVar10 & 0xffffffff);
          if (pvStack_50 != (void *)0x0) {
            memcpy(pvStack_50,pvStack_58,uVar10 & 0xffffffff);
          }
          BIO_free(pBVar7);
        }
      }
    }
    X509V3_EXT_cleanup();
    X509_free(x_01);
    EVP_PKEY_free(pkey);
    EVP_PKEY_free(pkey_00);
    X509_free(x_00);
    X509_free(x);
    if (pvStack_30 == (void *)0x0) {
      uVar11 = 0xfffffffd;
    }
    else {
      uVar11 = 0xfffffffd;
      if ((((((iStack_28 != 0) && (pvStack_40 != (void *)0x0)) && (iStack_38 != 0)) &&
           ((pvStack_10 != (void *)0x0 && (iStack_8 != 0)))) &&
          ((pvStack_20 != (void *)0x0 && ((iStack_18 != 0 && (pvStack_50 != (void *)0x0)))))) &&
         (iStack_48 != 0)) {
        pair_record_set_item_from_key_data(param_1,"DeviceCertificate",&pvStack_50);
        pair_record_set_item_from_key_data(param_1,"HostPrivateKey",&pvStack_20);
        pair_record_set_item_from_key_data(param_1,"HostCertificate",&pvStack_10);
        pair_record_set_item_from_key_data(param_1,"RootPrivateKey",&pvStack_40);
        pair_record_set_item_from_key_data(param_1,"RootCertificate",&pvStack_30);
        uVar11 = 0;
      }
    }
    free(pvStack_50);
    free(pvStack_40);
    free(pvStack_30);
    free(pvStack_20);
    free(pvStack_10);
  }
  return uVar11;
}

