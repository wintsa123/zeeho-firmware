// 功能：功能未能确认；可见对 RAND_bytes、BIO_printf 的调用。
// rea decompile_all
// name: SMIME_write_ASN1
// address: 0x1847b0
// body: available
// range: 0x1847b0-0x184d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SMIME_write_ASN1(BIO *bio,ASN1_VALUE *val,BIO *data,int flags,int ctype_nid,int econt_nid,
                    stack_st_X509_ALGOR *mdalgs,ASN1_ITEM *it)

{
  byte bVar1;
  byte bVar2;
  char *param2;
  char *param2_00;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint siglen;
  long lVar7;
  undefined8 *puVar8;
  char *pcVar9;
  EVP_MD *pEVar10;
  BIO *pBVar11;
  _func_1084 *key;
  char *param2_01;
  void *pvVar12;
  char *local_68;
  ASN1_VALUE *local_48;
  BIO *local_40;
  BIO *local_38;
  undefined8 local_30;
  byte local_28 [32];
  undefined1 local_8;
  
  param2 = "application/x-pkcs7-";
  if ((flags & 0x400U) == 0) {
    param2 = "application/pkcs7-";
  }
  param2_00 = "\r\n";
  if ((flags & 0x800U) == 0) {
    param2_00 = "\n";
  }
  if ((((uint)flags >> 6 & 1) != 0) && (data != (BIO *)0x0)) {
    iVar5 = RAND_bytes(local_28,0x20);
    if (iVar5 < 1) {
      return 0;
    }
    lVar7 = 0;
    do {
      bVar1 = local_28[lVar7] & 0xf;
      bVar2 = bVar1 + 0x37;
      if (bVar1 < 10) {
        bVar2 = bVar1 + 0x30;
      }
      local_28[lVar7] = bVar2;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x20);
    local_8 = 0;
    BIO_printf(bio,"MIME-Version: 1.0%s",param2_00);
    BIO_printf(bio,"Content-Type: multipart/signed;");
    BIO_printf(bio," protocol=\"%ssignature\";",param2);
    BIO_puts(bio," micalg=\"");
    local_68 = "sha-256";
    bVar3 = false;
    iVar5 = 0;
    bVar4 = false;
    do {
      iVar6 = OPENSSL_sk_num(mdalgs);
      if (iVar6 <= iVar5) {
LAB_00184a14:
        BIO_printf(bio,"\"; boundary=\"----%s\"%s%s",(char *)local_28,param2_00,param2_00);
        BIO_printf(bio,"This is an S/MIME signed message%s%s",param2_00,param2_00);
        BIO_printf(bio,"------%s%s",(char *)local_28,param2_00);
        local_48 = val;
        if ((flags & 0x8040U) == 0x40) {
          pvVar12 = it->funcs;
          if ((pvVar12 == (void *)0x0) || (*(code **)((long)pvVar12 + 0x18) == (code *)0x0)) {
            ERR_put_error(0xd,0xd6,0xca,"crypto/asn1/asn_mime.c",0x14c);
            return 0;
          }
          local_38 = (BIO *)0x0;
          local_30 = 0;
          local_40 = bio;
          iVar5 = (**(code **)((long)pvVar12 + 0x18))(0xc,&local_48,it,&local_40);
          if (iVar5 < 1) {
            return 0;
          }
          SMIME_crlf_copy(data,local_38,flags);
          iVar5 = (**(code **)((long)pvVar12 + 0x18))(0xd,&local_48,it,&local_40);
          while (bio != local_38) {
            pBVar11 = BIO_pop(local_38);
            BIO_free(local_38);
            local_38 = pBVar11;
          }
          if (iVar5 < 1) {
            return 0;
          }
        }
        else {
          SMIME_crlf_copy(data,bio,flags);
        }
        BIO_printf(bio,"%s------%s%s",param2_00,(char *)local_28,param2_00);
        BIO_printf(bio,"Content-Type: %ssignature;",param2);
        BIO_printf(bio," name=\"smime.p7s\"%s",param2_00);
        BIO_printf(bio,"Content-Transfer-Encoding: base64%s",param2_00);
        BIO_printf(bio,"Content-Disposition: attachment;");
        BIO_printf(bio," filename=\"smime.p7s\"%s%s",param2_00,param2_00);
        FUN_00184670(bio,val,0,0,it);
        BIO_printf(bio,"%s------%s--%s%s",param2_00,(char *)local_28,param2_00,param2_00);
        return 1;
      }
      if (bVar3) {
        BIO_write(bio,&DAT_002c77a4,1);
      }
      puVar8 = (undefined8 *)OPENSSL_sk_value(mdalgs,iVar5);
      siglen = OBJ_obj2nid((ASN1_OBJECT *)*puVar8);
      pcVar9 = OBJ_nid2sn(siglen);
      pEVar10 = EVP_get_digestbyname(pcVar9);
      if ((pEVar10 == (EVP_MD *)0x0) || (key = pEVar10->verify, key == (_func_1084 *)0x0)) {
LAB_001849ac:
        if (siglen == 0x2a0) {
          pcVar9 = local_68;
LAB_00184b4c:
          BIO_puts(bio,pcVar9);
          goto LAB_00184998;
        }
        if ((int)siglen < 0x2a1) {
          if (siglen == 4) {
            pcVar9 = "md5";
          }
          else {
            if (siglen != 0x40) goto LAB_001849c8;
            pcVar9 = "sha1";
          }
          goto LAB_00184b4c;
        }
        if (siglen == 0x2a2) {
          pcVar9 = "sha-512";
          goto LAB_00184b4c;
        }
        if ((int)siglen < 0x2a2) {
          pcVar9 = "sha-384";
          goto LAB_00184b4c;
        }
        if (siglen == 0x329) {
          BIO_puts(bio,"gostr3411-94");
          goto LAB_00184a14;
        }
LAB_001849c8:
        if (bVar4) {
          bVar3 = false;
        }
        else {
          BIO_puts(bio,"unknown");
          bVar3 = true;
          bVar4 = true;
        }
      }
      else {
        iVar6 = (*key)(0,(uchar *)0x2,0,(uchar *)&local_40,siglen,key);
        if (iVar6 < 1) {
          if (iVar6 == -2) goto LAB_001849ac;
          goto LAB_00184a14;
        }
        BIO_puts(bio,(char *)local_40);
        CRYPTO_free(local_40);
LAB_00184998:
        bVar3 = true;
      }
      iVar5 = iVar5 + 1;
    } while( true );
  }
  if (ctype_nid == 0x17) {
    pcVar9 = "enveloped-data";
  }
  else if (ctype_nid == 0x16) {
    if (econt_nid == 0xcc) {
      pcVar9 = "signed-receipt";
    }
    else {
      iVar5 = OPENSSL_sk_num(mdalgs);
      if (iVar5 < 0) {
        pcVar9 = "certs-only";
      }
      else {
        pcVar9 = "signed-data";
      }
    }
  }
  else {
    if (ctype_nid == 0x312) {
      pcVar9 = "compressed-data";
      param2_01 = "smime.p7z";
      goto LAB_00184c98;
    }
    pcVar9 = (char *)0x0;
  }
  param2_01 = "smime.p7m";
LAB_00184c98:
  BIO_printf(bio,"MIME-Version: 1.0%s",param2_00);
  BIO_printf(bio,"Content-Disposition: attachment;");
  BIO_printf(bio," filename=\"%s\"%s",param2_01,param2_00);
  BIO_printf(bio,"Content-Type: %smime;",param2);
  if (pcVar9 != (char *)0x0) {
    BIO_printf(bio," smime-type=%s;",pcVar9);
  }
  BIO_printf(bio," name=\"%s\"%s",param2_01,param2_00);
  BIO_printf(bio,"Content-Transfer-Encoding: base64%s%s",param2_00,param2_00);
  iVar5 = FUN_00184670(bio,val,data,flags,it);
  if (iVar5 == 0) {
    return 0;
  }
  BIO_printf(bio,"%s",param2_00);
  return 1;
}

