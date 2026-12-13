// 功能：功能未能确认；可见对 BN_CTX_new、ERR_put_error 的调用。
// rea decompile_all
// name: ECPKParameters_print
// address: 0x2a47c8
// body: available
// range: 0x2a47c8-0x2a505b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ECPKParameters_print(BIO *bp,EC_GROUP *x,int off)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  point_conversion_form_t form;
  BN_CTX *ctx;
  EC_METHOD *meth;
  BIGNUM *p;
  BIGNUM *a;
  BIGNUM *b;
  BIGNUM *order;
  EC_POINT *pEVar8;
  char *pcVar9;
  uchar *puVar10;
  void *data;
  uchar *buf;
  BIGNUM *cofactor;
  size_t sVar11;
  BIGNUM *a_00;
  int local_d0;
  size_t local_c8;
  undefined1 local_88;
  undefined1 auStack_87 [135];
  
  if (x == (EC_GROUP *)0x0) {
    ctx = (BN_CTX *)0x0;
    iVar5 = 0x43;
    goto LAB_002a4840;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
LAB_002a4834:
    iVar5 = 0x41;
LAB_002a4840:
    cofactor = (BIGNUM *)0x0;
    buf = (uchar *)0x0;
    iVar6 = 0;
    ERR_put_error(0x10,0x95,iVar5,"eck_prn.c",0x141);
  }
  else {
    iVar5 = EC_GROUP_get_asn1_flag(x);
    if (iVar5 != 0) {
      iVar5 = 0x20;
      iVar6 = BIO_indent(bp,off,0x80);
      if ((iVar6 != 0) && (iVar6 = EC_GROUP_get_curve_name(x), iVar6 != 0)) {
        pcVar9 = OBJ_nid2sn(iVar6);
        iVar7 = BIO_printf(bp,"ASN1 OID: %s",pcVar9);
        if ((0 < iVar7) && (iVar7 = BIO_printf(bp,"\n"), 0 < iVar7)) {
          pcVar9 = (char *)EC_curve_nid2nist(iVar6);
          if (pcVar9 == (char *)0x0) {
LAB_002a4aac:
            buf = (uchar *)0x0;
            iVar6 = 1;
            goto LAB_002a4874;
          }
          iVar6 = BIO_indent(bp,off,0x80);
          if (iVar6 != 0) {
            iVar5 = BIO_printf(bp,"NIST CURVE: %s\n",pcVar9);
            if (0 < iVar5) goto LAB_002a4aac;
            iVar5 = 0x20;
          }
        }
      }
      goto LAB_002a4840;
    }
    meth = EC_GROUP_method_of(x);
    iVar5 = EC_METHOD_get_field_type(meth);
    p = BN_new();
    if (p == (BIGNUM *)0x0) goto LAB_002a4834;
    a = BN_new();
    if (a == (BIGNUM *)0x0) {
      cofactor = (BIGNUM *)0x0;
      order = (BIGNUM *)0x0;
      a_00 = (BIGNUM *)0x0;
      b = (BIGNUM *)0x0;
      iVar5 = 0x41;
      buf = (uchar *)0x0;
LAB_002a4988:
      ERR_put_error(0x10,0x95,iVar5,"eck_prn.c",0x141);
      iVar6 = 0;
    }
    else {
      b = BN_new();
      if (b == (BIGNUM *)0x0) {
        cofactor = (BIGNUM *)0x0;
        order = (BIGNUM *)0x0;
        a_00 = (BIGNUM *)0x0;
        iVar5 = 0x41;
        buf = (uchar *)0x0;
        goto LAB_002a4988;
      }
      order = BN_new();
      if (order == (BIGNUM *)0x0) {
        cofactor = (BIGNUM *)0x0;
        a_00 = (BIGNUM *)0x0;
        iVar5 = 0x41;
        buf = (uchar *)0x0;
        goto LAB_002a4988;
      }
      cofactor = BN_new();
      if (cofactor == (BIGNUM *)0x0) {
        a_00 = (BIGNUM *)0x0;
        iVar5 = 0x41;
        buf = (uchar *)0x0;
        goto LAB_002a4988;
      }
      if (iVar5 != 0x197) {
        iVar6 = EC_GROUP_get_curve_GFp(x,p,a,b,ctx);
        if (iVar6 != 0) goto LAB_002a4944;
LAB_002a4978:
        a_00 = (BIGNUM *)0x0;
        iVar5 = 0x10;
        buf = (uchar *)0x0;
        goto LAB_002a4988;
      }
      iVar6 = EC_GROUP_get_curve_GF2m(x);
      if (iVar6 == 0) goto LAB_002a4978;
LAB_002a4944:
      pEVar8 = EC_GROUP_get0_generator(x);
      if (((pEVar8 == (EC_POINT *)0x0) ||
          (iVar6 = EC_GROUP_get_order(x,order,(BN_CTX *)0x0), iVar6 == 0)) ||
         (iVar6 = EC_GROUP_get_cofactor(x,cofactor,(BN_CTX *)0x0), iVar6 == 0)) goto LAB_002a4978;
      form = EC_GROUP_get_point_conversion_form(x);
      a_00 = EC_POINT_point2bn(x,pEVar8,form,(BIGNUM *)0x0,ctx);
      if (a_00 == (BIGNUM *)0x0) {
        iVar5 = 0x10;
        buf = (uchar *)0x0;
        goto LAB_002a4988;
      }
      iVar6 = BN_num_bits(p);
      iVar7 = BN_num_bits(a);
      uVar2 = (iVar6 + 7) / 8;
      uVar3 = (iVar7 + 7) / 8;
      if (uVar2 < uVar3) {
        uVar2 = uVar3;
      }
      iVar6 = BN_num_bits(b);
      iVar7 = BN_num_bits(a_00);
      uVar3 = (iVar6 + 7) / 8;
      uVar4 = (iVar7 + 7) / 8;
      if (uVar3 < uVar4) {
        uVar3 = uVar4;
      }
      if (uVar3 < uVar2) {
        uVar3 = uVar2;
      }
      iVar6 = BN_num_bits(order);
      iVar7 = BN_num_bits(cofactor);
      uVar4 = (iVar7 + 7) / 8;
      uVar2 = (iVar6 + 7) / 8;
      if (uVar2 < uVar4) {
        uVar2 = uVar4;
      }
      if (uVar2 < uVar3) {
        uVar2 = uVar3;
      }
      puVar10 = EC_GROUP_get0_seed(x);
      if (puVar10 == (uchar *)0x0) {
        local_c8 = 0;
      }
      else {
        local_c8 = EC_GROUP_get_seed_len(x);
      }
      buf = CRYPTO_malloc(uVar2 + 10,"eck_prn.c",0x101);
      if (buf == (uchar *)0x0) {
        iVar5 = 0x41;
        goto LAB_002a4988;
      }
      iVar6 = BIO_indent(bp,off,0x80);
      if (iVar6 == 0) {
LAB_002a4c98:
        iVar5 = 0x20;
        goto LAB_002a4988;
      }
      pcVar9 = OBJ_nid2sn(iVar5);
      iVar6 = BIO_printf(bp,"Field Type: %s\n",pcVar9);
      if (iVar6 < 1) goto LAB_002a4c98;
      if (iVar5 == 0x197) {
        iVar5 = EC_GROUP_get_basis_type(x);
        if ((iVar5 != 0) && (iVar6 = BIO_indent(bp,off,0x80), iVar6 != 0)) {
          pcVar9 = OBJ_nid2sn(iVar5);
          iVar5 = BIO_printf(bp,"Basis Type: %s\n",pcVar9);
          if (0 < iVar5) {
            pcVar9 = "Polynomial:";
            goto LAB_002a4d80;
          }
        }
        goto LAB_002a4c98;
      }
      pcVar9 = "Prime:";
LAB_002a4d80:
      iVar5 = ASN1_bn_print(bp,pcVar9,p,buf,off);
      if (((iVar5 == 0) || (iVar5 = ASN1_bn_print(bp,"A:   ",a,buf,off), iVar5 == 0)) ||
         (iVar5 = ASN1_bn_print(bp,"B:   ",b,buf,off), iVar5 == 0)) goto LAB_002a4c98;
      if (form == POINT_CONVERSION_COMPRESSED) {
        pcVar9 = "Generator (compressed):";
      }
      else if (form == POINT_CONVERSION_UNCOMPRESSED) {
        pcVar9 = "Generator (uncompressed):";
      }
      else {
        pcVar9 = "Generator (hybrid):";
      }
      iVar5 = ASN1_bn_print(bp,pcVar9,a_00,buf,off);
      if (((iVar5 == 0) || (iVar5 = ASN1_bn_print(bp,"Order: ",order,buf,off), iVar5 == 0)) ||
         (iVar5 = ASN1_bn_print(bp,"Cofactor: ",cofactor,buf,off), iVar5 == 0)) goto LAB_002a4c98;
      if (puVar10 != (uchar *)0x0) {
        if (off < 1) {
          local_d0 = 0;
          off = local_d0;
        }
        else {
          if (0x80 < off) {
            off = 0x80;
          }
          data = memset(&local_88,0x20,(long)off);
          iVar5 = BIO_write(bp,data,off);
          if (iVar5 < 1) goto LAB_002a4c98;
        }
        iVar5 = BIO_printf(bp,"%s","Seed:");
        if (0 < iVar5) {
          sVar11 = 0;
          do {
            if (local_c8 == sVar11) {
              iVar5 = BIO_write(bp,"\n",1);
              if (0 < iVar5) goto LAB_002a5018;
              goto LAB_002a4c98;
            }
            if (sVar11 % 0xf == 0) {
              local_88 = 10;
              memset(auStack_87,0x20,(long)(off + 4));
              iVar5 = BIO_write(bp,&local_88,off + 5);
              if (iVar5 < 1) {
                iVar5 = 0x20;
                goto LAB_002a4988;
              }
            }
            pbVar1 = puVar10 + sVar11;
            sVar11 = sVar11 + 1;
            pcVar9 = "%8sVersion: %lu (0x%lx)\n";
            if (local_c8 != sVar11) {
              pcVar9 = "Generator (uncompressed):";
            }
            iVar5 = BIO_printf(bp,"%02x%s",(uint)*pbVar1,pcVar9 + 0x18);
          } while (0 < iVar5);
          iVar5 = 0x20;
          goto LAB_002a4988;
        }
        goto LAB_002a4c98;
      }
LAB_002a5018:
      iVar6 = 1;
    }
    BN_free(p);
    if (a != (BIGNUM *)0x0) {
      BN_free(a);
    }
    if (b != (BIGNUM *)0x0) {
      BN_free(b);
    }
    if (a_00 != (BIGNUM *)0x0) {
      BN_free(a_00);
    }
    if (order != (BIGNUM *)0x0) {
      BN_free(order);
    }
  }
  if (cofactor != (BIGNUM *)0x0) {
    BN_free(cofactor);
  }
LAB_002a4874:
  if (ctx != (BN_CTX *)0x0) {
    BN_CTX_free(ctx);
  }
  if (buf != (uchar *)0x0) {
    CRYPTO_free(buf);
  }
  return iVar6;
}

