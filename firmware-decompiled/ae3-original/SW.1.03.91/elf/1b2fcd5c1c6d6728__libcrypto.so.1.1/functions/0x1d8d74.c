// 功能：功能未能确认；可见对 ERR_put_error、BN_bin2bn 的调用。
// rea decompile_all
// name: EC_GROUP_new_from_ecparameters
// address: 0x1d8d74
// body: available
// range: 0x1d8d74-0x1d934f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EC_GROUP * EC_GROUP_new_from_ecparameters(long param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  ASN1_INTEGER *ai;
  void *__dest;
  int *piVar5;
  undefined8 *puVar6;
  EC_GROUP *group;
  int *piVar7;
  EC_POINT *p;
  BIGNUM *a;
  BIGNUM *b;
  BIGNUM *pBVar8;
  BIGNUM *a_00;
  
  plVar3 = *(long **)(param_1 + 8);
  if (((plVar3 == (long *)0x0) || (*plVar3 == 0)) || (plVar3[1] == 0)) {
    iVar1 = 0x242;
LAB_001d8dac:
    b = (BIGNUM *)0x0;
    a_00 = (BIGNUM *)0x0;
    ERR_put_error(0x10,0x107,0x73,"crypto/ec/ec_asn1.c",iVar1);
LAB_001d8dd0:
    a = (BIGNUM *)0x0;
LAB_001d8dd4:
    p = (EC_POINT *)0x0;
    group = (EC_GROUP *)0x0;
    pBVar8 = b;
  }
  else {
    puVar6 = *(undefined8 **)(param_1 + 0x10);
    if (((puVar6 == (undefined8 *)0x0) || (piVar5 = (int *)*puVar6, piVar5 == (int *)0x0)) ||
       ((*(uchar **)(piVar5 + 2) == (uchar *)0x0 ||
        ((puVar6[1] == 0 || (*(long *)(puVar6[1] + 8) == 0)))))) {
      iVar1 = 0x24f;
      goto LAB_001d8dac;
    }
    a_00 = BN_bin2bn(*(uchar **)(piVar5 + 2),*piVar5,(BIGNUM *)0x0);
    if (a_00 == (BIGNUM *)0x0) {
      b = (BIGNUM *)0x0;
      ERR_put_error(0x10,0x107,3,"crypto/ec/ec_asn1.c",0x254);
LAB_001d8e40:
      a = (BIGNUM *)0x0;
      goto LAB_001d8dd4;
    }
    piVar5 = *(int **)(*(long *)(param_1 + 0x10) + 8);
    b = BN_bin2bn(*(uchar **)(piVar5 + 2),*piVar5,(BIGNUM *)0x0);
    if (b == (BIGNUM *)0x0) {
      ERR_put_error(0x10,0x107,3,"crypto/ec/ec_asn1.c",0x259);
      goto LAB_001d8e40;
    }
    iVar1 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined8 **)(param_1 + 8));
    pBVar8 = b;
    if (iVar1 != 0x197) {
      if (iVar1 == 0x196) {
        ai = *(ASN1_INTEGER **)(*(long *)(param_1 + 8) + 8);
        if (ai != (ASN1_INTEGER *)0x0) {
          a = ASN1_INTEGER_to_BN(ai,(BIGNUM *)0x0);
          if (a == (BIGNUM *)0x0) {
            iVar2 = 0x2c2;
            iVar1 = 0xd;
          }
          else {
            iVar1 = BN_is_negative();
            if ((iVar1 == 0) && (iVar1 = BN_is_zero(a), iVar1 == 0)) {
              iVar1 = BN_num_bits(a);
              if (iVar1 < 0x296) {
                group = EC_GROUP_new_curve_GFp(a,a_00,b,(BN_CTX *)0x0);
LAB_001d8fa0:
                if (group == (EC_GROUP *)0x0) {
                  iVar2 = 0x2d9;
                  iVar1 = 0x10;
                  goto LAB_001d8fb8;
                }
                if (*(long *)(*(long *)(param_1 + 0x10) + 0x10) != 0) {
                  CRYPTO_free(*(void **)(group + 0x30));
                  __dest = CRYPTO_malloc(**(int **)(*(long *)(param_1 + 0x10) + 0x10),
                                         "crypto/ec/ec_asn1.c",0x2e0);
                  *(void **)(group + 0x30) = __dest;
                  if (__dest == (void *)0x0) {
                    iVar2 = 0x2e1;
                    iVar1 = 0x41;
                    goto LAB_001d8fb8;
                  }
                  piVar5 = *(int **)(*(long *)(param_1 + 0x10) + 0x10);
                  memcpy(__dest,*(void **)(piVar5 + 2),(long)*piVar5);
                  *(long *)(group + 0x38) = (long)**(int **)(*(long *)(param_1 + 0x10) + 0x10);
                }
                if (((*(long *)(param_1 + 0x20) == 0) || (*(long *)(param_1 + 0x18) == 0)) ||
                   (*(long *)(*(long *)(param_1 + 0x18) + 8) == 0)) {
                  iVar2 = 0x2ea;
                  goto LAB_001d9024;
                }
                p = EC_POINT_new(group);
                if (p == (EC_POINT *)0x0) goto LAB_001d8fc8;
                EC_GROUP_set_point_conversion_form
                          (group,**(byte **)(*(long *)(param_1 + 0x18) + 8) & 0xfe);
                iVar2 = EC_POINT_oct2point(group,p,*(uchar **)(*(int **)(param_1 + 0x18) + 2),
                                           (long)**(int **)(param_1 + 0x18),(BN_CTX *)0x0);
                if (iVar2 == 0) {
                  iVar1 = 0x2f8;
LAB_001d927c:
                  iVar2 = 0x10;
                  b = pBVar8;
                }
                else {
                  a_00 = ASN1_INTEGER_to_BN(*(ASN1_INTEGER **)(param_1 + 0x20),a_00);
                  if (a_00 == (BIGNUM *)0x0) {
                    iVar1 = 0x2fe;
LAB_001d92a4:
                    iVar2 = 0xd;
                    b = pBVar8;
                  }
                  else {
                    iVar2 = BN_is_negative();
                    if ((iVar2 == 0) && (iVar2 = BN_is_zero(a_00), iVar2 == 0)) {
                      iVar2 = BN_num_bits(a_00);
                      if (iVar2 <= iVar1 + 1) {
                        if (*(ASN1_INTEGER **)(param_1 + 0x28) == (ASN1_INTEGER *)0x0) {
                          pBVar8 = (BIGNUM *)0x0;
                          BN_free(b);
                        }
                        else {
                          pBVar8 = ASN1_INTEGER_to_BN(*(ASN1_INTEGER **)(param_1 + 0x28),b);
                          if (pBVar8 == (BIGNUM *)0x0) {
                            iVar1 = 0x30f;
                            goto LAB_001d92a4;
                          }
                        }
                        iVar1 = EC_GROUP_set_generator(group,p,a_00,pBVar8);
                        if (iVar1 != 0) goto LAB_001d8fd4;
                        iVar1 = 0x314;
                        goto LAB_001d927c;
                      }
                      iVar1 = 0x306;
                    }
                    else {
                      iVar1 = 0x302;
                    }
                    iVar2 = 0x7a;
                  }
                }
                ERR_put_error(0x10,0x107,iVar2,"crypto/ec/ec_asn1.c",iVar1);
                pBVar8 = b;
                goto LAB_001d8fc8;
              }
              iVar2 = 0x2cd;
              iVar1 = 0x8f;
            }
            else {
              iVar2 = 0x2c7;
              iVar1 = 0x67;
            }
          }
          goto LAB_001d8ef4;
        }
        iVar2 = 0x2bd;
        iVar1 = 0x73;
      }
      else {
        iVar2 = 0x2d4;
        iVar1 = 0x67;
      }
LAB_001d8ec4:
      ERR_put_error(0x10,0x107,iVar1,"crypto/ec/ec_asn1.c",iVar2);
      goto LAB_001d8dd0;
    }
    piVar5 = *(int **)(*(long *)(param_1 + 8) + 8);
    iVar1 = *piVar5;
    if (0x295 < iVar1) {
      iVar2 = 0x26d;
      iVar1 = 0x8f;
      goto LAB_001d8ec4;
    }
    a = BN_new();
    if (a == (BIGNUM *)0x0) {
      iVar2 = 0x272;
      iVar1 = 0x41;
      goto LAB_001d8ef4;
    }
    iVar2 = OBJ_obj2nid(*(ASN1_OBJECT **)(piVar5 + 2));
    if (iVar2 == 0x2aa) {
      if (*(ASN1_INTEGER **)(piVar5 + 4) == (ASN1_INTEGER *)0x0) {
        iVar2 = 0x27d;
LAB_001d8f24:
        iVar1 = 0x73;
        goto LAB_001d8ef4;
      }
      lVar4 = ASN1_INTEGER_get(*(ASN1_INTEGER **)(piVar5 + 4));
      if ((*piVar5 <= lVar4) || (lVar4 < 1)) {
        iVar2 = 0x285;
        iVar1 = 0x89;
        goto LAB_001d8ef4;
      }
      iVar2 = BN_set_bit(a,*piVar5);
      if (iVar2 != 0) {
        iVar2 = (int)lVar4;
LAB_001d8f70:
        iVar2 = BN_set_bit(a,iVar2);
        if ((iVar2 != 0) && (iVar2 = BN_set_bit(a,0), iVar2 != 0)) {
          group = (EC_GROUP *)EC_GROUP_new_curve_GF2m(a,a_00,b,0);
          goto LAB_001d8fa0;
        }
      }
      goto LAB_001d8dd4;
    }
    if (iVar2 != 0x2ab) {
      if (iVar2 != 0x2a9) {
        iVar2 = 0x2b1;
        goto LAB_001d8f24;
      }
      iVar2 = 0x2ad;
      iVar1 = 0x7e;
LAB_001d8ef4:
      ERR_put_error(0x10,0x107,iVar1,"crypto/ec/ec_asn1.c",iVar2);
      goto LAB_001d8dd4;
    }
    piVar7 = *(int **)(piVar5 + 4);
    if (piVar7 != (int *)0x0) {
      if ((((piVar7[2] < *piVar5) && (piVar7[1] < piVar7[2])) && (*piVar7 < piVar7[1])) &&
         (0 < *piVar7)) {
        iVar2 = BN_set_bit(a,*piVar5);
        if (((iVar2 != 0) && (iVar2 = BN_set_bit(a,*piVar7), iVar2 != 0)) &&
           (iVar2 = BN_set_bit(a,piVar7[1]), iVar2 != 0)) {
          iVar2 = piVar7[2];
          goto LAB_001d8f70;
        }
        goto LAB_001d8dd4;
      }
      iVar2 = 0x29d;
      iVar1 = 0x84;
      goto LAB_001d8ef4;
    }
    iVar2 = 0x295;
    group = (EC_GROUP *)0x0;
LAB_001d9024:
    iVar1 = 0x73;
LAB_001d8fb8:
    p = (EC_POINT *)0x0;
    ERR_put_error(0x10,0x107,iVar1,"crypto/ec/ec_asn1.c",iVar2);
  }
LAB_001d8fc8:
  EC_GROUP_clear_free(group);
  group = (EC_GROUP *)0x0;
LAB_001d8fd4:
  BN_free(a);
  BN_free(a_00);
  BN_free(pBVar8);
  EC_POINT_free(p);
  return group;
}

