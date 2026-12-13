// 功能：功能未能确认；可见对 BIO_f_cipher、BIO_new 的调用。
// rea decompile_all
// name: FUN_001b1f50
// address: 0x1b1f50
// body: available
// range: 0x1b1f50-0x1b22a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIO * FUN_001b1f50(long param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  BIO_METHOD *type;
  BIO *bp;
  char *name;
  EVP_CIPHER *pEVar4;
  ASN1_OBJECT *pAVar5;
  ASN1_TYPE *type_00;
  int iVar6;
  long lVar7;
  uchar *key;
  long lVar8;
  BIO *pBVar9;
  undefined8 *puVar10;
  uchar *buf;
  EVP_CIPHER_CTX *local_18;
  uchar auStack_10 [16];
  
  lVar7 = *(long *)(param_1 + 0x18);
  puVar10 = *(undefined8 **)(param_1 + 8);
  type = BIO_f_cipher();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    ERR_put_error(0x2e,0x78,0x41,"crypto/cms/cms_enc.c",0x29);
    return (BIO *)0x0;
  }
  BIO_ctrl(bp,0x81,0,&local_18);
  if (lVar7 == 0) {
    iVar3 = OBJ_obj2nid((ASN1_OBJECT *)*puVar10);
    name = OBJ_nid2sn(iVar3);
    pEVar4 = EVP_get_cipherbyname(name);
    if (pEVar4 != (EVP_CIPHER *)0x0) goto LAB_001b1fec;
    iVar6 = 0x3a;
    iVar3 = 0x94;
LAB_001b2040:
    ERR_put_error(0x2e,0x78,iVar3,"crypto/cms/cms_enc.c",iVar6);
  }
  else {
    pEVar4 = *(EVP_CIPHER **)(param_1 + 0x18);
    if (*(long *)(param_1 + 0x20) != 0) {
      *(undefined8 *)(param_1 + 0x18) = 0;
    }
LAB_001b1fec:
    iVar3 = EVP_CipherInit_ex(local_18,pEVar4,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,
                              (uint)(lVar7 != 0));
    if (iVar3 < 1) {
      iVar6 = 0x41;
      iVar3 = 0x65;
      goto LAB_001b2040;
    }
    if (lVar7 == 0) {
      iVar3 = EVP_CIPHER_asn1_to_param(local_18,(ASN1_TYPE *)puVar10[1]);
      if (iVar3 < 1) {
        iVar6 = 0x51;
        iVar3 = 0x66;
        goto LAB_001b2040;
      }
LAB_001b215c:
      buf = (uchar *)0x0;
LAB_001b20e8:
      iVar3 = EVP_CIPHER_CTX_key_length(local_18);
      lVar8 = (long)iVar3;
      if ((lVar7 == 0) || (*(long *)(param_1 + 0x20) == 0)) {
        key = CRYPTO_malloc(iVar3,"crypto/cms/cms_enc.c",0x57);
        if (key == (uchar *)0x0) {
          ERR_put_error(0x2e,0x78,0x41,"crypto/cms/cms_enc.c",0x59);
        }
        else {
          iVar3 = EVP_CIPHER_CTX_rand_key(local_18,key);
          if (0 < iVar3) goto LAB_001b217c;
        }
        bVar1 = false;
      }
      else {
        key = (uchar *)0x0;
LAB_001b217c:
        if (*(long *)(param_1 + 0x20) == 0) {
          *(uchar **)(param_1 + 0x20) = key;
          *(long *)(param_1 + 0x28) = lVar8;
          key = (uchar *)0x0;
          if (lVar7 == 0) {
            ERR_clear_error();
            goto LAB_001b2190;
          }
          bVar1 = true;
        }
        else {
LAB_001b2190:
          bVar1 = false;
        }
        if ((*(long *)(param_1 + 0x28) == lVar8) ||
           (iVar3 = EVP_CIPHER_CTX_set_key_length(local_18,(int)*(long *)(param_1 + 0x28)),
           0 < iVar3)) {
LAB_001b2210:
          iVar3 = EVP_CipherInit_ex(local_18,(EVP_CIPHER *)0x0,(ENGINE *)0x0,
                                    *(uchar **)(param_1 + 0x20),buf,(uint)(lVar7 != 0));
          if (iVar3 < 1) {
            iVar6 = 0x83;
            iVar3 = 0x65;
          }
          else {
            if (lVar7 == 0) {
LAB_001b22a0:
              bVar2 = true;
              goto LAB_001b205c;
            }
            type_00 = ASN1_TYPE_new();
            puVar10[1] = type_00;
            if (type_00 == (ASN1_TYPE *)0x0) {
              iVar6 = 0x89;
              iVar3 = 0x41;
            }
            else {
              iVar3 = EVP_CIPHER_param_to_asn1(local_18,type_00);
              if (0 < iVar3) {
                if (((ASN1_TYPE *)puVar10[1])->type == -1) {
                  ASN1_TYPE_free((ASN1_TYPE *)puVar10[1]);
                  puVar10[1] = 0;
                }
                goto LAB_001b22a0;
              }
              iVar6 = 0x8e;
              iVar3 = 0x66;
            }
          }
        }
        else {
          if ((lVar7 == 0) && (*(int *)(param_1 + 0x30) == 0)) {
            CRYPTO_clear_free(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
                              "crypto/cms/cms_enc.c",0x78);
            *(uchar **)(param_1 + 0x20) = key;
            *(long *)(param_1 + 0x28) = lVar8;
            key = (uchar *)0x0;
            ERR_clear_error();
            goto LAB_001b2210;
          }
          iVar6 = 0x74;
          iVar3 = 0x76;
        }
        ERR_put_error(0x2e,0x78,iVar3,"crypto/cms/cms_enc.c",iVar6);
      }
      bVar2 = false;
      goto LAB_001b205c;
    }
    pEVar4 = EVP_CIPHER_CTX_cipher(local_18);
    iVar3 = EVP_CIPHER_type(pEVar4);
    pAVar5 = OBJ_nid2obj(iVar3);
    *puVar10 = pAVar5;
    iVar3 = EVP_CIPHER_CTX_iv_length(local_18);
    if (iVar3 < 1) goto LAB_001b215c;
    buf = auStack_10;
    iVar3 = RAND_bytes(buf,iVar3);
    if (0 < iVar3) goto LAB_001b20e8;
  }
  bVar1 = false;
  bVar2 = false;
  lVar8 = 0;
  key = (uchar *)0x0;
LAB_001b205c:
  if (!bVar1 || !bVar2) {
    CRYPTO_clear_free(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
                      "crypto/cms/cms_enc.c",0x9b);
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  CRYPTO_clear_free(key,lVar8,"crypto/cms/cms_enc.c",0x9e);
  pBVar9 = bp;
  if (!bVar2) {
    pBVar9 = (BIO *)0x0;
    BIO_free(bp);
  }
  return pBVar9;
}

