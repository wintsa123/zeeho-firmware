// 功能：功能未能确认；可见对 BN_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0029e4cc
// address: 0x29e4cc
// body: available
// range: 0x29e4cc-0x29e4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0029e4cc(EC_GROUP *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  point_conversion_form_t form;
  BIGNUM *a;
  undefined8 *puVar5;
  EC_METHOD *pEVar6;
  ASN1_OBJECT *pAVar7;
  long *plVar8;
  ASN1_NULL *pAVar9;
  BIGNUM *pBVar10;
  BIGNUM *b;
  uint *to;
  EC_POINT *p;
  size_t len;
  uchar *buf;
  size_t sVar11;
  ASN1_STRING *str;
  ASN1_INTEGER *pAVar12;
  ulong *puVar13;
  void *data;
  ASN1_BIT_STRING *a_00;
  undefined8 *puVar14;
  uint *to_00;
  uint *puStack_30;
  uint *puStack_28;
  uint uStack_c;
  uint uStack_8;
  uint uStack_4;
  
  a = BN_new();
  if (a == (BIGNUM *)0x0) {
    ERR_put_error(0x10,0x9b,0x41,"ec_asn1.c",0x22f);
    return (undefined8 *)0x0;
  }
  puVar5 = (undefined8 *)ECPARAMETERS_new();
  if (puVar5 == (undefined8 *)0x0) {
    ERR_put_error(0x10,0x9b,0x41,"ec_asn1.c",0x235);
    BN_free(a);
    return (undefined8 *)0x0;
  }
  puVar14 = (undefined8 *)puVar5[1];
  *puVar5 = 1;
  if (param_1 == (EC_GROUP *)0x0 || puVar14 == (undefined8 *)0x0) goto LAB_0029e5e4;
  if ((ASN1_OBJECT *)*puVar14 != (ASN1_OBJECT *)0x0) {
    ASN1_OBJECT_free((ASN1_OBJECT *)*puVar14);
  }
  if ((ASN1_TYPE *)puVar14[1] != (ASN1_TYPE *)0x0) {
    ASN1_TYPE_free((ASN1_TYPE *)puVar14[1]);
  }
  pEVar6 = EC_GROUP_method_of(param_1);
  iVar2 = EC_METHOD_get_field_type(pEVar6);
  pAVar7 = OBJ_nid2obj(iVar2);
  *puVar14 = pAVar7;
  if (pAVar7 == (ASN1_OBJECT *)0x0) {
    ERR_put_error(0x10,0x9a,8,"ec_asn1.c",0x14d);
    goto LAB_0029e5e4;
  }
  if (iVar2 == 0x196) {
    pBVar10 = BN_new();
    if (pBVar10 != (BIGNUM *)0x0) {
      iVar2 = EC_GROUP_get_curve_GFp(param_1,pBVar10,(BIGNUM *)0x0,(BIGNUM *)0x0,(BN_CTX *)0x0);
      if (iVar2 == 0) {
        iVar2 = 0x10;
        iVar3 = 0x158;
      }
      else {
        pAVar12 = BN_to_ASN1_INTEGER(pBVar10,(ASN1_INTEGER *)0x0);
        puVar14[1] = pAVar12;
        if (pAVar12 != (ASN1_INTEGER *)0x0) {
          BN_free(pBVar10);
          goto LAB_0029e6d8;
        }
        iVar3 = 0x15e;
        iVar2 = 0xd;
      }
      ERR_put_error(0x10,0x9a,iVar2,"ec_asn1.c",iVar3);
      BN_free(pBVar10);
      goto LAB_0029e5e4;
    }
    iVar2 = 0x153;
LAB_0029e5c0:
    iVar3 = 0x41;
  }
  else {
    plVar8 = (long *)X9_62_CHARACTERISTIC_TWO_new();
    puVar14[1] = plVar8;
    iVar2 = 0x170;
    if (plVar8 == (long *)0x0) goto LAB_0029e5c0;
    iVar2 = EC_GROUP_get_degree(param_1);
    *plVar8 = (long)iVar2;
    iVar2 = EC_GROUP_get_basis_type(param_1);
    if (iVar2 == 0) {
      iVar3 = 0x10;
      iVar2 = 0x179;
    }
    else {
      pAVar7 = OBJ_nid2obj(iVar2);
      plVar8[1] = (long)pAVar7;
      if (pAVar7 == (ASN1_OBJECT *)0x0) {
        iVar2 = 0x17e;
        iVar3 = 8;
      }
      else {
        if (iVar2 != 0x2aa) {
          if (iVar2 == 0x2ab) {
            iVar2 = EC_GROUP_get_pentanomial_basis(param_1,&uStack_c,&uStack_8,&uStack_4);
            if (iVar2 == 0) goto LAB_0029e5e4;
            puVar13 = (ulong *)X9_62_PENTANOMIAL_new();
            plVar8[2] = (long)puVar13;
            if (puVar13 == (ulong *)0x0) {
              iVar2 = 0x199;
              goto LAB_0029e5c0;
            }
            *puVar13 = (ulong)uStack_c;
            puVar13[1] = (ulong)uStack_8;
            puVar13[2] = (ulong)uStack_4;
          }
          else {
            pAVar9 = ASN1_NULL_new();
            plVar8[2] = (long)pAVar9;
            iVar2 = 0x1a6;
            if (pAVar9 == (ASN1_NULL *)0x0) goto LAB_0029e5c0;
          }
LAB_0029e6d8:
          plVar8 = (long *)puVar5[2];
          uStack_4 = uStack_4 & 0xffffff00;
          if (((plVar8 == (long *)0x0) || (*plVar8 == 0)) || (plVar8[1] == 0)) goto LAB_0029e9ac;
          pBVar10 = BN_new();
          if (pBVar10 == (BIGNUM *)0x0) {
            ERR_put_error(0x10,0x99,0x41,"ec_asn1.c",0x1c1);
            goto LAB_0029e9ac;
          }
          b = BN_new();
          if (b == (BIGNUM *)0x0) {
            ERR_put_error(0x10,0x99,0x41,"ec_asn1.c",0x1c1);
            BN_free(pBVar10);
            goto LAB_0029e9ac;
          }
          pEVar6 = EC_GROUP_method_of(param_1);
          iVar2 = EC_METHOD_get_field_type(pEVar6);
          if (iVar2 == 0x196) {
            iVar2 = EC_GROUP_get_curve_GFp(param_1,(BIGNUM *)0x0,pBVar10,b,(BN_CTX *)0x0);
            if (iVar2 == 0) {
              iVar2 = 0x1ca;
              goto LAB_0029ec18;
            }
          }
          else {
            iVar2 = EC_GROUP_get_curve_GF2m();
            if (iVar2 == 0) {
              iVar2 = 0x1d2;
LAB_0029ec18:
              ERR_put_error(0x10,0x99,0x10,"ec_asn1.c",iVar2);
              BN_free(pBVar10);
              BN_free(b);
              goto LAB_0029e9ac;
            }
          }
          iVar3 = BN_num_bits(pBVar10);
          iVar2 = iVar3 + 0xe;
          if (-1 < iVar3 + 7) {
            iVar2 = iVar3 + 7;
          }
          iVar4 = BN_num_bits(b);
          iVar3 = iVar4 + 0xe;
          if (-1 < iVar4 + 7) {
            iVar3 = iVar4 + 7;
          }
          if (iVar2 >> 3 != 0) {
            to_00 = CRYPTO_malloc(iVar2 >> 3,"ec_asn1.c",0x1df);
            if (to_00 == (uint *)0x0) {
              ERR_put_error(0x10,0x99,0x41,"ec_asn1.c",0x1e0);
            }
            else {
              iVar2 = BN_bn2bin(pBVar10,(uchar *)to_00);
              puStack_30 = to_00;
              if (iVar2 != 0) goto LAB_0029e794;
              ERR_put_error(0x10,0x99,3,"ec_asn1.c",0x1e4);
              CRYPTO_free(to_00);
            }
LAB_0029ed24:
            BN_free(pBVar10);
            BN_free(b);
            goto LAB_0029e9ac;
          }
          iVar2 = 1;
          to_00 = (uint *)0x0;
          puStack_30 = &uStack_4;
LAB_0029e794:
          if (iVar3 >> 3 == 0) {
            puStack_28 = &uStack_4;
            iVar3 = 1;
            to = (uint *)0x0;
LAB_0029e7dc:
            iVar2 = ASN1_STRING_set((ASN1_STRING *)*plVar8,puStack_30,iVar2);
            if ((iVar2 == 0) ||
               (iVar2 = ASN1_STRING_set((ASN1_STRING *)plVar8[1],puStack_28,iVar3), iVar2 == 0)) {
              bVar1 = false;
              ERR_put_error(0x10,0x99,0xd,"ec_asn1.c",0x1fd);
            }
            else {
              data = *(void **)(param_1 + 0x50);
              a_00 = (ASN1_BIT_STRING *)plVar8[2];
              if (data == (void *)0x0) {
                if (a_00 == (ASN1_BIT_STRING *)0x0) goto LAB_0029e838;
                bVar1 = true;
                ASN1_BIT_STRING_free(a_00);
                plVar8[2] = 0;
              }
              else {
                if (a_00 == (ASN1_BIT_STRING *)0x0) {
                  a_00 = ASN1_BIT_STRING_new();
                  plVar8[2] = (long)a_00;
                  if (a_00 == (ASN1_BIT_STRING *)0x0) {
                    bVar1 = false;
                    ERR_put_error(0x10,0x99,0x41,"ec_asn1.c",0x205);
                    goto LAB_0029e840;
                  }
                  data = *(void **)(param_1 + 0x50);
                }
                iVar2 = *(int *)(param_1 + 0x58);
                a_00->flags = a_00->flags & 0xfffffffffffffff0U | 8;
                iVar2 = ASN1_BIT_STRING_set(a_00,data,iVar2);
                if (iVar2 == 0) {
                  ERR_put_error(0x10,0x99,0xd,"ec_asn1.c",0x20c);
                  bVar1 = false;
                }
                else {
LAB_0029e838:
                  bVar1 = true;
                }
              }
            }
LAB_0029e840:
            if (to_00 != (uint *)0x0) goto LAB_0029e844;
          }
          else {
            to = CRYPTO_malloc(iVar3 >> 3,"ec_asn1.c",0x1ef);
            if (to == (uint *)0x0) {
              ERR_put_error(0x10,0x99,0x41,"ec_asn1.c",0x1f0);
              if (to_00 != (uint *)0x0) {
                CRYPTO_free(to_00);
              }
              goto LAB_0029ed24;
            }
            iVar3 = BN_bn2bin(b,(uchar *)to);
            puStack_28 = to;
            if (iVar3 != 0) goto LAB_0029e7dc;
            ERR_put_error(0x10,0x99,3,"ec_asn1.c",500);
            bVar1 = false;
            if (to_00 == (uint *)0x0) {
              CRYPTO_free(to);
              goto LAB_0029ed24;
            }
LAB_0029e844:
            CRYPTO_free(to_00);
          }
          if (to != (uint *)0x0) {
            CRYPTO_free(to);
          }
          BN_free(pBVar10);
          BN_free(b);
          if (!bVar1) {
LAB_0029e9ac:
            ERR_put_error(0x10,0x9b,0x10,"ec_asn1.c",0x246);
            ECPARAMETERS_free(puVar5);
            BN_free(a);
            return (undefined8 *)0x0;
          }
          p = EC_GROUP_get0_generator(param_1);
          if (p == (EC_POINT *)0x0) {
            iVar3 = 0x24c;
            iVar2 = 0x71;
LAB_0029e8b8:
            ERR_put_error(0x10,0x9b,iVar2,"ec_asn1.c",iVar3);
            ECPARAMETERS_free(puVar5);
            BN_free(a);
            return (undefined8 *)0x0;
          }
          form = EC_GROUP_get_point_conversion_form(param_1);
          len = EC_POINT_point2oct(param_1,p,form,(uchar *)0x0,0,(BN_CTX *)0x0);
          if (len == 0) {
            iVar2 = 0x10;
            iVar3 = 0x254;
            goto LAB_0029e8b8;
          }
          buf = CRYPTO_malloc((int)len,"ec_asn1.c",599);
          if (buf == (uchar *)0x0) {
            iVar3 = 600;
            iVar2 = 0x41;
            goto LAB_0029e8b8;
          }
          sVar11 = EC_POINT_point2oct(param_1,p,form,buf,len,(BN_CTX *)0x0);
          if (sVar11 == 0) {
            ERR_put_error(0x10,0x9b,0x10,"ec_asn1.c",0x25c);
          }
          else {
            str = (ASN1_STRING *)puVar5[3];
            if (str == (ASN1_STRING *)0x0) {
              str = ASN1_OCTET_STRING_new();
              puVar5[3] = str;
              if (str == (ASN1_OCTET_STRING *)0x0) {
                ERR_put_error(0x10,0x9b,0x41,"ec_asn1.c",0x260);
                goto LAB_0029ea78;
              }
            }
            iVar2 = ASN1_OCTET_STRING_set(str,buf,(int)len);
            iVar3 = 0x264;
            if (iVar2 != 0) {
              iVar2 = EC_GROUP_get_order(param_1,a,(BN_CTX *)0x0);
              if (iVar2 == 0) {
                ERR_put_error(0x10,0x9b,0x10,"ec_asn1.c",0x26a);
                goto LAB_0029ea78;
              }
              pAVar12 = BN_to_ASN1_INTEGER(a,(ASN1_INTEGER *)puVar5[4]);
              puVar5[4] = pAVar12;
              iVar3 = 0x26f;
              if (pAVar12 != (ASN1_INTEGER *)0x0) {
                iVar2 = EC_GROUP_get_cofactor(param_1,a,(BN_CTX *)0x0);
                if (iVar2 == 0) goto LAB_0029ea84;
                pAVar12 = BN_to_ASN1_INTEGER(a,(ASN1_INTEGER *)puVar5[5]);
                puVar5[5] = pAVar12;
                if (pAVar12 != (ASN1_INTEGER *)0x0) goto LAB_0029ea84;
                iVar3 = 0x277;
              }
            }
            ERR_put_error(0x10,0x9b,0xd,"ec_asn1.c",iVar3);
          }
LAB_0029ea78:
          ECPARAMETERS_free(puVar5);
          puVar5 = (undefined8 *)0x0;
LAB_0029ea84:
          BN_free(a);
          CRYPTO_free(buf);
          return puVar5;
        }
        iVar2 = EC_GROUP_get_trinomial_basis(param_1,&uStack_4);
        if (iVar2 == 0) goto LAB_0029e5e4;
        pAVar12 = ASN1_INTEGER_new();
        plVar8[2] = (long)pAVar12;
        iVar2 = 0x18a;
        if (pAVar12 == (ASN1_INTEGER *)0x0) goto LAB_0029e5c0;
        iVar2 = ASN1_INTEGER_set(pAVar12,(ulong)uStack_4);
        if (iVar2 != 0) goto LAB_0029e6d8;
        iVar2 = 0x18e;
        iVar3 = 0xd;
      }
    }
  }
  ERR_put_error(0x10,0x9a,iVar3,"ec_asn1.c",iVar2);
LAB_0029e5e4:
  ERR_put_error(0x10,0x9b,0x10,"ec_asn1.c",0x240);
  ECPARAMETERS_free(puVar5);
  BN_free(a);
  return (undefined8 *)0x0;
}

