// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、BUF_MEM_new 的调用。
// rea decompile_all
// name: FUN_0042064c
// address: 0x42064c
// body: available
// range: 0x42064c-0x420e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042064c(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  undefined8 uVar9;
  CONF *conf;
  BIO_METHOD *type;
  BIO *pBVar10;
  ASN1_VALUE *ifld;
  ulong len;
  ASN1_TYPE *pAVar11;
  char *str;
  BIO *a;
  long lVar12;
  BUF_MEM *str_00;
  long lVar13;
  BIO *pBVar14;
  BIO *pBVar15;
  undefined8 uVar16;
  ASN1_ITEM *it;
  int iVar17;
  char *pcVar18;
  int local_6c;
  uchar *local_68;
  ASN1_TYPE *local_60;
  int local_54;
  int local_50;
  uint local_4c;
  ulong local_48;
  int local_34;
  uchar *local_30;
  char *local_28;
  char *local_20;
  uchar *local_18;
  ulong local_10;
  uchar *local_8;
  
  local_34 = 0x8005;
  local_30 = (uchar *)0x0;
  local_28 = (char *)0x0;
  local_20 = (char *)0x0;
  pcVar5 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_00459a80);
  lVar6 = OPENSSL_sk_new_null();
  if (lVar6 != 0) {
    it = (ASN1_ITEM *)0x0;
    iVar17 = 0;
    lVar12 = 0;
    lVar13 = 0;
    uVar16 = 0;
    pcVar18 = (char *)0x0;
    str = (char *)0x0;
    local_6c = 0;
    bVar2 = false;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    do {
      iVar3 = FUN_004560c8();
      if (iVar3 == 0) {
        iVar3 = FUN_004566d0();
        if (iVar3 == 0) {
          if (lVar13 == 0) {
LAB_00420730:
            pBVar14 = (BIO *)FUN_004541d8(uVar16,0x72,local_34);
            if (pBVar14 != (BIO *)0x0) {
              if (lVar12 == 0) {
                pBVar15 = (BIO *)0x0;
              }
              else {
                pBVar15 = (BIO *)FUN_004541d8(lVar12,0x77,4);
                if (pBVar15 == (BIO *)0x0) goto LAB_00420e4c;
              }
              if (iVar17 == 0) {
                str_00 = BUF_MEM_new();
                if ((str_00 != (BUF_MEM *)0x0) && (iVar3 = BUF_MEM_grow(str_00,0x10000), iVar3 != 0)
                   ) {
                  if (str == (char *)0x0 && pcVar18 == (char *)0x0) {
                    if (local_34 == 0x8005) {
                      type = BIO_f_base64();
                      pBVar10 = BIO_new(type);
                      a = (BIO *)0x0;
                      if (pBVar10 == (BIO *)0x0) goto LAB_00420e60;
                      BIO_push(pBVar10,pBVar14);
                      a = pBVar14;
                      pBVar14 = pBVar10;
                    }
                    else {
                      a = (BIO *)0x0;
                    }
                    local_10 = 0;
                    goto LAB_00420ac8;
                  }
                  if (pcVar18 == (char *)0x0) {
                    conf = (CONF *)0x0;
LAB_004209fc:
                    pAVar11 = ASN1_generate_nconf(str,conf);
                    NCONF_free(conf);
                    if (pAVar11 == (ASN1_TYPE *)0x0) goto LAB_004209f0;
                    iVar3 = i2d_ASN1_TYPE(pAVar11,(uchar **)0x0);
                    if ((iVar3 < 1) || (iVar4 = BUF_MEM_grow(str_00,(long)iVar3), iVar4 == 0)) {
                      conf = (CONF *)0x0;
                      goto LAB_004209e0;
                    }
                    local_8 = (uchar *)str_00->data;
                    i2d_ASN1_TYPE(pAVar11,&local_8);
                    ASN1_TYPE_free(pAVar11);
                  }
                  else {
                    conf = (CONF *)FUN_004541e0(pcVar18);
                    if (conf == (CONF *)0x0) {
                      pAVar11 = (ASN1_TYPE *)0x0;
                    }
                    else {
                      if ((str != (char *)0x0) ||
                         (str = NCONF_get_string(conf,"default","asn1"), str != (char *)0x0))
                      goto LAB_004209fc;
                      BIO_printf(bio_err,"Can\'t find \'asn1\' in \'%s\'\n",pcVar18);
                      pAVar11 = (ASN1_TYPE *)0x0;
                    }
LAB_004209e0:
                    NCONF_free(conf);
                    ASN1_TYPE_free(pAVar11);
LAB_004209f0:
                    iVar3 = -1;
                  }
                  local_10 = (ulong)iVar3;
                  if (iVar3 != -1) {
                    a = (BIO *)0x0;
                    goto LAB_00420b18;
                  }
                  ERR_print_errors(bio_err);
                }
                iVar3 = 1;
              }
              else {
                iVar3 = PEM_read_bio(pBVar14,&local_28,&local_20,&local_30,(long *)&local_10);
                if (iVar3 == 1) {
                  str_00 = (BUF_MEM *)0x0;
                  a = (BIO *)0x0;
                  goto LAB_00420b20;
                }
                str_00 = (BUF_MEM *)0x0;
                BIO_printf(bio_err,"Error reading PEM file\n");
                ERR_print_errors(bio_err);
                iVar3 = iVar17;
              }
              a = (BIO *)0x0;
              goto LAB_004206c4;
            }
          }
          else {
            pBVar15 = (BIO *)FUN_004541d8(lVar13,0x72,0x8001);
            pBVar14 = (BIO *)0x0;
            if (pBVar15 != (BIO *)0x0) {
              OBJ_create_objects(pBVar15);
              BIO_free(pBVar15);
              goto LAB_00420730;
            }
          }
LAB_00420e4c:
          a = (BIO *)0x0;
          pBVar15 = (BIO *)0x0;
          iVar3 = 1;
          str_00 = (BUF_MEM *)0x0;
          goto LAB_004206c4;
        }
        goto switchD_004206e8_caseD_ffffffff;
      }
      switch(iVar3) {
      case 1:
        iVar3 = 0;
        FUN_00456700(&PTR_DAT_00459a80);
        goto LAB_004206b4;
      case 2:
        uVar9 = FUN_004563e4();
        iVar3 = FUN_00455a48(uVar9,2,&local_34);
        if (iVar3 == 0) goto switchD_004206e8_caseD_ffffffff;
        break;
      case 3:
        uVar16 = FUN_004563e4();
        break;
      case 4:
        lVar12 = FUN_004563e4();
        break;
      case 5:
        local_6c = 1;
        break;
      case 6:
        bVar2 = true;
        break;
      case 7:
        lVar13 = FUN_004563e4();
        break;
      case 8:
        pcVar7 = (char *)FUN_004563e4();
        lVar8 = strtol(pcVar7,(char **)0x0,0);
        local_50 = (int)lVar8;
        break;
      case 9:
        pcVar7 = (char *)FUN_004563e4();
        lVar8 = strtol(pcVar7,(char **)0x0,0);
        local_4c = (uint)lVar8;
        break;
      case 10:
        local_54 = -1;
        break;
      case 0xb:
        pcVar7 = (char *)FUN_004563e4();
        lVar8 = strtol(pcVar7,(char **)0x0,0);
        local_54 = (int)lVar8;
        break;
      case 0xc:
        uVar9 = FUN_004563e4();
        OPENSSL_sk_push(lVar6,uVar9);
        break;
      case 0xd:
        str = (char *)FUN_004563e4();
        break;
      case 0xe:
        pcVar18 = (char *)FUN_004563e4();
        break;
      case 0xf:
        iVar17 = 1;
        local_34 = 0x8005;
        break;
      case 0x10:
        FUN_004563e4();
        it = (ASN1_ITEM *)ASN1_ITEM_lookup();
        pBVar14 = bio_err;
        if (it == (ASN1_ITEM *)0x0) {
          pcVar5 = (char *)FUN_004563e4();
          BIO_printf(pBVar14,"Unknown item name %s\n",pcVar5);
          lVar12 = 0;
          BIO_puts(bio_err,"Supported types:\n");
          while (lVar13 = ASN1_ITEM_get(lVar12), lVar13 != 0) {
            lVar12 = lVar12 + 1;
            BIO_printf(bio_err,"    %s\n",*(undefined8 *)(lVar13 + 0x30));
          }
          goto LAB_004207f4;
        }
        break;
      case -1:
        goto switchD_004206e8_caseD_ffffffff;
      }
    } while( true );
  }
  iVar3 = 1;
  iVar17 = 0;
  BIO_printf(bio_err,"%s: Memory allocation failure\n",pcVar5);
LAB_004206b4:
  str_00 = (BUF_MEM *)0x0;
  pBVar15 = (BIO *)0x0;
  a = (BIO *)0x0;
  pBVar14 = (BIO *)0x0;
LAB_004206c4:
  pAVar11 = (ASN1_TYPE *)0x0;
LAB_00420d84:
  BIO_free(pBVar15);
  BIO_free(pBVar14);
  BIO_free(a);
  if (iVar3 != 0) {
    ERR_print_errors(bio_err);
  }
  BUF_MEM_free(str_00);
  CRYPTO_free(local_28);
  CRYPTO_free(local_20);
  if (iVar17 != 0) {
    CRYPTO_free(local_30);
  }
  ASN1_TYPE_free(pAVar11);
  OPENSSL_sk_free(lVar6);
  return iVar3;
LAB_00420ac8:
  iVar3 = BUF_MEM_grow(str_00,local_10 + 0x2000);
  if (iVar3 == 0) goto LAB_00420e60;
  iVar3 = BIO_read(pBVar14,str_00->data + local_10,0x2000);
  if (iVar3 < 1) goto LAB_00420b18;
  local_10 = local_10 + (long)iVar3;
  goto LAB_00420ac8;
LAB_00420e60:
  iVar3 = 1;
  goto LAB_004206c4;
LAB_00420b18:
  local_30 = (uchar *)str_00->data;
LAB_00420b20:
  iVar3 = OPENSSL_sk_num(lVar6);
  if (iVar3 == 0) {
    pAVar11 = (ASN1_TYPE *)0x0;
  }
  else {
    local_68 = local_30;
    local_60 = (ASN1_TYPE *)0x0;
    local_48 = local_10;
    for (iVar3 = 0; iVar4 = OPENSSL_sk_num(lVar6), iVar3 < iVar4; iVar3 = iVar3 + 1) {
      pcVar5 = (char *)OPENSSL_sk_value(lVar6,iVar3);
      lVar12 = strtol(pcVar5,(char **)0x0,0);
      pBVar10 = bio_err;
      if (((int)lVar12 < 1) || (lVar12 = (long)(int)lVar12, (long)local_48 <= lVar12)) {
        pcVar5 = (char *)OPENSSL_sk_value(lVar6,iVar3);
        BIO_printf(pBVar10,"\'%s\' is out of range\n",pcVar5);
      }
      else {
        local_18 = local_68 + lVar12;
        pAVar11 = d2i_ASN1_TYPE((ASN1_TYPE **)0x0,&local_18,local_48 - lVar12);
        ASN1_TYPE_free(local_60);
        if (pAVar11 == (ASN1_TYPE *)0x0) {
          pcVar5 = "Error parsing structure\n";
          goto LAB_00420c44;
        }
        iVar4 = ASN1_TYPE_get(pAVar11);
        pBVar10 = bio_err;
        if ((iVar4 == 6 || iVar4 == 1) || (iVar4 == 5)) {
          pcVar5 = ASN1_tag2str(iVar4);
          pcVar18 = "Can\'t parse %s type\n";
          goto LAB_00420c90;
        }
        local_68 = ((pAVar11->value).asn1_string)->data;
        local_48 = (ulong)((pAVar11->value).asn1_string)->length;
        local_60 = pAVar11;
      }
    }
    local_30 = local_68;
    local_10 = local_48;
    pAVar11 = local_60;
  }
  if ((local_50 < 0) || (lVar12 = (long)local_50, (long)local_10 <= lVar12)) {
    BIO_printf(bio_err,"Error: offset out of range\n");
  }
  else {
    local_10 = local_10 - lVar12;
    len = local_10 & 0xffffffff;
    if (local_4c != 0) {
      uVar1 = (uint)local_10;
      if (local_4c < (uint)local_10) {
        uVar1 = local_4c;
      }
      len = (ulong)uVar1;
    }
    if ((pBVar15 != (BIO *)0x0) &&
       (iVar3 = BIO_write(pBVar15,local_30 + lVar12,(int)len), (int)len != iVar3)) {
      pcVar5 = "Error writing output\n";
LAB_00420c44:
      BIO_printf(bio_err,pcVar5);
      goto LAB_00420c50;
    }
    iVar3 = 0;
    if (bVar2) goto LAB_00420d84;
    local_8 = local_30 + lVar12;
    if (it == (ASN1_ITEM *)0x0) {
      iVar3 = ASN1_parse_dump(DAT_00492df8,local_8,len,local_6c,local_54);
      if (iVar3 != 0) goto LAB_00420d80;
    }
    else {
      ifld = ASN1_item_d2i((ASN1_VALUE **)0x0,&local_8,len,it);
      if (ifld != (ASN1_VALUE *)0x0) {
        ASN1_item_print(DAT_00492df8,ifld,0,it,(ASN1_PCTX *)0x0);
        ASN1_item_free(ifld,it);
LAB_00420d80:
        iVar3 = 0;
        goto LAB_00420d84;
      }
      pcVar18 = "Error parsing item %s\n";
      pcVar5 = it->sname;
      pBVar10 = bio_err;
LAB_00420c90:
      BIO_printf(pBVar10,pcVar18,pcVar5);
    }
LAB_00420c50:
    ERR_print_errors(bio_err);
  }
  iVar3 = 1;
  goto LAB_00420d84;
switchD_004206e8_caseD_ffffffff:
  BIO_printf(bio_err,"%s: Use -help for summary.\n",pcVar5);
LAB_004207f4:
  iVar3 = 1;
  goto LAB_004206b4;
}

