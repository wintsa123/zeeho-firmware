// 功能：功能未能确认；可见对 RAND_bytes、BIO_printf 的调用。
// rea decompile_all
// name: SMIME_write_ASN1
// address: 0x2dec00
// body: available
// range: 0x2dec00-0x2df3c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SMIME_write_ASN1(BIO *bio,ASN1_VALUE *val,BIO *data,int flags,int ctype_nid,int econt_nid,
                    stack_st_X509_ALGOR *mdalgs,ASN1_ITEM *it)

{
  char *param2;
  char *param2_00;
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  BIO_METHOD *pBVar6;
  BIO *pBVar7;
  BIO *pBVar8;
  undefined8 *puVar9;
  EVP_MD *pEVar10;
  char *pcVar11;
  char *param2_01;
  void *pvVar12;
  byte bVar13;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  ulong uVar15;
  ulong uVar14;
  byte bVar22;
  byte bVar23;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  ulong uVar24;
  byte bVar31;
  ASN1_VALUE *local_50;
  BIO *local_48;
  BIO *local_40;
  undefined8 local_38;
  byte local_30;
  byte bStack_2f;
  byte bStack_2e;
  byte bStack_2d;
  byte bStack_2c;
  byte bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  byte bStack_28;
  byte bStack_27;
  byte bStack_26;
  byte bStack_25;
  byte bStack_24;
  byte bStack_23;
  byte bStack_22;
  byte bStack_21;
  byte local_20;
  byte bStack_1f;
  byte bStack_1e;
  byte bStack_1d;
  byte bStack_1c;
  byte bStack_1b;
  byte bStack_1a;
  byte bStack_19;
  byte bStack_18;
  byte bStack_17;
  byte bStack_16;
  byte bStack_15;
  byte bStack_14;
  byte bStack_13;
  byte bStack_12;
  byte bStack_11;
  undefined1 local_10;
  
  param2 = "application/x-pkcs7-";
  if ((flags & 0x400U) == 0) {
    param2 = "application/pkcs7-";
  }
  param2_00 = "\r\n";
  if ((flags & 0x800U) == 0) {
    param2_00 = "\n";
  }
  if ((flags & 0x40U) != 0 && data != (BIO *)0x0) {
    iVar3 = RAND_bytes(&local_30,0x20);
    if (iVar3 < 1) {
      return 0;
    }
    local_10 = 0;
    uVar14 = CONCAT17(bStack_19,
                      CONCAT16(bStack_1a,
                               CONCAT15(bStack_1b,
                                        CONCAT14(bStack_1c,
                                                 CONCAT13(bStack_1d,
                                                          CONCAT12(bStack_1e,
                                                                   CONCAT11(bStack_1f,local_20))))))
                     ) & 0xffffffffffffff0f;
    uVar15 = CONCAT62((int6)(uVar14 >> 0x10),CONCAT11(bStack_1f,(char)uVar14)) & 0xffffffffffff0fff;
    uVar14 = CONCAT53((int5)(uVar15 >> 0x18),CONCAT12((char)(uVar14 >> 0x10),(short)uVar15)) &
             0xffffffffff0fffff;
    uVar15 = CONCAT44((int)(uVar14 >> 0x20),CONCAT13((char)(uVar15 >> 0x18),(int3)uVar14)) &
             0xffffffff0fffffff;
    uVar14 = CONCAT35((int3)(uVar15 >> 0x28),CONCAT14((char)(uVar14 >> 0x20),(int)uVar15)) &
             0xffffff0fffffffff;
    uVar15 = CONCAT26((short)(uVar14 >> 0x30),CONCAT15((char)(uVar15 >> 0x28),(int5)uVar14)) &
             0xffff0fffffffffff;
    uVar14 = CONCAT17((char)(uVar15 >> 0x38),CONCAT16((char)(uVar14 >> 0x30),(int6)uVar15)) &
             0xf0fffffffffffff;
    uVar15 = CONCAT17(bStack_11,
                      CONCAT16(bStack_12,
                               CONCAT15(bStack_13,
                                        CONCAT14(bStack_14,
                                                 CONCAT13(bStack_15,
                                                          CONCAT12(bStack_16,
                                                                   CONCAT11(bStack_17,bStack_18)))))
                              )) & 0xffffffffffffff0f;
    uVar24 = CONCAT62((int6)(uVar15 >> 0x10),CONCAT11(bStack_17,(char)uVar15)) & 0xffffffffffff0fff;
    uVar15 = CONCAT53((int5)(uVar24 >> 0x18),CONCAT12((char)(uVar15 >> 0x10),(short)uVar24)) &
             0xffffffffff0fffff;
    uVar24 = CONCAT44((int)(uVar15 >> 0x20),CONCAT13((char)(uVar24 >> 0x18),(int3)uVar15)) &
             0xffffffff0fffffff;
    uVar15 = CONCAT35((int3)(uVar24 >> 0x28),CONCAT14((char)(uVar15 >> 0x20),(int)uVar24)) &
             0xffffff0fffffffff;
    uVar24 = CONCAT26((short)(uVar15 >> 0x30),CONCAT15((char)(uVar24 >> 0x28),(int5)uVar15)) &
             0xffff0fffffffffff;
    uVar15 = CONCAT17((char)(uVar24 >> 0x38),CONCAT16((char)(uVar15 >> 0x30),(int6)uVar24)) &
             0xf0fffffffffffff;
    local_30 = local_30 & 0xf;
    bStack_2f = bStack_2f & 0xf;
    bStack_2e = bStack_2e & 0xf;
    bStack_2d = bStack_2d & 0xf;
    bStack_2c = bStack_2c & 0xf;
    bStack_2b = bStack_2b & 0xf;
    bStack_2a = bStack_2a & 0xf;
    bStack_29 = bStack_29 & 0xf;
    bStack_28 = bStack_28 & 0xf;
    bStack_27 = bStack_27 & 0xf;
    bStack_26 = bStack_26 & 0xf;
    bStack_25 = bStack_25 & 0xf;
    bStack_24 = bStack_24 & 0xf;
    bStack_23 = bStack_23 & 0xf;
    bStack_22 = bStack_22 & 0xf;
    bStack_21 = bStack_21 & 0xf;
    bVar2 = false;
    bVar1 = false;
    iVar3 = 0;
    bVar13 = (byte)uVar14;
    bVar16 = (byte)(uVar14 >> 8);
    bVar17 = (byte)(uVar14 >> 0x10);
    bVar18 = (byte)(uVar14 >> 0x18);
    bVar19 = (byte)(uVar14 >> 0x20);
    bVar20 = (byte)(uVar14 >> 0x28);
    bVar21 = (byte)(uVar14 >> 0x30);
    bVar22 = (byte)(uVar14 >> 0x38);
    bVar23 = (byte)uVar15;
    bVar25 = (byte)(uVar15 >> 8);
    bVar26 = (byte)(uVar15 >> 0x10);
    bVar27 = (byte)(uVar15 >> 0x18);
    bVar28 = (byte)(uVar15 >> 0x20);
    bVar29 = (byte)(uVar15 >> 0x28);
    bVar30 = (byte)(uVar15 >> 0x30);
    bVar31 = (byte)(uVar15 >> 0x38);
    local_30 = local_30 + 0x30 ^ (local_30 + 0x30 ^ local_30 + 0x37) & -(9 < local_30);
    bStack_2f = bStack_2f + 0x30 ^ (bStack_2f + 0x30 ^ bStack_2f + 0x37) & -(9 < bStack_2f);
    bStack_2e = bStack_2e + 0x30 ^ (bStack_2e + 0x30 ^ bStack_2e + 0x37) & -(9 < bStack_2e);
    bStack_2d = bStack_2d + 0x30 ^ (bStack_2d + 0x30 ^ bStack_2d + 0x37) & -(9 < bStack_2d);
    bStack_2c = bStack_2c + 0x30 ^ (bStack_2c + 0x30 ^ bStack_2c + 0x37) & -(9 < bStack_2c);
    bStack_2b = bStack_2b + 0x30 ^ (bStack_2b + 0x30 ^ bStack_2b + 0x37) & -(9 < bStack_2b);
    bStack_2a = bStack_2a + 0x30 ^ (bStack_2a + 0x30 ^ bStack_2a + 0x37) & -(9 < bStack_2a);
    bStack_29 = bStack_29 + 0x30 ^ (bStack_29 + 0x30 ^ bStack_29 + 0x37) & -(9 < bStack_29);
    bStack_28 = bStack_28 + 0x30 ^ (bStack_28 + 0x30 ^ bStack_28 + 0x37) & -(9 < bStack_28);
    bStack_27 = bStack_27 + 0x30 ^ (bStack_27 + 0x30 ^ bStack_27 + 0x37) & -(9 < bStack_27);
    bStack_26 = bStack_26 + 0x30 ^ (bStack_26 + 0x30 ^ bStack_26 + 0x37) & -(9 < bStack_26);
    bStack_25 = bStack_25 + 0x30 ^ (bStack_25 + 0x30 ^ bStack_25 + 0x37) & -(9 < bStack_25);
    bStack_24 = bStack_24 + 0x30 ^ (bStack_24 + 0x30 ^ bStack_24 + 0x37) & -(9 < bStack_24);
    bStack_23 = bStack_23 + 0x30 ^ (bStack_23 + 0x30 ^ bStack_23 + 0x37) & -(9 < bStack_23);
    bStack_22 = bStack_22 + 0x30 ^ (bStack_22 + 0x30 ^ bStack_22 + 0x37) & -(9 < bStack_22);
    bStack_21 = bStack_21 + 0x30 ^ (bStack_21 + 0x30 ^ bStack_21 + 0x37) & -(9 < bStack_21);
    local_20 = bVar13 + 0x37 ^ (bVar13 + 0x37 ^ bVar13 + 0x30) & -(bVar13 < 10);
    bStack_1f = bVar16 + 0x37 ^ (bVar16 + 0x37 ^ bVar16 + 0x30) & -(bVar16 < 10);
    bStack_1e = bVar17 + 0x37 ^ (bVar17 + 0x37 ^ bVar17 + 0x30) & -(bVar17 < 10);
    bStack_1d = bVar18 + 0x37 ^ (bVar18 + 0x37 ^ bVar18 + 0x30) & -(bVar18 < 10);
    bStack_1c = bVar19 + 0x37 ^ (bVar19 + 0x37 ^ bVar19 + 0x30) & -(bVar19 < 10);
    bStack_1b = bVar20 + 0x37 ^ (bVar20 + 0x37 ^ bVar20 + 0x30) & -(bVar20 < 10);
    bStack_1a = bVar21 + 0x37 ^ (bVar21 + 0x37 ^ bVar21 + 0x30) & -(bVar21 < 10);
    bStack_19 = bVar22 + 0x37 ^ (bVar22 + 0x37 ^ bVar22 + 0x30) & -(bVar22 < 10);
    bStack_18 = bVar23 + 0x37 ^ (bVar23 + 0x37 ^ bVar23 + 0x30) & -(bVar23 < 10);
    bStack_17 = bVar25 + 0x37 ^ (bVar25 + 0x37 ^ bVar25 + 0x30) & -(bVar25 < 10);
    bStack_16 = bVar26 + 0x37 ^ (bVar26 + 0x37 ^ bVar26 + 0x30) & -(bVar26 < 10);
    bStack_15 = bVar27 + 0x37 ^ (bVar27 + 0x37 ^ bVar27 + 0x30) & -(bVar27 < 10);
    bStack_14 = bVar28 + 0x37 ^ (bVar28 + 0x37 ^ bVar28 + 0x30) & -(bVar28 < 10);
    bStack_13 = bVar29 + 0x37 ^ (bVar29 + 0x37 ^ bVar29 + 0x30) & -(bVar29 < 10);
    bStack_12 = bVar30 + 0x37 ^ (bVar30 + 0x37 ^ bVar30 + 0x30) & -(bVar30 < 10);
    bStack_11 = bVar31 + 0x37 ^ (bVar31 + 0x37 ^ bVar31 + 0x30) & -(bVar31 < 10);
    BIO_printf(bio,"MIME-Version: 1.0%s",param2_00);
    BIO_printf(bio,"Content-Type: multipart/signed;");
    BIO_printf(bio," protocol=\"%ssignature\";",param2);
    BIO_puts(bio," micalg=\"");
LAB_002deef0:
    do {
      iVar4 = sk_num(&mdalgs->stack);
      if (iVar4 <= iVar3) {
LAB_002def84:
        BIO_printf(bio,"\"; boundary=\"----%s\"%s%s",(char *)&local_30,param2_00,param2_00);
        BIO_printf(bio,"This is an S/MIME signed message%s%s",param2_00,param2_00);
        BIO_printf(bio,"------%s%s",(char *)&local_30,param2_00);
        local_50 = val;
        if ((flags & 0x8040U) == 0x40) {
          pvVar12 = it->funcs;
          if ((pvVar12 == (void *)0x0) || (*(code **)((long)pvVar12 + 0x18) == (code *)0x0)) {
            ERR_put_error(0xd,0xd6,0xca,"asn_mime.c",0x17e);
            return 0;
          }
          local_40 = (BIO *)0x0;
          local_38 = 0;
          local_48 = bio;
          iVar3 = (**(code **)((long)pvVar12 + 0x18))(0xc,&local_50,it,&local_48);
          if (iVar3 < 1) {
            return 0;
          }
          SMIME_crlf_copy(data,local_40,flags);
          iVar3 = (**(code **)((long)pvVar12 + 0x18))(0xd,&local_50,it,&local_48);
          while (bio != local_40) {
            pBVar7 = BIO_pop(local_40);
            BIO_free(local_40);
            local_40 = pBVar7;
          }
          if (iVar3 < 1) {
            return 0;
          }
        }
        else {
          SMIME_crlf_copy(data,bio,flags);
        }
        BIO_printf(bio,"%s------%s%s",param2_00,(char *)&local_30,param2_00);
        BIO_printf(bio,"Content-Type: %ssignature;",param2);
        BIO_printf(bio," name=\"smime.p7s\"%s",param2_00);
        BIO_printf(bio,"Content-Transfer-Encoding: base64%s",param2_00);
        BIO_printf(bio,"Content-Disposition: attachment;");
        BIO_printf(bio," filename=\"smime.p7s\"%s%s",param2_00,param2_00);
        pBVar6 = BIO_f_base64();
        pBVar7 = BIO_new(pBVar6);
        if (pBVar7 == (BIO *)0x0) {
          ERR_put_error(0xd,0xd2,0x41,"asn_mime.c",0x9b);
        }
        else {
          pBVar8 = BIO_push(pBVar7,bio);
          i2d_ASN1_bio_stream(pBVar8,val,(BIO *)0x0,0,it);
          BIO_ctrl(pBVar8,0xb,0,(void *)0x0);
          BIO_pop(pBVar8);
          BIO_free(pBVar7);
        }
        BIO_printf(bio,"%s------%s--%s%s",param2_00,(char *)&local_30,param2_00,param2_00);
        return 1;
      }
      if (bVar1) {
        BIO_write(bio,",",1);
      }
      puVar9 = sk_value(&mdalgs->stack,iVar3);
      iVar4 = OBJ_obj2nid((ASN1_OBJECT *)*puVar9);
      pcVar11 = OBJ_nid2sn(iVar4);
      pEVar10 = EVP_get_digestbyname(pcVar11);
      if ((pEVar10 == (EVP_MD *)0x0) || (pEVar10->md_ctrl == (_func_1085 *)0x0)) {
LAB_002def54:
        if (iVar4 == 0x2a0) {
          bVar1 = true;
          iVar3 = iVar3 + 1;
          BIO_puts(bio,"sha-256");
          goto LAB_002deef0;
        }
        if (iVar4 < 0x2a1) {
          if (iVar4 == 4) {
            bVar1 = true;
            BIO_puts(bio,"md5");
            iVar3 = iVar3 + 1;
            goto LAB_002deef0;
          }
          if (iVar4 != 0x40) goto LAB_002df1c8;
          bVar1 = true;
          BIO_puts(bio,"sha1");
        }
        else {
          if (iVar4 == 0x2a2) {
            bVar1 = true;
            BIO_puts(bio,"sha-512");
            iVar3 = iVar3 + 1;
            goto LAB_002deef0;
          }
          if (iVar4 < 0x2a2) {
            bVar1 = true;
            BIO_puts(bio,"sha-384");
            iVar3 = iVar3 + 1;
            goto LAB_002deef0;
          }
          if (iVar4 == 0x329) {
            BIO_puts(bio,"gostr3411-94");
            goto LAB_002def84;
          }
LAB_002df1c8:
          bVar1 = false;
          if (!bVar2) {
            bVar2 = true;
            bVar1 = true;
            iVar3 = iVar3 + 1;
            BIO_puts(bio,"unknown");
            goto LAB_002deef0;
          }
        }
        iVar3 = iVar3 + 1;
        goto LAB_002deef0;
      }
      iVar5 = (*pEVar10->md_ctrl)((EVP_MD_CTX *)0x0,2,0,&local_48);
      if (iVar5 < 1) {
        if (iVar5 == -2) goto LAB_002def54;
        goto LAB_002def84;
      }
      bVar1 = true;
      iVar3 = iVar3 + 1;
      BIO_puts(bio,(char *)local_48);
      CRYPTO_free(local_48);
    } while( true );
  }
  if (ctype_nid == 0x17) {
    param2_01 = "enveloped-data";
    pcVar11 = "smime.p7m";
  }
  else if (ctype_nid == 0x16) {
    if (econt_nid == 0xcc) {
      param2_01 = "signed-receipt";
      pcVar11 = "smime.p7m";
    }
    else {
      iVar3 = sk_num(&mdalgs->stack);
      if (iVar3 < 0) {
        param2_01 = "certs-only";
        pcVar11 = "smime.p7m";
      }
      else {
        param2_01 = "signed-data";
        pcVar11 = "smime.p7m";
      }
    }
  }
  else {
    if (ctype_nid != 0x312) {
      BIO_printf(bio,"MIME-Version: 1.0%s",param2_00);
      BIO_printf(bio,"Content-Disposition: attachment;");
      pcVar11 = "smime.p7m";
      BIO_printf(bio," filename=\"%s\"%s","smime.p7m",param2_00);
      BIO_printf(bio,"Content-Type: %smime;",param2);
      goto LAB_002decd8;
    }
    param2_01 = "compressed-data";
    pcVar11 = "smime.p7z";
  }
  BIO_printf(bio,"MIME-Version: 1.0%s",param2_00);
  BIO_printf(bio,"Content-Disposition: attachment;");
  BIO_printf(bio," filename=\"%s\"%s",pcVar11,param2_00);
  BIO_printf(bio,"Content-Type: %smime;",param2);
  BIO_printf(bio," smime-type=%s;",param2_01);
LAB_002decd8:
  BIO_printf(bio," name=\"%s\"%s",pcVar11,param2_00);
  BIO_printf(bio,"Content-Transfer-Encoding: base64%s%s",param2_00,param2_00);
  pBVar6 = BIO_f_base64();
  pBVar7 = BIO_new(pBVar6);
  if (pBVar7 == (BIO *)0x0) {
    ERR_put_error(0xd,0xd2,0x41,"asn_mime.c",0x9b);
    return 0;
  }
  pBVar8 = BIO_push(pBVar7,bio);
  iVar3 = i2d_ASN1_bio_stream(pBVar8,val,data,flags,it);
  BIO_ctrl(pBVar8,0xb,0,(void *)0x0);
  BIO_pop(pBVar8);
  BIO_free(pBVar7);
  if (iVar3 == 0) {
    return 0;
  }
  BIO_printf(bio,"%s",param2_00);
  return 1;
}

