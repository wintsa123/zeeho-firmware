// 功能：功能未能确认；可见对 ECPARAMETERS_new、ERR_put_error 的调用。
// rea decompile_all
// name: EC_GROUP_get_ecparameters
// address: 0x1d86b0
// body: available
// range: 0x1d86b0-0x1d8ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * EC_GROUP_get_ecparameters(EC_GROUP *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  point_conversion_form_t pVar4;
  undefined4 *puVar5;
  EC_METHOD *meth;
  ASN1_OBJECT *pAVar6;
  int *piVar7;
  undefined4 *puVar8;
  ASN1_NULL *pAVar9;
  EC_POINT *pEVar10;
  ASN1_BIT_STRING *pAVar11;
  ASN1_STRING *str;
  long lVar12;
  ASN1_OCTET_STRING *pAVar13;
  ASN1_INTEGER *pAVar14;
  BIGNUM *pBVar15;
  ulong uVar16;
  undefined8 *puVar17;
  long *plVar18;
  void *data;
  void *data_00;
  BIGNUM *a;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  void *local_8;
  
  local_8 = (void *)0x0;
  if (param_2 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)ECPARAMETERS_new();
    if (puVar5 == (undefined4 *)0x0) {
      ERR_put_error(0x10,0x105,0x41,"crypto/ec/ec_asn1.c",0x1c4);
      goto LAB_001d8704;
    }
  }
  else {
    puVar5 = param_2;
  }
  puVar17 = *(undefined8 **)(puVar5 + 2);
  *puVar5 = 1;
  if (param_1 == (EC_GROUP *)0x0 || puVar17 == (undefined8 *)0x0) {
LAB_001d872c:
    iVar2 = 0x1cf;
LAB_001d8c04:
    iVar3 = 0x10;
  }
  else {
    ASN1_OBJECT_free((ASN1_OBJECT *)*puVar17);
    ASN1_TYPE_free((ASN1_TYPE *)puVar17[1]);
    meth = EC_GROUP_method_of(param_1);
    iVar2 = EC_METHOD_get_field_type(meth);
    pAVar6 = OBJ_nid2obj(iVar2);
    *puVar17 = pAVar6;
    if (pAVar6 == (ASN1_OBJECT *)0x0) {
      iVar3 = 0x103;
LAB_001d8768:
      iVar2 = 8;
LAB_001d8770:
      ERR_put_error(0x10,0x9a,iVar2,"crypto/ec/ec_asn1.c",iVar3);
LAB_001d877c:
      pBVar15 = (BIGNUM *)0x0;
LAB_001d8828:
      bVar1 = false;
    }
    else {
      if (iVar2 != 0x196) {
        if (iVar2 != 0x197) {
          iVar3 = 0x163;
          iVar2 = 0x83;
          goto LAB_001d8770;
        }
        piVar7 = (int *)FUN_001d8608();
        puVar17[1] = piVar7;
        if (piVar7 == (int *)0x0) {
          iVar2 = 0x126;
          pBVar15 = (BIGNUM *)0x0;
          goto LAB_001d879c;
        }
        iVar2 = EC_GROUP_get_degree(param_1);
        *piVar7 = iVar2;
        iVar2 = EC_GROUP_get_basis_type(param_1);
        if (iVar2 == 0) {
          pBVar15 = (BIGNUM *)0x0;
          ERR_put_error(0x10,0x9a,0x10,"crypto/ec/ec_asn1.c",0x12f);
          bVar1 = false;
          goto LAB_001d87e0;
        }
        pAVar6 = OBJ_nid2obj(iVar2);
        *(ASN1_OBJECT **)(piVar7 + 2) = pAVar6;
        if (pAVar6 == (ASN1_OBJECT *)0x0) {
          iVar3 = 0x134;
          goto LAB_001d8768;
        }
        if (iVar2 != 0x2aa) {
          if (iVar2 == 0x2ab) {
            iVar2 = EC_GROUP_get_pentanomial_basis(param_1,&local_14,&local_10,&local_c);
            if (iVar2 == 0) goto LAB_001d877c;
            puVar8 = (undefined4 *)FUN_001d85f0();
            *(undefined4 **)(piVar7 + 4) = puVar8;
            if (puVar8 != (undefined4 *)0x0) {
              *puVar8 = local_14;
              puVar8[1] = local_10;
              puVar8[2] = local_c;
              goto LAB_001d893c;
            }
            iVar3 = 0x14f;
          }
          else {
            pAVar9 = ASN1_NULL_new();
            *(ASN1_NULL **)(piVar7 + 4) = pAVar9;
            if (pAVar9 != (ASN1_NULL *)0x0) {
LAB_001d893c:
              pBVar15 = (BIGNUM *)0x0;
              goto LAB_001d8940;
            }
            iVar3 = 0x15c;
          }
LAB_001d88c8:
          iVar2 = 0x41;
          goto LAB_001d8770;
        }
        iVar2 = EC_GROUP_get_trinomial_basis(param_1,&local_c);
        if (iVar2 != 0) {
          pAVar14 = ASN1_INTEGER_new();
          *(ASN1_INTEGER **)(piVar7 + 4) = pAVar14;
          if (pAVar14 != (ASN1_INTEGER *)0x0) {
            iVar2 = ASN1_INTEGER_set(pAVar14,local_c);
            if (iVar2 == 0) {
              iVar3 = 0x144;
              iVar2 = 0xd;
              goto LAB_001d8770;
            }
            goto LAB_001d893c;
          }
          iVar3 = 0x140;
          goto LAB_001d88c8;
        }
        goto LAB_001d877c;
      }
      pBVar15 = BN_new();
      if (pBVar15 == (BIGNUM *)0x0) {
        iVar2 = 0x109;
LAB_001d879c:
        iVar3 = 0x41;
LAB_001d881c:
        ERR_put_error(0x10,0x9a,iVar3,"crypto/ec/ec_asn1.c",iVar2);
        goto LAB_001d8828;
      }
      iVar2 = EC_GROUP_get_curve(param_1,pBVar15,0,0,0);
      if (iVar2 == 0) {
        ERR_put_error(0x10,0x9a,0x10,"crypto/ec/ec_asn1.c",0x10e);
        bVar1 = false;
      }
      else {
        pAVar14 = BN_to_ASN1_INTEGER(pBVar15,(ASN1_INTEGER *)0x0);
        puVar17[1] = pAVar14;
        if (pAVar14 == (ASN1_INTEGER *)0x0) {
          iVar2 = 0x114;
          iVar3 = 0xd;
          goto LAB_001d881c;
        }
LAB_001d8940:
        bVar1 = true;
      }
    }
LAB_001d87e0:
    BN_free(pBVar15);
    if (!bVar1) goto LAB_001d872c;
    plVar18 = *(long **)(puVar5 + 4);
    if (((plVar18 == (long *)0x0) || (*plVar18 == 0)) || (plVar18[1] == 0)) {
LAB_001d87f4:
      iVar2 = 0x1d5;
      goto LAB_001d8c04;
    }
    pBVar15 = BN_new();
    if ((pBVar15 == (BIGNUM *)0x0) || (a = BN_new(), a == (BIGNUM *)0x0)) {
      data = (void *)0x0;
      data_00 = (void *)0x0;
      a = (BIGNUM *)0x0;
      ERR_put_error(0x10,0x99,0x41,"crypto/ec/ec_asn1.c",0x179);
LAB_001d89ac:
      bVar1 = false;
    }
    else {
      iVar2 = EC_GROUP_get_curve(param_1,0,pBVar15,a,0);
      if (iVar2 == 0) {
        bVar1 = false;
        data = (void *)0x0;
        data_00 = (void *)0x0;
        ERR_put_error(0x10,0x99,0x10,"crypto/ec/ec_asn1.c",0x17f);
        goto LAB_001d8a00;
      }
      iVar2 = EC_GROUP_get_degree(param_1);
      uVar16 = (long)iVar2 + 7U >> 3;
      iVar2 = (int)uVar16;
      data_00 = CRYPTO_malloc(iVar2,"crypto/ec/ec_asn1.c",0x189);
      if ((data_00 == (void *)0x0) ||
         (data = CRYPTO_malloc(iVar2,"crypto/ec/ec_asn1.c",0x18a), data == (void *)0x0)) {
        data = (void *)0x0;
        ERR_put_error(0x10,0x99,0x41,"crypto/ec/ec_asn1.c",0x18b);
        goto LAB_001d89ac;
      }
      iVar3 = BN_bn2binpad(pBVar15,data_00,uVar16 & 0xffffffff);
      if ((iVar3 < 0) || (iVar3 = BN_bn2binpad(a,data,uVar16 & 0xffffffff), iVar3 < 0)) {
        iVar3 = 400;
        iVar2 = 3;
LAB_001d8b14:
        ERR_put_error(0x10,0x99,iVar2,"crypto/ec/ec_asn1.c",iVar3);
        goto LAB_001d89ac;
      }
      iVar3 = ASN1_OCTET_STRING_set((ASN1_STRING *)*plVar18,data_00,iVar2);
      if ((iVar3 == 0) ||
         (iVar2 = ASN1_OCTET_STRING_set((ASN1_STRING *)plVar18[1],data,iVar2), iVar2 == 0)) {
        iVar3 = 0x197;
LAB_001d8b50:
        iVar2 = 0xd;
        goto LAB_001d8b14;
      }
      if (*(long *)(param_1 + 0x30) == 0) {
        ASN1_BIT_STRING_free((ASN1_STRING *)plVar18[2]);
        plVar18[2] = 0;
      }
      else {
        if ((ASN1_STRING *)plVar18[2] == (ASN1_STRING *)0x0) {
          pAVar11 = ASN1_BIT_STRING_new();
          plVar18[2] = (long)pAVar11;
          if (pAVar11 == (ASN1_BIT_STRING *)0x0) {
            iVar3 = 0x19f;
            iVar2 = 0x41;
            goto LAB_001d8b14;
          }
        }
        str = (ASN1_STRING *)plVar18[2];
        iVar2 = *(int *)(param_1 + 0x38);
        str->flags = str->flags & 0xfffffffffffffff0U | 8;
        iVar2 = ASN1_BIT_STRING_set(str,*(void **)(param_1 + 0x30),iVar2);
        if (iVar2 == 0) {
          iVar3 = 0x1a6;
          goto LAB_001d8b50;
        }
      }
    }
LAB_001d8a00:
    CRYPTO_free(data_00);
    CRYPTO_free(data);
    BN_free(pBVar15);
    BN_free(a);
    if (!bVar1) goto LAB_001d87f4;
    pEVar10 = EC_GROUP_get0_generator(param_1);
    if (pEVar10 != (EC_POINT *)0x0) {
      pVar4 = EC_GROUP_get_point_conversion_form(param_1);
      lVar12 = EC_POINT_point2buf(param_1,pEVar10,pVar4,&local_8,0);
      if (lVar12 == 0) {
        iVar2 = 0x1e3;
      }
      else {
        if (*(long *)(puVar5 + 6) == 0) {
          pAVar13 = ASN1_OCTET_STRING_new();
          *(ASN1_OCTET_STRING **)(puVar5 + 6) = pAVar13;
          if (pAVar13 == (ASN1_OCTET_STRING *)0x0) {
            CRYPTO_free(local_8);
            iVar2 = 0x1e8;
            iVar3 = 0x41;
            goto LAB_001d8a54;
          }
        }
        ASN1_STRING_set0(*(ASN1_STRING **)(puVar5 + 6),local_8,(int)lVar12);
        pBVar15 = (BIGNUM *)EC_GROUP_get0_order(param_1);
        if (pBVar15 != (BIGNUM *)0x0) {
          pAVar14 = BN_to_ASN1_INTEGER(pBVar15,*(ASN1_INTEGER **)(puVar5 + 8));
          *(ASN1_INTEGER **)(puVar5 + 8) = pAVar14;
          if (pAVar14 == (ASN1_INTEGER *)0x0) {
            iVar2 = 0x1f5;
          }
          else {
            pBVar15 = (BIGNUM *)EC_GROUP_get0_cofactor(param_1);
            if (pBVar15 == (BIGNUM *)0x0) {
              return puVar5;
            }
            pAVar14 = BN_to_ASN1_INTEGER(pBVar15,*(ASN1_INTEGER **)(puVar5 + 10));
            *(ASN1_INTEGER **)(puVar5 + 10) = pAVar14;
            if (pAVar14 != (ASN1_INTEGER *)0x0) {
              return puVar5;
            }
            iVar2 = 0x1fe;
          }
          iVar3 = 0xd;
          goto LAB_001d8a54;
        }
        iVar2 = 0x1f0;
      }
      goto LAB_001d8c04;
    }
    iVar2 = 0x1db;
    iVar3 = 0x71;
  }
LAB_001d8a54:
  ERR_put_error(0x10,0x105,iVar3,"crypto/ec/ec_asn1.c",iVar2);
  if (param_2 != (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
LAB_001d8704:
  ECPARAMETERS_free(puVar5);
  return (undefined4 *)0x0;
}

