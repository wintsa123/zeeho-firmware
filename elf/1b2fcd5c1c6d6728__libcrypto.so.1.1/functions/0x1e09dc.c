// 功能：功能未能确认；可见对 BN_CTX_new、EC_GROUP_get_asn1_flag 的调用。
// rea decompile_all
// name: ECPKParameters_print
// address: 0x1e09dc
// body: available
// range: 0x1e09dc-0x1e0f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ECPKParameters_print(BIO *bp,EC_GROUP *x,int off)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  point_conversion_form_t form;
  BN_CTX *c;
  char *pcVar4;
  EC_METHOD *meth;
  EC_POINT *pEVar5;
  BIGNUM *num;
  BIGNUM *num_00;
  uchar *puVar6;
  void *data;
  BIGNUM *num_01;
  BIGNUM *num_02;
  BIGNUM *num_03;
  BIGNUM *num_04;
  size_t sVar7;
  size_t local_98;
  undefined1 local_88;
  undefined1 auStack_87 [135];
  
  if (x == (EC_GROUP *)0x0) {
    num_01 = (BIGNUM *)0x0;
    num_02 = (BIGNUM *)0x0;
    num_04 = (BIGNUM *)0x0;
    num_03 = (BIGNUM *)0x0;
    c = (BN_CTX *)0x0;
    iVar2 = 0x43;
  }
  else {
    c = BN_CTX_new();
    if (c == (BN_CTX *)0x0) {
      num_02 = (BIGNUM *)0x0;
      num_04 = (BIGNUM *)0x0;
      num_03 = (BIGNUM *)0x0;
      goto LAB_001e0efc;
    }
    iVar2 = EC_GROUP_get_asn1_flag(x);
    if (iVar2 != 0) {
      iVar2 = BIO_indent(bp,off,0x80);
      if ((iVar2 != 0) && (iVar2 = EC_GROUP_get_curve_name(x), iVar2 != 0)) {
        pcVar4 = OBJ_nid2sn(iVar2);
        iVar3 = BIO_printf(bp,"ASN1 OID: %s",pcVar4);
        if ((0 < iVar3) && (iVar3 = BIO_printf(bp,"\n"), 0 < iVar3)) {
          pcVar4 = (char *)EC_curve_nid2nist(iVar2);
          if (pcVar4 == (char *)0x0) {
            num_01 = (BIGNUM *)0x0;
            num_02 = (BIGNUM *)0x0;
            num_04 = (BIGNUM *)0x0;
            num_03 = (BIGNUM *)0x0;
          }
          else {
            iVar2 = BIO_indent(bp,off,0x80);
            if (iVar2 == 0) goto LAB_001e0f04;
            num_02 = (BIGNUM *)0x0;
            num_01 = (BIGNUM *)0x0;
            num_04 = (BIGNUM *)0x0;
            num_03 = (BIGNUM *)0x0;
            iVar2 = BIO_printf(bp,"NIST CURVE: %s\n",pcVar4);
LAB_001e0ac8:
            if (iVar2 < 1) goto LAB_001e0d48;
          }
LAB_001e0ce0:
          iVar3 = 1;
          goto LAB_001e0ea4;
        }
      }
LAB_001e0f04:
      num_01 = (BIGNUM *)0x0;
      num_02 = (BIGNUM *)0x0;
      num_04 = (BIGNUM *)0x0;
      num_03 = (BIGNUM *)0x0;
LAB_001e0d48:
      iVar2 = 0x20;
      goto LAB_001e0e88;
    }
    meth = EC_GROUP_method_of(x);
    iVar2 = EC_METHOD_get_field_type(meth);
    num_03 = BN_new();
    if (num_03 == (BIGNUM *)0x0) {
      num_02 = (BIGNUM *)0x0;
      num_04 = (BIGNUM *)0x0;
    }
    else {
      num_04 = BN_new();
      if (num_04 == (BIGNUM *)0x0) {
        num_02 = (BIGNUM *)0x0;
      }
      else {
        num_02 = BN_new();
        if (num_02 != (BIGNUM *)0x0) {
          iVar3 = EC_GROUP_get_curve(x,num_03,num_04,num_02,c);
          if ((iVar3 == 0) || (pEVar5 = EC_GROUP_get0_generator(x), pEVar5 == (EC_POINT *)0x0)) {
LAB_001e0f3c:
            num_01 = (BIGNUM *)0x0;
          }
          else {
            num = (BIGNUM *)EC_GROUP_get0_order(x);
            num_00 = (BIGNUM *)EC_GROUP_get0_cofactor(x);
            if (num == (BIGNUM *)0x0) goto LAB_001e0f3c;
            form = EC_GROUP_get_point_conversion_form(x);
            num_01 = EC_POINT_point2bn(x,pEVar5,form,(BIGNUM *)0x0,c);
            if (num_01 != (BIGNUM *)0x0) {
              puVar6 = EC_GROUP_get0_seed(x);
              if (puVar6 == (uchar *)0x0) {
                local_98 = 0;
              }
              else {
                local_98 = EC_GROUP_get_seed_len(x);
              }
              iVar3 = BIO_indent(bp,off,0x80);
              if (iVar3 != 0) {
                pcVar4 = OBJ_nid2sn(iVar2);
                iVar3 = BIO_printf(bp,"Field Type: %s\n",pcVar4);
                if (0 < iVar3) {
                  if (iVar2 == 0x197) {
                    iVar2 = EC_GROUP_get_basis_type(x);
                    if ((iVar2 != 0) && (iVar3 = BIO_indent(bp,off,0x80), iVar3 != 0)) {
                      pcVar4 = OBJ_nid2sn(iVar2);
                      iVar2 = BIO_printf(bp,"Basis Type: %s\n",pcVar4);
                      if (0 < iVar2) {
                        pcVar4 = "Polynomial:";
                        goto LAB_001e0c3c;
                      }
                    }
                  }
                  else {
                    pcVar4 = "Prime:";
LAB_001e0c3c:
                    iVar2 = ASN1_bn_print(bp,pcVar4,num_03,(uchar *)0x0,off);
                    if (((iVar2 != 0) &&
                        (iVar2 = ASN1_bn_print(bp,"A:   ",num_04,(uchar *)0x0,off), iVar2 != 0)) &&
                       (iVar2 = ASN1_bn_print(bp,"B:   ",num_02,(uchar *)0x0,off), iVar2 != 0)) {
                      if (form == POINT_CONVERSION_COMPRESSED) {
                        pcVar4 = "Generator (compressed):";
                      }
                      else if (form == POINT_CONVERSION_UNCOMPRESSED) {
                        pcVar4 = "Generator (uncompressed):";
                      }
                      else {
                        pcVar4 = "Generator (hybrid):";
                      }
                      iVar2 = ASN1_bn_print(bp,pcVar4,num_01,(uchar *)0x0,off);
                      if (((iVar2 != 0) &&
                          (iVar2 = ASN1_bn_print(bp,"Order: ",num,(uchar *)0x0,off), iVar2 != 0)) &&
                         ((num_00 == (BIGNUM *)0x0 ||
                          (iVar2 = ASN1_bn_print(bp,"Cofactor: ",num_00,(uchar *)0x0,off),
                          iVar2 != 0)))) {
                        if (puVar6 == (uchar *)0x0) goto LAB_001e0ce0;
                        iVar2 = 0;
                        if (0 < off) {
                          if (0x80 < off) {
                            off = 0x80;
                          }
                          data = memset(&local_88,0x20,(long)off);
                          iVar3 = BIO_write(bp,data,off);
                          iVar2 = off;
                          if (iVar3 < 1) goto LAB_001e0d48;
                        }
                        iVar3 = BIO_printf(bp,"%s","Seed:");
                        if (0 < iVar3) {
                          sVar7 = 0;
                          do {
                            if (local_98 == sVar7) {
                              iVar2 = BIO_write(bp,&DAT_002c779c,1);
                              goto LAB_001e0ac8;
                            }
                            if (sVar7 % 0xf == 0) {
                              local_88 = 10;
                              memset(auStack_87,0x20,(long)(iVar2 + 4));
                              iVar3 = BIO_write(bp,&local_88,iVar2 + 5);
                              if (iVar3 < 1) break;
                            }
                            pbVar1 = puVar6 + sVar7;
                            sVar7 = sVar7 + 1;
                            pcVar4 = "";
                            if (local_98 != sVar7) {
                              pcVar4 = ":";
                            }
                            iVar3 = BIO_printf(bp,"%02x%s",(uint)*pbVar1,pcVar4);
                          } while (0 < iVar3);
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_001e0d48;
            }
          }
          iVar2 = 0x10;
          goto LAB_001e0e88;
        }
      }
    }
LAB_001e0efc:
    num_01 = (BIGNUM *)0x0;
    iVar2 = 0x41;
  }
LAB_001e0e88:
  iVar3 = 0;
  ERR_put_error(0x10,0x95,iVar2,"crypto/ec/eck_prn.c",0xd6);
LAB_001e0ea4:
  BN_free(num_03);
  BN_free(num_04);
  BN_free(num_02);
  BN_free(num_01);
  BN_CTX_free(c);
  return iVar3;
}

