// 功能：功能未能确认；可见对 OBJ_obj2nid、ASN1_TYPE_unpack_sequence 的调用。
// rea decompile_all
// name: FUN_001b59ec
// address: 0x1b59ec
// body: available
// range: 0x1b59ec-0x1b5f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001b59ec(long param_1,long param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  X509_ALGOR *a;
  char *name;
  EVP_CIPHER *cipher;
  EVP_CIPHER_CTX *ctx;
  int *piVar5;
  byte *pbVar6;
  ulong uVar7;
  uchar *in;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  uchar *out;
  long lVar11;
  long lVar12;
  ulong local_28;
  int iStack_4;
  
  lVar12 = *(long *)(param_2 + 8);
  if (*(long *)(lVar12 + 0x20) == 0) {
    iVar4 = 0x125;
    iVar2 = 0xb2;
    goto LAB_001b5a24;
  }
  puVar10 = *(undefined8 **)(lVar12 + 0x10);
  if (puVar10 != (undefined8 *)0x0) {
    lVar11 = *(long *)(*(long *)(param_1 + 8) + 0x18);
    iVar2 = OBJ_obj2nid((ASN1_OBJECT *)*puVar10);
    if (iVar2 == 0x37d) {
      a = (X509_ALGOR *)ASN1_TYPE_unpack_sequence(X509_ALGOR_it,puVar10[1]);
      if (a == (X509_ALGOR *)0x0) {
        iVar4 = 0x135;
        iVar2 = 0xb0;
        goto LAB_001b5a24;
      }
      iVar2 = OBJ_obj2nid(a->algorithm);
      name = OBJ_nid2sn(iVar2);
      cipher = EVP_get_cipherbyname(name);
      if (cipher == (EVP_CIPHER *)0x0) {
        iVar4 = 0x13c;
        iVar2 = 0x94;
        goto LAB_001b5a24;
      }
      ctx = EVP_CIPHER_CTX_new();
      if (ctx == (EVP_CIPHER_CTX *)0x0) {
        iVar4 = 0x142;
        iVar2 = 0x41;
        goto LAB_001b5a24;
      }
      iVar2 = EVP_CipherInit_ex(ctx,cipher,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,param_3);
      if (iVar2 == 0) {
LAB_001b5b20:
        out = (uchar *)0x0;
      }
      else {
        EVP_CIPHER_CTX_set_padding(ctx,0);
        iVar2 = EVP_CIPHER_asn1_to_param(ctx,a->parameter);
        if (iVar2 < 1) {
          iVar4 = 0x14b;
          iVar2 = 0x66;
LAB_001b5b84:
          ERR_put_error(0x2e,0xa7,iVar2,"crypto/cms/cms_pwri.c",iVar4);
          goto LAB_001b5b20;
        }
        iVar2 = EVP_PBE_CipherInit((ASN1_OBJECT *)**(undefined8 **)(lVar12 + 8),
                                   *(char **)(lVar12 + 0x20),*(int *)(lVar12 + 0x28),
                                   (ASN1_TYPE *)(*(undefined8 **)(lVar12 + 8))[1],ctx,param_3);
        if (iVar2 < 0) {
          iVar4 = 0x156;
          iVar2 = 6;
          goto LAB_001b5b84;
        }
        if (param_3 == 0) {
          out = CRYPTO_malloc(**(int **)(lVar12 + 0x18),"crypto/cms/cms_pwri.c",0x16b);
          if (out == (uchar *)0x0) {
            iVar4 = 0x16e;
            iVar2 = 0x41;
          }
          else {
            in = *(uchar **)(*(int **)(lVar12 + 0x18) + 2);
            iVar2 = **(int **)(lVar12 + 0x18);
            uVar7 = (ulong)iVar2;
            iVar4 = EVP_CIPHER_CTX_block_size(ctx);
            uVar8 = (ulong)iVar4;
            if (uVar8 * 2 <= uVar7) {
              uVar9 = 0;
              if (uVar8 != 0) {
                uVar9 = uVar7 / uVar8;
              }
              if (uVar7 == uVar9 * uVar8) {
                pbVar6 = CRYPTO_malloc(iVar2,"crypto/cms/cms_pwri.c",0xbf);
                if (pbVar6 == (byte *)0x0) {
                  ERR_put_error(0x2e,0xb4,0x41,"crypto/cms/cms_pwri.c",0xc0);
                }
                else {
                  lVar12 = uVar7 + uVar8 * -2;
                  iVar3 = EVP_DecryptUpdate(ctx,pbVar6 + lVar12,&iStack_4,in + lVar12,iVar4 << 1);
                  if ((((iVar3 == 0) ||
                       (iVar3 = EVP_DecryptUpdate(ctx,pbVar6,&iStack_4,pbVar6 + uVar8 + lVar12,iVar4
                                                 ), iVar3 == 0)) ||
                      ((iVar4 = EVP_DecryptUpdate(ctx,pbVar6,&iStack_4,in,iVar2 - iVar4), iVar4 == 0
                       || (((iVar4 = EVP_DecryptInit_ex(ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,
                                                        (uchar *)0x0,(uchar *)0x0), iVar4 == 0 ||
                            (iVar2 = EVP_DecryptUpdate(ctx,pbVar6,&iStack_4,pbVar6,iVar2),
                            iVar2 == 0)) ||
                           ((byte)((pbVar6[1] ^ pbVar6[4]) & (pbVar6[2] ^ pbVar6[5]) &
                                  (pbVar6[3] ^ pbVar6[6])) != 0xff)))))) ||
                     (bVar1 = *pbVar6, uVar7 < (ulong)(long)(int)(bVar1 - 4))) {
                    iVar4 = 0;
                  }
                  else {
                    iVar4 = 1;
                    memcpy(out,pbVar6 + 4,(ulong)bVar1);
                    local_28 = (ulong)bVar1;
                  }
                  CRYPTO_clear_free(pbVar6,uVar7,"crypto/cms/cms_pwri.c",0xe2);
                  if (iVar4 != 0) {
                    *(uchar **)(lVar11 + 0x20) = out;
                    *(ulong *)(lVar11 + 0x28) = local_28;
                    goto LAB_001b5b28;
                  }
                }
              }
            }
            iVar4 = 0x174;
            iVar2 = 0xb4;
          }
          ERR_put_error(0x2e,0xa7,iVar2,"crypto/cms/cms_pwri.c",iVar4);
          iVar4 = 0;
          goto LAB_001b5b28;
        }
        uVar9 = *(ulong *)(lVar11 + 0x28);
        iVar2 = EVP_CIPHER_CTX_block_size(ctx);
        uVar7 = (ulong)iVar2;
        uVar8 = 0;
        if (uVar7 != 0) {
          uVar8 = (uVar9 + 3 + uVar7) / uVar7;
        }
        if (((uVar7 * uVar8 < uVar7 << 1) || (0xff < uVar9)) ||
           (out = CRYPTO_malloc((int)(uVar7 * uVar8),"crypto/cms/cms_pwri.c",0x161),
           out == (uchar *)0x0)) goto LAB_001b5b20;
        pbVar6 = *(byte **)(lVar11 + 0x20);
        uVar8 = *(ulong *)(lVar11 + 0x28);
        iVar2 = EVP_CIPHER_CTX_block_size(ctx);
        uVar9 = (ulong)iVar2;
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = (uVar8 + 3 + uVar9) / uVar9;
        }
        uVar7 = uVar9 * uVar7;
        if ((uVar9 << 1 <= uVar7) && (uVar8 < 0x100)) {
          *out = (uchar)uVar8;
          out[1] = ~*pbVar6;
          out[2] = ~pbVar6[1];
          out[3] = ~pbVar6[2];
          memcpy(out + 4,pbVar6,uVar8);
          iVar2 = (int)uVar7;
          if ((uVar7 <= uVar8 + 4) ||
             (iVar4 = RAND_bytes(out + uVar8 + 4,(iVar2 - (int)uVar8) + -4), 0 < iVar4)) {
            iVar3 = EVP_EncryptUpdate(ctx,out,&iStack_4,out,iVar2);
            iVar4 = 0;
            if (iVar3 != 0) {
              iVar3 = EVP_EncryptUpdate(ctx,out,&iStack_4,out,iVar2);
              iVar4 = 0;
              if (iVar3 != 0) {
                piVar5 = *(int **)(lVar12 + 0x18);
                iVar4 = 1;
                *piVar5 = iVar2;
                *(uchar **)(piVar5 + 2) = out;
              }
            }
            goto LAB_001b5b28;
          }
        }
      }
      iVar4 = 0;
LAB_001b5b28:
      EVP_CIPHER_CTX_free(ctx);
      if (iVar4 == 0) {
        CRYPTO_free(out);
      }
      X509_ALGOR_free(a);
      return iVar4;
    }
  }
  iVar4 = 300;
  iVar2 = 0xb3;
LAB_001b5a24:
  ERR_put_error(0x2e,0xa7,iVar2,"crypto/cms/cms_pwri.c",iVar4);
  return 0;
}

