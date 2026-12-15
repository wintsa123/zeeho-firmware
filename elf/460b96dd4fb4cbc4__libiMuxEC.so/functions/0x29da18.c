// 功能：功能未能确认；可见对 ERR_put_error、BN_bin2bn 的调用。
// rea decompile_all
// name: FUN_0029da18
// address: 0x29da18
// body: available
// range: 0x29da18-0x29e2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EC_GROUP * FUN_0029da18(long param_1)

{
  int iVar1;
  long *plVar2;
  BIGNUM *a;
  BIGNUM *pBVar3;
  ASN1_INTEGER *ai;
  BIGNUM *a_00;
  EC_GROUP *group;
  void *__dest;
  BIGNUM *pBVar4;
  EC_GROUP *group_00;
  size_t sVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  int iVar10;
  EC_GROUP *group_01;
  BN_CTX *c;
  long lVar11;
  EC_POINT *p;
  long *plVar12;
  
  plVar2 = *(long **)(param_1 + 8);
  if (((plVar2 == (long *)0x0) || (*plVar2 == 0)) || (plVar2[1] == 0)) {
    iVar1 = 0x2c3;
LAB_0029db70:
    ERR_put_error(0x10,0x9d,0x73,"ec_asn1.c",iVar1);
    return (EC_GROUP *)0x0;
  }
  puVar6 = *(undefined8 **)(param_1 + 0x10);
  if (((puVar6 == (undefined8 *)0x0) || (piVar9 = (int *)*puVar6, piVar9 == (int *)0x0)) ||
     ((*(uchar **)(piVar9 + 2) == (uchar *)0x0 ||
      ((puVar6[1] == 0 || (*(long *)(puVar6[1] + 8) == 0)))))) {
    iVar1 = 0x2cb;
    goto LAB_0029db70;
  }
  a = BN_bin2bn(*(uchar **)(piVar9 + 2),*piVar9,(BIGNUM *)0x0);
  if (a == (BIGNUM *)0x0) {
    ERR_put_error(0x10,0x9d,3,"ec_asn1.c",0x2d0);
    return (EC_GROUP *)0x0;
  }
  piVar9 = *(int **)(*(long *)(param_1 + 0x10) + 8);
  pBVar3 = BN_bin2bn(*(uchar **)(piVar9 + 2),*piVar9,(BIGNUM *)0x0);
  if (pBVar3 == (BIGNUM *)0x0) {
    ERR_put_error(0x10,0x9d,3,"ec_asn1.c",0x2d5);
    BN_free(a);
    return (EC_GROUP *)0x0;
  }
  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined8 **)(param_1 + 8));
  if (iVar1 == 0x197) {
    plVar2 = *(long **)(*(long *)(param_1 + 8) + 8);
    lVar11 = *plVar2;
    if (lVar11 < 0x296) {
      a_00 = BN_new();
      if (a_00 != (BIGNUM *)0x0) {
        iVar1 = OBJ_obj2nid((ASN1_OBJECT *)plVar2[1]);
        if (iVar1 == 0x2aa) {
          iVar10 = 0x2f9;
          if ((ASN1_INTEGER *)plVar2[2] == (ASN1_INTEGER *)0x0) goto LAB_0029dc8c;
          lVar7 = ASN1_INTEGER_get((ASN1_INTEGER *)plVar2[2]);
          lVar8 = *plVar2;
          if ((lVar7 < 1 || lVar8 == lVar7) || 0 < lVar7 && lVar8 < lVar7) {
            ERR_put_error(0x10,0x9d,0x89,"ec_asn1.c",0x301);
          }
          else {
            iVar1 = BN_set_bit(a_00,(int)lVar8);
            if (iVar1 != 0) {
              iVar1 = BN_set_bit(a_00,(int)lVar7);
joined_r0x0029df54:
              if ((iVar1 != 0) && (iVar1 = BN_set_bit(a_00,0), iVar1 != 0)) {
                group = (EC_GROUP *)EC_GROUP_new_curve_GF2m(a_00,a,pBVar3,0);
                goto LAB_0029dd10;
              }
            }
          }
        }
        else if (iVar1 == 0x2ab) {
          plVar12 = (long *)plVar2[2];
          if (plVar12 == (long *)0x0) {
            iVar10 = 0x311;
            goto LAB_0029dc8c;
          }
          if (((plVar12[2] < *plVar2) && (plVar12[1] < plVar12[2])) &&
             (0 < *plVar12 && *plVar12 < plVar12[1])) {
            iVar1 = BN_set_bit(a_00,(int)*plVar2);
            if (((iVar1 != 0) && (iVar1 = BN_set_bit(a_00,(int)*plVar12), iVar1 != 0)) &&
               (iVar1 = BN_set_bit(a_00,(int)plVar12[1]), iVar1 != 0)) {
              iVar1 = BN_set_bit(a_00,(int)plVar12[2]);
              goto joined_r0x0029df54;
            }
          }
          else {
            ERR_put_error(0x10,0x9d,0x84,"ec_asn1.c",0x319);
          }
        }
        else {
          iVar10 = 0x32d;
          if (iVar1 == 0x2a9) {
            ERR_put_error(0x10,0x9d,0x7e,"ec_asn1.c",0x329);
          }
          else {
LAB_0029dc8c:
            ERR_put_error(0x10,0x9d,0x73,"ec_asn1.c",iVar10);
          }
        }
        goto LAB_0029db0c;
      }
      ERR_put_error(0x10,0x9d,0x41,"ec_asn1.c",0x2ee);
    }
    else {
      ERR_put_error(0x10,0x9d,0x8f,"ec_asn1.c",0x2e9);
    }
LAB_0029dc28:
    c = (BN_CTX *)0x0;
    p = (EC_POINT *)0x0;
    group_01 = (EC_GROUP *)0x0;
LAB_0029db20:
    BN_free(a);
    if (pBVar3 == (BIGNUM *)0x0) goto LAB_0029db34;
  }
  else {
    if (iVar1 != 0x196) {
      ERR_put_error(0x10,0x9d,0x67,"ec_asn1.c",0x350);
      goto LAB_0029dc28;
    }
    ai = *(ASN1_INTEGER **)(*(long *)(param_1 + 8) + 8);
    if (ai == (ASN1_INTEGER *)0x0) {
      ERR_put_error(0x10,0x9d,0x73,"ec_asn1.c",0x339);
      goto LAB_0029dc28;
    }
    a_00 = ASN1_INTEGER_to_BN(ai,(BIGNUM *)0x0);
    if (a_00 == (BIGNUM *)0x0) {
      ERR_put_error(0x10,0x9d,0xd,"ec_asn1.c",0x33e);
      goto LAB_0029dc28;
    }
    if ((a_00->neg != 0) || (a_00->top == 0)) {
      ERR_put_error(0x10,0x9d,0x67,"ec_asn1.c",0x343);
LAB_0029db0c:
      c = (BN_CTX *)0x0;
      p = (EC_POINT *)0x0;
      group_01 = (EC_GROUP *)0x0;
LAB_0029db18:
      BN_free(a_00);
      goto LAB_0029db20;
    }
    iVar1 = BN_num_bits(a_00);
    lVar11 = (long)iVar1;
    if (0x295 < lVar11) {
      ERR_put_error(0x10,0x9d,0x8f,"ec_asn1.c",0x349);
      goto LAB_0029db0c;
    }
    group = EC_GROUP_new_curve_GFp(a_00,a,pBVar3,(BN_CTX *)0x0);
LAB_0029dd10:
    if (group == (EC_GROUP *)0x0) {
      c = (BN_CTX *)0x0;
      ERR_put_error(0x10,0x9d,0x10,"ec_asn1.c",0x355);
      p = (EC_POINT *)0x0;
      group_01 = (EC_GROUP *)0x0;
      goto LAB_0029db18;
    }
    lVar7 = *(long *)(param_1 + 0x10);
    if (*(long *)(lVar7 + 0x10) != 0) {
      if (*(void **)(group + 0x50) != (void *)0x0) {
        CRYPTO_free(*(void **)(group + 0x50));
        lVar7 = *(long *)(param_1 + 0x10);
      }
      __dest = CRYPTO_malloc(**(int **)(lVar7 + 0x10),"ec_asn1.c",0x35d);
      *(void **)(group + 0x50) = __dest;
      if (__dest == (void *)0x0) {
        ERR_put_error(0x10,0x9d,0x41,"ec_asn1.c",0x35e);
        c = (BN_CTX *)0x0;
        EC_GROUP_free(group);
        p = (EC_POINT *)0x0;
        group_01 = (EC_GROUP *)0x0;
        goto LAB_0029db18;
      }
      piVar9 = *(int **)(*(long *)(param_1 + 0x10) + 0x10);
      memcpy(__dest,*(void **)(piVar9 + 2),(long)*piVar9);
      *(long *)(group + 0x58) = (long)**(int **)(*(long *)(param_1 + 0x10) + 0x10);
    }
    if (((*(long *)(param_1 + 0x20) == 0) || (*(long *)(param_1 + 0x18) == 0)) ||
       (*(long *)(*(long *)(param_1 + 0x18) + 8) == 0)) {
      ERR_put_error(0x10,0x9d,0x73,"ec_asn1.c",0x367);
      c = (BN_CTX *)0x0;
      p = (EC_POINT *)0x0;
      EC_GROUP_free(group);
      group_01 = (EC_GROUP *)0x0;
      goto LAB_0029db18;
    }
    p = EC_POINT_new(group);
    if (p == (EC_POINT *)0x0) {
      c = (BN_CTX *)0x0;
      EC_GROUP_free(group);
      group_01 = (EC_GROUP *)0x0;
      goto LAB_0029db18;
    }
    EC_GROUP_set_point_conversion_form(group,**(byte **)(*(long *)(param_1 + 0x18) + 8) & 0xfe);
    iVar1 = EC_POINT_oct2point(group,p,*(uchar **)(*(int **)(param_1 + 0x18) + 2),
                               (long)**(int **)(param_1 + 0x18),(BN_CTX *)0x0);
    pBVar4 = pBVar3;
    if (iVar1 == 0) {
      iVar1 = 0x10;
      iVar10 = 0x375;
LAB_0029dde8:
      ERR_put_error(0x10,0x9d,iVar1,"ec_asn1.c",iVar10);
      c = (BN_CTX *)0x0;
      group_01 = (EC_GROUP *)0x0;
      EC_GROUP_free(group);
      pBVar3 = pBVar4;
      goto LAB_0029db18;
    }
    a = ASN1_INTEGER_to_BN(*(ASN1_INTEGER **)(param_1 + 0x20),a);
    if (a != (BIGNUM *)0x0) {
      if ((a->neg == 0) && (a->top != 0)) {
        iVar1 = BN_num_bits(a);
        if (iVar1 <= (int)lVar11 + 1) {
          if (*(ASN1_INTEGER **)(param_1 + 0x28) == (ASN1_INTEGER *)0x0) {
            pBVar4 = (BIGNUM *)0x0;
            BN_free(pBVar3);
          }
          else {
            pBVar4 = ASN1_INTEGER_to_BN(*(ASN1_INTEGER **)(param_1 + 0x28),pBVar3);
            if (pBVar4 == (BIGNUM *)0x0) {
              iVar10 = 0x38e;
              iVar1 = 0xd;
              goto LAB_0029dde8;
            }
          }
          iVar1 = EC_GROUP_set_generator(group,p,a,pBVar4);
          if (iVar1 == 0) {
            iVar1 = 0x10;
            iVar10 = 0x393;
            goto LAB_0029dde8;
          }
          c = BN_CTX_new();
          pBVar3 = pBVar4;
          if (c == (BN_CTX *)0x0) {
            ERR_put_error(0x10,0x9d,3,"ec_asn1.c",0x3a4);
            group_01 = (EC_GROUP *)0x0;
            EC_GROUP_free(group);
          }
          else {
            group_00 = EC_GROUP_dup(group);
            if (group_00 == (EC_GROUP *)0x0) {
              ERR_put_error(0x10,0x9d,0x10,"ec_asn1.c",0x3aa);
              group_01 = (EC_GROUP *)0x0;
              EC_GROUP_free(group);
            }
            else {
              sVar5 = EC_GROUP_set_seed(group_00,(uchar *)0x0,0);
              if ((sVar5 == 1) &&
                 (iVar1 = EC_GROUP_set_generator(group_00,p,a,(BIGNUM *)0x0), iVar1 != 0)) {
                iVar1 = ec_curve_nid_from_params(group_00,c);
                if (iVar1 == 0) {
                  group_01 = group;
                }
                else {
                  group_01 = EC_GROUP_new_by_curve_name(iVar1);
                  if (group_01 == (EC_GROUP *)0x0) {
                    ERR_put_error(0x10,0x9d,0x10,"ec_asn1.c",0x3c3);
                  }
                  else {
                    EC_GROUP_free(group);
                    EC_GROUP_set_asn1_flag(group_01,0);
                    if ((*(long *)(*(long *)(param_1 + 0x10) + 0x10) != 0) ||
                       (sVar5 = EC_GROUP_set_seed(group_01,(uchar *)0x0,0), group = group_01,
                       sVar5 == 1)) goto LAB_0029e194;
                  }
                  group_01 = (EC_GROUP *)0x0;
                  EC_GROUP_free(group);
                }
              }
              else {
                ERR_put_error(0x10,0x9d,0x10,"ec_asn1.c",0x3aa);
                EC_GROUP_free(group);
                group_01 = (EC_GROUP *)0x0;
              }
LAB_0029e194:
              EC_GROUP_free(group_00);
            }
          }
          goto LAB_0029db18;
        }
        iVar10 = 899;
      }
      else {
        iVar10 = 0x37f;
      }
      iVar1 = 0x7a;
      goto LAB_0029dde8;
    }
    ERR_put_error(0x10,0x9d,0xd,"ec_asn1.c",0x37b);
    group_01 = (EC_GROUP *)0x0;
    EC_GROUP_free(group);
    c = (BN_CTX *)0x0;
    BN_free(a_00);
  }
  BN_free(pBVar3);
LAB_0029db34:
  if (p != (EC_POINT *)0x0) {
    EC_POINT_free(p);
  }
  if (c == (BN_CTX *)0x0) {
    return group_01;
  }
  BN_CTX_free(c);
  return group_01;
}

