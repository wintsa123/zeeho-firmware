// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_init、ERR_put_error 的调用。
// rea decompile_all
// name: cms_RecipientInfo_pwri_crypt
// address: 0x27eb50
// body: available
// range: 0x27eb50-0x27f0b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 cms_RecipientInfo_pwri_crypt(long param_1,long param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  X509_ALGOR *a;
  char *name;
  EVP_CIPHER *cipher;
  ulong uVar4;
  uchar *out;
  byte *pbVar5;
  uchar *in;
  int *piVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  int iStack_b4;
  uchar *local_b0;
  EVP_CIPHER_CTX EStack_a8;
  
  local_b0 = (uchar *)0x0;
  lVar8 = *(long *)(param_2 + 8);
  lVar12 = *(long *)(*(long *)(param_1 + 8) + 0x18);
  EVP_CIPHER_CTX_init(&EStack_a8);
  if (*(long *)(lVar8 + 0x20) == 0) {
    ERR_put_error(0x2e,0xa7,0xb2,"cms_pwri.c",0x152);
    return 0;
  }
  puVar10 = *(undefined8 **)(lVar8 + 0x10);
  if ((puVar10 == (undefined8 *)0x0) ||
     (iVar2 = OBJ_obj2nid((ASN1_OBJECT *)*puVar10), iVar2 != 0x37d)) {
    ERR_put_error(0x2e,0xa7,0xb3,"cms_pwri.c",0x159);
    return 0;
  }
  if (*(int *)puVar10[1] != 0x10) {
LAB_0027ebe8:
    ERR_put_error(0x2e,0xa7,0xb0,"cms_pwri.c",0x164);
    return 0;
  }
  piVar6 = *(int **)((int *)puVar10[1] + 2);
  local_b0 = *(uchar **)(piVar6 + 2);
  a = d2i_X509_ALGOR((X509_ALGOR **)0x0,&local_b0,(long)*piVar6);
  if (a == (X509_ALGOR *)0x0) goto LAB_0027ebe8;
  iVar2 = OBJ_obj2nid(a->algorithm);
  name = OBJ_nid2sn(iVar2);
  cipher = EVP_get_cipherbyname(name);
  if (cipher == (EVP_CIPHER *)0x0) {
    uVar9 = 0;
    ERR_put_error(0x2e,0xa7,0x94,"cms_pwri.c",0x16b);
  }
  else {
    iVar2 = EVP_CipherInit_ex(&EStack_a8,cipher,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,param_3);
    if (iVar2 == 0) {
LAB_0027ec78:
      uVar9 = 0;
    }
    else {
      EVP_CIPHER_CTX_set_padding(&EStack_a8,0);
      iVar2 = EVP_CIPHER_asn1_to_param(&EStack_a8,a->parameter);
      if (iVar2 < 0) {
        uVar9 = 0;
        ERR_put_error(0x2e,0xa7,0x66,"cms_pwri.c",0x175);
      }
      else {
        iVar2 = EVP_PBE_CipherInit((ASN1_OBJECT *)**(undefined8 **)(lVar8 + 8),
                                   *(char **)(lVar8 + 0x20),*(int *)(lVar8 + 0x28),
                                   (ASN1_TYPE *)(*(undefined8 **)(lVar8 + 8))[1],&EStack_a8,param_3)
        ;
        if (-1 < iVar2) {
          if (param_3 == 0) {
            out = CRYPTO_malloc(**(int **)(lVar8 + 0x18),"cms_pwri.c",0x195);
            if (out == (uchar *)0x0) {
              uVar9 = 0;
              ERR_put_error(0x2e,0xa7,0x41,"cms_pwri.c",0x198);
              goto LAB_0027ec7c;
            }
            iVar2 = **(int **)(lVar8 + 0x18);
            in = *(uchar **)(*(int **)(lVar8 + 0x18) + 2);
            uVar4 = (ulong)iVar2;
            iVar3 = EVP_CIPHER_CTX_block_size(&EStack_a8);
            uVar7 = (ulong)iVar3;
            if (uVar7 * 2 <= uVar4) {
              uVar11 = 0;
              if (uVar7 != 0) {
                uVar11 = uVar4 / uVar7;
              }
              if ((uVar4 == uVar11 * uVar7) &&
                 (pbVar5 = CRYPTO_malloc(iVar2,"cms_pwri.c",0xec), pbVar5 != (byte *)0x0)) {
                lVar8 = uVar4 + uVar7 * -2;
                EVP_DecryptUpdate(&EStack_a8,pbVar5 + lVar8,&iStack_b4,in + lVar8,iVar3 << 1);
                EVP_DecryptUpdate(&EStack_a8,pbVar5,&iStack_b4,pbVar5 + uVar7 + lVar8,iVar3);
                EVP_DecryptUpdate(&EStack_a8,pbVar5,&iStack_b4,in,iVar2 - iVar3);
                EVP_DecryptInit_ex(&EStack_a8,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,
                                   (uchar *)0x0);
                EVP_DecryptUpdate(&EStack_a8,pbVar5,&iStack_b4,pbVar5,iVar2);
                if (((byte)((pbVar5[1] ^ pbVar5[4]) & (pbVar5[2] ^ pbVar5[5]) &
                           (pbVar5[3] ^ pbVar5[6])) == 0xff) &&
                   (bVar1 = *pbVar5, (ulong)(long)(int)(bVar1 - 4) <= uVar4)) {
                  memcpy(out,pbVar5 + 4,(ulong)bVar1);
                  OPENSSL_cleanse(pbVar5,uVar4);
                  uVar9 = 1;
                  CRYPTO_free(pbVar5);
                  *(uchar **)(lVar12 + 0x20) = out;
                  *(ulong *)(lVar12 + 0x28) = (ulong)bVar1;
                  goto LAB_0027ec7c;
                }
                OPENSSL_cleanse(pbVar5,uVar4);
                CRYPTO_free(pbVar5);
              }
            }
            ERR_put_error(0x2e,0xa7,0xb4,"cms_pwri.c",0x19e);
          }
          else {
            uVar11 = *(ulong *)(lVar12 + 0x28);
            iVar2 = EVP_CIPHER_CTX_block_size(&EStack_a8);
            uVar4 = (ulong)iVar2;
            uVar7 = 0;
            if (uVar4 != 0) {
              uVar7 = (uVar11 + 3 + uVar4) / uVar4;
            }
            if ((0xff < uVar11 || uVar4 * uVar7 < uVar4 << 1) ||
               (out = CRYPTO_malloc((int)(uVar4 * uVar7),"cms_pwri.c",0x18b), out == (uchar *)0x0))
            goto LAB_0027ec78;
            pbVar5 = *(byte **)(lVar12 + 0x20);
            uVar7 = *(ulong *)(lVar12 + 0x28);
            iVar2 = EVP_CIPHER_CTX_block_size(&EStack_a8);
            uVar11 = (ulong)iVar2;
            uVar4 = 0;
            if (uVar11 != 0) {
              uVar4 = (uVar7 + 3 + uVar11) / uVar11;
            }
            uVar4 = uVar11 * uVar4;
            if ((uVar11 << 1 <= uVar4) && (uVar7 < 0x100)) {
              *out = (uchar)uVar7;
              out[1] = ~*pbVar5;
              out[2] = ~pbVar5[1];
              out[3] = ~pbVar5[2];
              memcpy(out + 4,pbVar5,uVar7);
              iVar2 = (int)uVar4;
              if ((uVar4 <= uVar7 + 4) ||
                 (iVar3 = RAND_bytes(out + uVar7 + 4,(iVar2 - (int)uVar7) + -4), 0 < iVar3)) {
                EVP_EncryptUpdate(&EStack_a8,out,&iStack_b4,out,iVar2);
                EVP_EncryptUpdate(&EStack_a8,out,&iStack_b4,out,iVar2);
                piVar6 = *(int **)(lVar8 + 0x18);
                uVar9 = 1;
                *piVar6 = iVar2;
                *(uchar **)(piVar6 + 2) = out;
                goto LAB_0027ec7c;
              }
            }
          }
          EVP_CIPHER_CTX_cleanup(&EStack_a8);
          uVar9 = 0;
          CRYPTO_free(out);
          goto LAB_0027ec84;
        }
        uVar9 = 0;
        ERR_put_error(0x2e,0xa7,6,"cms_pwri.c",0x180);
      }
    }
  }
LAB_0027ec7c:
  EVP_CIPHER_CTX_cleanup(&EStack_a8);
LAB_0027ec84:
  X509_ALGOR_free(a);
  return uVar9;
}

