// 功能：功能未能确认；可见对 SSL_SESSION_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0020087c
// address: 0x20087c
// body: available
// range: 0x20087c-0x20087f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SSL_SESSION * FUN_0020087c(long *param_1,uchar **param_2,long param_3)

{
  byte bVar1;
  uchar *puVar2;
  int iVar3;
  uint uVar4;
  ASN1_INTEGER *pAVar5;
  long lVar6;
  ASN1_OCTET_STRING *pAVar7;
  ulong uVar8;
  time_t tVar9;
  X509 *pXVar10;
  char *pcVar11;
  size_t __n;
  SSL_SESSION *ses;
  byte *__src;
  long alStack_a8 [2];
  int iStack_98;
  int iStack_94;
  ASN1_INTEGER *pAStack_90;
  ASN1_OCTET_STRING *pAStack_88;
  long lStack_80;
  ASN1_INTEGER AStack_78;
  ASN1_OCTET_STRING AStack_60;
  ASN1_const_CTX AStack_48;
  
  AStack_48.error = 0x3a;
  AStack_48.p = *param_2;
  alStack_a8[0] = param_3;
  AStack_48.q = AStack_48.p;
  AStack_48.pp = param_2;
  if ((param_1 == (long *)0x0) || (ses = (SSL_SESSION *)*param_1, ses == (SSL_SESSION *)0x0)) {
    ses = SSL_SESSION_new();
    if (ses == (SSL_SESSION *)0x0) {
      AStack_48.line = 0x184;
      ERR_put_error(0xd,0x67,AStack_48.error,"ssl_asn1.c",0x184);
      asn1_add_error(*param_2,(int)AStack_48.q - (int)*param_2);
      return (SSL_SESSION *)0x0;
    }
    AStack_48.p = *param_2;
  }
  pAStack_90 = &AStack_78;
  pAStack_88 = &AStack_60;
  AStack_48.max = AStack_48.p + alStack_a8[0];
  if (alStack_a8[0] == 0) {
    AStack_48.max = (byte *)0x0;
  }
  iVar3 = asn1_GetSequence(&AStack_48,alStack_a8);
  if (iVar3 == 0) {
    AStack_48.line = 0x18a;
    goto LAB_00200900;
  }
  AStack_78.length = 0;
  AStack_78.data = (uchar *)0x0;
  AStack_48.q = AStack_48.p;
  pAVar5 = d2i_ASN1_INTEGER(&pAStack_90,&AStack_48.p,AStack_48.slen);
  if (pAVar5 == (ASN1_INTEGER *)0x0) {
    AStack_48.line = 0x18e;
    goto LAB_00200900;
  }
  AStack_48.slen = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
  if (AStack_78.data != (uchar *)0x0) {
    CRYPTO_free(AStack_78.data);
    AStack_78.length = 0;
    AStack_78.data = (uchar *)0x0;
  }
  AStack_48.q = AStack_48.p;
  pAVar5 = d2i_ASN1_INTEGER(&pAStack_90,&AStack_48.p,AStack_48.slen);
  if (pAVar5 == (ASN1_INTEGER *)0x0) {
    AStack_48.line = 0x196;
    goto LAB_00200900;
  }
  AStack_48.slen = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
  lVar6 = ASN1_INTEGER_get(pAStack_90);
  iVar3 = (int)lVar6;
  ses->ssl_version = iVar3;
  if (AStack_78.data != (uchar *)0x0) {
    CRYPTO_free(AStack_78.data);
    AStack_78.length = 0;
    AStack_78.data = (uchar *)0x0;
  }
  AStack_60.length = 0;
  AStack_60.data = (byte *)0x0;
  AStack_48.q = AStack_48.p;
  pAVar7 = d2i_ASN1_OCTET_STRING(&pAStack_88,&AStack_48.p,AStack_48.slen);
  if (pAVar7 == (ASN1_OCTET_STRING *)0x0) {
    AStack_48.line = 0x1a1;
    goto LAB_00200900;
  }
  AStack_48.slen = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
  if (iVar3 == 2) {
    if (AStack_60.length != 3) {
      AStack_48.error = 0x89;
      AStack_48.line = 0x1a5;
      goto LAB_00200900;
    }
    uVar8 = (ulong)AStack_60.data[1] << 8 | (ulong)*AStack_60.data << 0x10 |
            (ulong)AStack_60.data[2] | 0x2000000;
  }
  else {
    if ((iVar3 >> 8 != 0xfe && iVar3 >> 8 != 3) && iVar3 != 0x100) {
      AStack_48.error = 0xfe;
      AStack_48.line = 0x1b7;
      goto LAB_00200900;
    }
    if (AStack_60.length != 2) {
      AStack_48.error = 0x89;
      AStack_48.line = 0x1b0;
      goto LAB_00200900;
    }
    uVar8 = (ulong)AStack_60.data[1] | 0x3000000 | (ulong)*AStack_60.data << 8;
  }
  ses->krb5_client_princ[0x50] = '\0';
  ses->krb5_client_princ[0x51] = '\0';
  ses->krb5_client_princ[0x52] = '\0';
  ses->krb5_client_princ[0x53] = '\0';
  ses->krb5_client_princ[0x54] = '\0';
  ses->krb5_client_princ[0x55] = '\0';
  ses->krb5_client_princ[0x56] = '\0';
  ses->krb5_client_princ[0x57] = '\0';
  *(ulong *)(ses->krb5_client_princ + 0x58) = uVar8;
  AStack_48.q = AStack_48.p;
  pAVar7 = d2i_ASN1_OCTET_STRING(&pAStack_88,&AStack_48.p,AStack_48.slen);
  puVar2 = AStack_48.p;
  if (pAVar7 == (ASN1_OCTET_STRING *)0x0) {
    AStack_48.line = 0x1be;
    goto LAB_00200900;
  }
  lVar6 = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
  if (AStack_60.length < 0x21) {
    ses->session_id_length = AStack_60.length;
  }
  else {
    ses->session_id_length = 0x20;
    AStack_60.length = 0x20;
  }
  AStack_48.slen = lVar6;
  memcpy(ses->session_id,AStack_60.data,(long)AStack_60.length);
  AStack_48.q = puVar2;
  pAVar7 = d2i_ASN1_OCTET_STRING(&pAStack_88,&AStack_48.p,lVar6);
  puVar2 = AStack_48.p;
  __src = AStack_60.data;
  if (pAVar7 == (ASN1_OCTET_STRING *)0x0) {
    AStack_48.line = 0x1cd;
    goto LAB_00200900;
  }
  AStack_48.slen = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
  uVar4 = AStack_60.length;
  if (0x30 < AStack_60.length) {
    uVar4 = 0x30;
  }
  ses->master_key_length = uVar4;
  memcpy(ses->master_key,AStack_60.data,(long)(int)uVar4);
  AStack_60.length = 0;
  if (AStack_48.slen == 0) {
    uVar4 = 0;
    __n = 0;
  }
  else {
    uVar4 = 0;
    __n = 0;
    bVar1 = *puVar2;
    if ((bVar1 & 0xdf) == 0x80) {
      *puVar2 = bVar1 & 0x20 | 4;
      AStack_48.q = AStack_48.p;
      pAVar7 = d2i_ASN1_OCTET_STRING(&pAStack_88,&AStack_48.p,AStack_48.slen);
      if (pAVar7 == (ASN1_OCTET_STRING *)0x0) {
        AStack_48.line = 0x1e7;
        *AStack_48.q = bVar1;
        goto LAB_00200900;
      }
      AStack_48.slen = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
      *AStack_48.q = bVar1;
      uVar4 = AStack_60.length;
      if (8 < AStack_60.length) {
        uVar4 = 8;
      }
      __n = (size_t)uVar4;
      __src = AStack_60.data;
    }
  }
  ses->key_arg_length = uVar4;
  memcpy(ses->key_arg,__src,__n);
  if (AStack_60.data != (byte *)0x0) {
    CRYPTO_free(AStack_60.data);
  }
  AStack_78.length = 0;
  if ((AStack_48.slen != 0) && (*AStack_48.p == 0xa1)) {
    AStack_48.q = AStack_48.p;
    uVar4 = ASN1_get_object(&AStack_48.p,&lStack_80,&iStack_98,&iStack_94,AStack_48.slen);
    if ((uVar4 >> 7 & 1) == 0) {
      if (uVar4 == 0x21) {
        lStack_80 = (AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q)) + -2;
        pAVar5 = d2i_ASN1_INTEGER(&pAStack_90,&AStack_48.p,lStack_80);
        if (pAVar5 != (ASN1_INTEGER *)0x0) {
          lStack_80 = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
          iVar3 = ASN1_const_check_infinite_end(&AStack_48.p,lStack_80);
          if (iVar3 != 0) goto LAB_002011c8;
          AStack_48.error = 0x3f;
        }
      }
      else {
        pAVar5 = d2i_ASN1_INTEGER(&pAStack_90,&AStack_48.p,lStack_80);
        if (pAVar5 != (ASN1_INTEGER *)0x0) {
LAB_002011c8:
          AStack_48.slen = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
          goto LAB_00200ccc;
        }
      }
    }
    else {
      AStack_48.error = 0x3b;
    }
    AStack_48.line = 0x1f1;
    goto LAB_00200900;
  }
LAB_00200ccc:
  if (AStack_78.data == (uchar *)0x0) {
    tVar9 = time((time_t *)0x0);
    *(time_t *)(ses->krb5_client_princ + 0x40) = tVar9;
  }
  else {
    lVar6 = ASN1_INTEGER_get(pAStack_90);
    *(long *)(ses->krb5_client_princ + 0x40) = lVar6;
    CRYPTO_free(AStack_78.data);
    AStack_78.data = (uchar *)0x0;
  }
  AStack_78.length = 0;
  if ((AStack_48.slen != 0) && (*AStack_48.p == 0xa2)) {
    AStack_48.q = AStack_48.p;
    uVar4 = ASN1_get_object(&AStack_48.p,&lStack_80,&iStack_98,&iStack_94,AStack_48.slen);
    if ((uVar4 >> 7 & 1) == 0) {
      if (uVar4 == 0x21) {
        lStack_80 = (AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q)) + -2;
        pAVar5 = d2i_ASN1_INTEGER(&pAStack_90,&AStack_48.p,lStack_80);
        if (pAVar5 != (ASN1_INTEGER *)0x0) {
          lStack_80 = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
          iVar3 = ASN1_const_check_infinite_end(&AStack_48.p,lStack_80);
          if (iVar3 != 0) goto LAB_002012e0;
          AStack_48.error = 0x3f;
        }
      }
      else {
        pAVar5 = d2i_ASN1_INTEGER(&pAStack_90,&AStack_48.p,lStack_80);
        if (pAVar5 != (ASN1_INTEGER *)0x0) {
LAB_002012e0:
          AStack_48.slen = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
          goto LAB_00200d08;
        }
      }
    }
    else {
      AStack_48.error = 0x3b;
    }
    AStack_48.line = 0x1fb;
    goto LAB_00200900;
  }
LAB_00200d08:
  if (AStack_78.data == (uchar *)0x0) {
    ses->krb5_client_princ[0x38] = '\x03';
    ses->krb5_client_princ[0x39] = '\0';
    ses->krb5_client_princ[0x3a] = '\0';
    ses->krb5_client_princ[0x3b] = '\0';
    ses->krb5_client_princ[0x3c] = '\0';
    ses->krb5_client_princ[0x3d] = '\0';
    ses->krb5_client_princ[0x3e] = '\0';
    ses->krb5_client_princ[0x3f] = '\0';
  }
  else {
    lVar6 = ASN1_INTEGER_get(pAStack_90);
    *(long *)(ses->krb5_client_princ + 0x38) = lVar6;
    CRYPTO_free(AStack_78.data);
    AStack_78.length = 0;
    AStack_78.data = (uchar *)0x0;
  }
  if (*(X509 **)(ses->krb5_client_princ + 0x20) != (X509 *)0x0) {
    X509_free(*(X509 **)(ses->krb5_client_princ + 0x20));
    ses->krb5_client_princ[0x20] = '\0';
    ses->krb5_client_princ[0x21] = '\0';
    ses->krb5_client_princ[0x22] = '\0';
    ses->krb5_client_princ[0x23] = '\0';
    ses->krb5_client_princ[0x24] = '\0';
    ses->krb5_client_princ[0x25] = '\0';
    ses->krb5_client_princ[0x26] = '\0';
    ses->krb5_client_princ[0x27] = '\0';
  }
  if (AStack_48.slen == 0) {
    ses->sid_ctx_length = 0;
    AStack_78.length = 0;
    AStack_60.length = 0;
    AStack_60.data = (byte *)0x0;
  }
  else {
    if (*AStack_48.p == 0xa3) {
      AStack_48.q = AStack_48.p;
      uVar4 = ASN1_get_object(&AStack_48.p,&lStack_80,&iStack_98,&iStack_94,AStack_48.slen);
      if ((uVar4 >> 7 & 1) == 0) {
        if (uVar4 == 0x21) {
          lStack_80 = (AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q)) + -2;
          pXVar10 = d2i_X509((X509 **)(ses->krb5_client_princ + 0x20),&AStack_48.p,lStack_80);
          if (pXVar10 != (X509 *)0x0) {
            lStack_80 = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
            iVar3 = ASN1_const_check_infinite_end(&AStack_48.p,lStack_80);
            if (iVar3 != 0) goto LAB_00201250;
            AStack_48.error = 0x3f;
          }
        }
        else {
          pXVar10 = d2i_X509((X509 **)(ses->krb5_client_princ + 0x20),&AStack_48.p,lStack_80);
          if (pXVar10 != (X509 *)0x0) {
LAB_00201250:
            AStack_60.length = 0;
            AStack_48.slen = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
            AStack_60.data = (byte *)0x0;
            if (AStack_48.slen == 0) {
              ses->sid_ctx_length = 0;
              AStack_78.length = 0;
              goto LAB_00200d88;
            }
            goto LAB_00200d60;
          }
        }
      }
      else {
        AStack_48.error = 0x3b;
      }
      AStack_48.line = 0x208;
      goto LAB_00200900;
    }
LAB_00200d60:
    AStack_60.data = (byte *)0x0;
    AStack_60.length = 0;
    if (*AStack_48.p == 0xa4) {
      AStack_48.q = AStack_48.p;
      uVar4 = ASN1_get_object(&AStack_48.p,&lStack_80,&iStack_98,&iStack_94,AStack_48.slen);
      if ((uVar4 >> 7 & 1) == 0) {
        if (uVar4 == 0x21) {
          lStack_80 = (AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q)) + -2;
          pAVar7 = d2i_ASN1_OCTET_STRING(&pAStack_88,&AStack_48.p,lStack_80);
          if (pAVar7 != (ASN1_OCTET_STRING *)0x0) {
            lStack_80 = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
            iVar3 = ASN1_const_check_infinite_end(&AStack_48.p,lStack_80);
            if (iVar3 != 0) goto LAB_00201398;
            AStack_48.error = 0x3f;
          }
        }
        else {
          pAVar7 = d2i_ASN1_OCTET_STRING(&pAStack_88,&AStack_48.p,lStack_80);
          if (pAVar7 != (ASN1_OCTET_STRING *)0x0) {
LAB_00201398:
            puVar2 = AStack_60.data;
            AStack_48.slen = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
            if (AStack_60.data == (byte *)0x0) goto LAB_00200d6c;
            if (0x20 < AStack_60.length) {
              AStack_48.error = 0x10f;
              AStack_48.line = 0x211;
              CRYPTO_free(AStack_60.data);
              AStack_60.length = 0;
              AStack_60.data = (byte *)0x0;
              goto LAB_00200900;
            }
            ses->sid_ctx_length = AStack_60.length;
            memcpy(ses->sid_ctx,AStack_60.data,(long)AStack_60.length);
            CRYPTO_free(puVar2);
            AStack_60.length = 0;
            AStack_60.data = (byte *)0x0;
            goto LAB_00200d70;
          }
        }
      }
      else {
        AStack_48.error = 0x3b;
      }
      AStack_48.line = 0x20c;
      goto LAB_00200900;
    }
LAB_00200d6c:
    ses->sid_ctx_length = 0;
LAB_00200d70:
    AStack_78.length = 0;
    if ((AStack_48.slen != 0) && (*AStack_48.p == 0xa5)) {
      AStack_48.q = AStack_48.p;
      uVar4 = ASN1_get_object(&AStack_48.p,&lStack_80,&iStack_98,&iStack_94,AStack_48.slen);
      if ((uVar4 >> 7 & 1) == 0) {
        if (uVar4 == 0x21) {
          lStack_80 = (AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q)) + -2;
          pAVar5 = d2i_ASN1_INTEGER(&pAStack_90,&AStack_48.p,lStack_80);
          if (pAVar5 != (ASN1_INTEGER *)0x0) {
            lStack_80 = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
            iVar3 = ASN1_const_check_infinite_end(&AStack_48.p,lStack_80);
            if (iVar3 != 0) goto LAB_002015a8;
            AStack_48.error = 0x3f;
          }
        }
        else {
          pAVar5 = d2i_ASN1_INTEGER(&pAStack_90,&AStack_48.p,lStack_80);
          if (pAVar5 != (ASN1_INTEGER *)0x0) {
LAB_002015a8:
            AStack_48.slen = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
            goto LAB_00200d88;
          }
        }
      }
      else {
        AStack_48.error = 0x3b;
      }
      AStack_48.line = 0x221;
      goto LAB_00200900;
    }
  }
LAB_00200d88:
  if (AStack_78.data == (uchar *)0x0) {
    ses->krb5_client_princ[0x28] = '\0';
    ses->krb5_client_princ[0x29] = '\0';
    ses->krb5_client_princ[0x2a] = '\0';
    ses->krb5_client_princ[0x2b] = '\0';
    ses->krb5_client_princ[0x2c] = '\0';
    ses->krb5_client_princ[0x2d] = '\0';
    ses->krb5_client_princ[0x2e] = '\0';
    ses->krb5_client_princ[0x2f] = '\0';
  }
  else {
    lVar6 = ASN1_INTEGER_get(pAStack_90);
    *(long *)(ses->krb5_client_princ + 0x28) = lVar6;
    CRYPTO_free(AStack_78.data);
    AStack_78.length = 0;
    AStack_78.data = (uchar *)0x0;
  }
  AStack_60.length = 0;
  AStack_60.data = (byte *)0x0;
  if (AStack_48.slen == 0) {
    ses->krb5_client_princ[0x88] = '\0';
    ses->krb5_client_princ[0x89] = '\0';
    ses->krb5_client_princ[0x8a] = '\0';
    ses->krb5_client_princ[0x8b] = '\0';
    ses->krb5_client_princ[0x8c] = '\0';
    ses->krb5_client_princ[0x8d] = '\0';
    ses->krb5_client_princ[0x8e] = '\0';
    ses->krb5_client_princ[0x8f] = '\0';
LAB_00200dc4:
    ses->krb5_client_princ[0] = '\0';
    ses->krb5_client_princ[1] = '\0';
    ses->krb5_client_princ[2] = '\0';
    ses->krb5_client_princ[3] = '\0';
    ses->krb5_client_princ[4] = '\0';
    ses->krb5_client_princ[5] = '\0';
    ses->krb5_client_princ[6] = '\0';
    ses->krb5_client_princ[7] = '\0';
LAB_00200dd0:
    AStack_60.data = (byte *)0x0;
    AStack_60.length = 0;
    ses->krb5_client_princ[8] = '\0';
    ses->krb5_client_princ[9] = '\0';
    ses->krb5_client_princ[10] = '\0';
    ses->krb5_client_princ[0xb] = '\0';
    ses->krb5_client_princ[0xc] = '\0';
    ses->krb5_client_princ[0xd] = '\0';
    ses->krb5_client_princ[0xe] = '\0';
    ses->krb5_client_princ[0xf] = '\0';
    AStack_78.length = 0;
  }
  else {
    if (*AStack_48.p == 0xa6) {
      AStack_48.q = AStack_48.p;
      uVar4 = ASN1_get_object(&AStack_48.p,&lStack_80,&iStack_98,&iStack_94,AStack_48.slen);
      if ((uVar4 >> 7 & 1) == 0) {
        if (uVar4 == 0x21) {
          lStack_80 = (AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q)) + -2;
          pAVar7 = d2i_ASN1_OCTET_STRING(&pAStack_88,&AStack_48.p,lStack_80);
          if (pAVar7 != (ASN1_OCTET_STRING *)0x0) {
            lStack_80 = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
            iVar3 = ASN1_const_check_infinite_end(&AStack_48.p,lStack_80);
            if (iVar3 != 0) goto LAB_00201750;
            AStack_48.error = 0x3f;
          }
        }
        else {
          pAVar7 = d2i_ASN1_OCTET_STRING(&pAStack_88,&AStack_48.p,lStack_80);
          if (pAVar7 != (ASN1_OCTET_STRING *)0x0) {
LAB_00201750:
            AStack_48.slen = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
            if (AStack_60.data == (byte *)0x0) goto LAB_00200f54;
            pcVar11 = BUF_strndup((char *)AStack_60.data,(long)AStack_60.length);
            *(char **)(ses->krb5_client_princ + 0x88) = pcVar11;
            CRYPTO_free(AStack_60.data);
            goto LAB_00200f58;
          }
        }
      }
      else {
        AStack_48.error = 0x3b;
      }
      AStack_48.line = 0x22d;
      goto LAB_00200900;
    }
LAB_00200f54:
    ses->krb5_client_princ[0x88] = '\0';
    ses->krb5_client_princ[0x89] = '\0';
    ses->krb5_client_princ[0x8a] = '\0';
    ses->krb5_client_princ[0x8b] = '\0';
    ses->krb5_client_princ[0x8c] = '\0';
    ses->krb5_client_princ[0x8d] = '\0';
    ses->krb5_client_princ[0x8e] = '\0';
    ses->krb5_client_princ[0x8f] = '\0';
LAB_00200f58:
    AStack_60.length = 0;
    AStack_60.data = (byte *)0x0;
    if (AStack_48.slen == 0) goto LAB_00200dc4;
    if (*AStack_48.p == 0xa7) {
      AStack_48.q = AStack_48.p;
      uVar4 = ASN1_get_object(&AStack_48.p,&lStack_80,&iStack_98,&iStack_94,AStack_48.slen);
      if ((uVar4 >> 7 & 1) == 0) {
        if (uVar4 == 0x21) {
          lStack_80 = (AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q)) + -2;
          pAVar7 = d2i_ASN1_OCTET_STRING(&pAStack_88,&AStack_48.p,lStack_80);
          if (pAVar7 != (ASN1_OCTET_STRING *)0x0) {
            lStack_80 = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
            iVar3 = ASN1_const_check_infinite_end(&AStack_48.p,lStack_80);
            if (iVar3 != 0) goto LAB_00201650;
            AStack_48.error = 0x3f;
          }
        }
        else {
          pAVar7 = d2i_ASN1_OCTET_STRING(&pAStack_88,&AStack_48.p,lStack_80);
          if (pAVar7 != (ASN1_OCTET_STRING *)0x0) {
LAB_00201650:
            AStack_48.slen = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
            if (AStack_60.data == (byte *)0x0) goto LAB_00200f74;
            pcVar11 = BUF_strndup((char *)AStack_60.data,(long)AStack_60.length);
            *(char **)ses->krb5_client_princ = pcVar11;
            CRYPTO_free(AStack_60.data);
            goto LAB_00200f78;
          }
        }
      }
      else {
        AStack_48.error = 0x3b;
      }
      AStack_48.line = 0x23a;
      goto LAB_00200900;
    }
LAB_00200f74:
    ses->krb5_client_princ[0] = '\0';
    ses->krb5_client_princ[1] = '\0';
    ses->krb5_client_princ[2] = '\0';
    ses->krb5_client_princ[3] = '\0';
    ses->krb5_client_princ[4] = '\0';
    ses->krb5_client_princ[5] = '\0';
    ses->krb5_client_princ[6] = '\0';
    ses->krb5_client_princ[7] = '\0';
LAB_00200f78:
    AStack_60.length = 0;
    AStack_60.data = (byte *)0x0;
    if (AStack_48.slen == 0) goto LAB_00200dd0;
    if (*AStack_48.p == 0xa8) {
      AStack_48.q = AStack_48.p;
      uVar4 = ASN1_get_object(&AStack_48.p,&lStack_80,&iStack_98,&iStack_94,AStack_48.slen);
      if ((uVar4 >> 7 & 1) == 0) {
        if (uVar4 == 0x21) {
          lStack_80 = (AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q)) + -2;
          pAVar7 = d2i_ASN1_OCTET_STRING(&pAStack_88,&AStack_48.p,lStack_80);
          if (pAVar7 != (ASN1_OCTET_STRING *)0x0) {
            lStack_80 = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
            iVar3 = ASN1_const_check_infinite_end(&AStack_48.p,lStack_80);
            if (iVar3 != 0) goto LAB_002016e8;
            AStack_48.error = 0x3f;
          }
        }
        else {
          pAVar7 = d2i_ASN1_OCTET_STRING(&pAStack_88,&AStack_48.p,lStack_80);
          if (pAVar7 != (ASN1_OCTET_STRING *)0x0) {
LAB_002016e8:
            AStack_48.slen = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
            if (AStack_60.data == (byte *)0x0) goto LAB_00200f94;
            pcVar11 = BUF_strndup((char *)AStack_60.data,(long)AStack_60.length);
            *(char **)(ses->krb5_client_princ + 8) = pcVar11;
            CRYPTO_free(AStack_60.data);
            AStack_60.length = 0;
            AStack_60.data = (byte *)0x0;
            goto LAB_00200f98;
          }
        }
      }
      else {
        AStack_48.error = 0x3b;
      }
      AStack_48.line = 0x245;
      goto LAB_00200900;
    }
LAB_00200f94:
    ses->krb5_client_princ[8] = '\0';
    ses->krb5_client_princ[9] = '\0';
    ses->krb5_client_princ[10] = '\0';
    ses->krb5_client_princ[0xb] = '\0';
    ses->krb5_client_princ[0xc] = '\0';
    ses->krb5_client_princ[0xd] = '\0';
    ses->krb5_client_princ[0xe] = '\0';
    ses->krb5_client_princ[0xf] = '\0';
LAB_00200f98:
    AStack_78.length = 0;
    if ((AStack_48.slen != 0) && (*AStack_48.p == 0xa9)) {
      AStack_48.q = AStack_48.p;
      uVar4 = ASN1_get_object(&AStack_48.p,&lStack_80,&iStack_98,&iStack_94,AStack_48.slen);
      if ((uVar4 >> 7 & 1) == 0) {
        if (uVar4 == 0x21) {
          lStack_80 = (AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q)) + -2;
          pAVar5 = d2i_ASN1_INTEGER(&pAStack_90,&AStack_48.p,lStack_80);
          if (pAVar5 != (ASN1_INTEGER *)0x0) {
            lStack_80 = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
            iVar3 = ASN1_const_check_infinite_end(&AStack_48.p,lStack_80);
            if (iVar3 != 0) goto LAB_002015e0;
            AStack_48.error = 0x3f;
          }
        }
        else {
          pAVar5 = d2i_ASN1_INTEGER(&pAStack_90,&AStack_48.p,lStack_80);
          if (pAVar5 != (ASN1_INTEGER *)0x0) {
LAB_002015e0:
            AStack_48.slen = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
            goto LAB_00200dd8;
          }
        }
      }
      else {
        AStack_48.error = 0x3b;
      }
      AStack_48.line = 0x251;
      goto LAB_00200900;
    }
  }
LAB_00200dd8:
  if (AStack_78.data == (uchar *)0x0) {
    if ((*(long *)(ses->krb5_client_princ + 0xb8) == 0) || (ses->session_id_length == 0)) {
      ses->krb5_client_princ[0xc0] = '\0';
      ses->krb5_client_princ[0xc1] = '\0';
      ses->krb5_client_princ[0xc2] = '\0';
      ses->krb5_client_princ[0xc3] = '\0';
      ses->krb5_client_princ[0xc4] = '\0';
      ses->krb5_client_princ[0xc5] = '\0';
      ses->krb5_client_princ[0xc6] = '\0';
      ses->krb5_client_princ[199] = '\0';
    }
    else {
      ses->krb5_client_princ[0xc0] = 0xff;
      ses->krb5_client_princ[0xc1] = 0xff;
      ses->krb5_client_princ[0xc2] = 0xff;
      ses->krb5_client_princ[0xc3] = 0xff;
      ses->krb5_client_princ[0xc4] = 0xff;
      ses->krb5_client_princ[0xc5] = 0xff;
      ses->krb5_client_princ[0xc6] = 0xff;
      ses->krb5_client_princ[199] = 0xff;
    }
  }
  else {
    lVar6 = ASN1_INTEGER_get(pAStack_90);
    *(long *)(ses->krb5_client_princ + 0xc0) = lVar6;
    CRYPTO_free(AStack_78.data);
    AStack_78.length = 0;
    AStack_78.data = (uchar *)0x0;
  }
  AStack_60.length = 0;
  AStack_60.data = (byte *)0x0;
  if (AStack_48.slen == 0) {
    ses->krb5_client_princ[0xb0] = '\0';
    ses->krb5_client_princ[0xb1] = '\0';
    ses->krb5_client_princ[0xb2] = '\0';
    ses->krb5_client_princ[0xb3] = '\0';
    ses->krb5_client_princ[0xb4] = '\0';
    ses->krb5_client_princ[0xb5] = '\0';
    ses->krb5_client_princ[0xb6] = '\0';
    ses->krb5_client_princ[0xb7] = '\0';
LAB_00200e44:
    ses->krb5_client_princ[200] = '\0';
    ses->krb5_client_princ[0xc9] = '\0';
    ses->krb5_client_princ[0xca] = '\0';
    ses->krb5_client_princ[0xcb] = '\0';
    ses->krb5_client_princ[0xcc] = '\0';
    ses->krb5_client_princ[0xcd] = '\0';
    ses->krb5_client_princ[0xce] = '\0';
    ses->krb5_client_princ[0xcf] = '\0';
LAB_00200e48:
    iVar3 = asn1_const_Finish(&AStack_48);
    if (iVar3 != 0) {
      *param_2 = AStack_48.p;
      if (param_1 == (long *)0x0) {
        return ses;
      }
      *param_1 = (long)ses;
      return ses;
    }
    AStack_48.line = 0x27e;
  }
  else {
    if (*AStack_48.p == 0xaa) {
      AStack_48.q = AStack_48.p;
      uVar4 = ASN1_get_object(&AStack_48.p,&lStack_80,&iStack_98,&iStack_94,AStack_48.slen);
      if ((uVar4 >> 7 & 1) == 0) {
        if (uVar4 == 0x21) {
          lStack_80 = (AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q)) + -2;
          pAVar7 = d2i_ASN1_OCTET_STRING(&pAStack_88,&AStack_48.p,lStack_80);
          if (pAVar7 != (ASN1_OCTET_STRING *)0x0) {
            lStack_80 = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
            iVar3 = ASN1_const_check_infinite_end(&AStack_48.p,lStack_80);
            if (iVar3 != 0) goto LAB_00201550;
            AStack_48.error = 0x3f;
          }
        }
        else {
          pAVar7 = d2i_ASN1_OCTET_STRING(&pAStack_88,&AStack_48.p,lStack_80);
          if (pAVar7 != (ASN1_OCTET_STRING *)0x0) {
LAB_00201550:
            AStack_48.slen = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
            if (AStack_60.data != (byte *)0x0) {
              *(long *)(ses->krb5_client_princ + 0xb8) = (long)AStack_60.length;
            }
            *(uchar **)(ses->krb5_client_princ + 0xb0) = AStack_60.data;
            AStack_60.length = 0;
            AStack_60.data = (byte *)0x0;
            if (AStack_48.slen == 0) goto LAB_00200e44;
            goto LAB_00200e24;
          }
        }
      }
      else {
        AStack_48.error = 0x3b;
      }
      AStack_48.line = 0x25d;
      goto LAB_00200900;
    }
    ses->krb5_client_princ[0xb0] = '\0';
    ses->krb5_client_princ[0xb1] = '\0';
    ses->krb5_client_princ[0xb2] = '\0';
    ses->krb5_client_princ[0xb3] = '\0';
    ses->krb5_client_princ[0xb4] = '\0';
    ses->krb5_client_princ[0xb5] = '\0';
    ses->krb5_client_princ[0xb6] = '\0';
    ses->krb5_client_princ[0xb7] = '\0';
LAB_00200e24:
    AStack_60.data = (byte *)0x0;
    AStack_60.length = 0;
    if (*AStack_48.p == 0xab) {
      AStack_48.q = AStack_48.p;
      uVar4 = ASN1_get_object(&AStack_48.p,&lStack_80,&iStack_98,&iStack_94,AStack_48.slen);
      if ((uVar4 >> 7 & 1) == 0) {
        if (uVar4 == 0x21) {
          lStack_80 = (AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q)) + -2;
          pAVar7 = d2i_ASN1_OCTET_STRING(&pAStack_88,&AStack_48.p,lStack_80);
          if (pAVar7 != (ASN1_OCTET_STRING *)0x0) {
            lStack_80 = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
            iVar3 = ASN1_const_check_infinite_end(&AStack_48.p,lStack_80);
            if (iVar3 != 0) goto LAB_002014f0;
            AStack_48.error = 0x3f;
          }
        }
        else {
          pAVar7 = d2i_ASN1_OCTET_STRING(&pAStack_88,&AStack_48.p,lStack_80);
          if (pAVar7 != (ASN1_OCTET_STRING *)0x0) {
LAB_002014f0:
            AStack_48.slen = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
            if (AStack_60.data != (byte *)0x0) {
              *(uint *)(ses->krb5_client_princ + 0x48) = (uint)*AStack_60.data;
              CRYPTO_free(AStack_60.data);
            }
            AStack_60.length = 0;
            AStack_60.data = (byte *)0x0;
            if (AStack_48.slen == 0) goto LAB_00200e44;
            goto LAB_00200e38;
          }
        }
      }
      else {
        AStack_48.error = 0x3b;
      }
      AStack_48.line = 0x269;
      goto LAB_00200900;
    }
LAB_00200e38:
    AStack_60.data = (byte *)0x0;
    AStack_60.length = 0;
    if (*AStack_48.p != 0xac) goto LAB_00200e44;
    AStack_48.q = AStack_48.p;
    uVar4 = ASN1_get_object(&AStack_48.p,&lStack_80,&iStack_98,&iStack_94,AStack_48.slen);
    if ((uVar4 >> 7 & 1) == 0) {
      if (uVar4 == 0x21) {
        lStack_80 = (AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q)) + -2;
        pAVar7 = d2i_ASN1_OCTET_STRING(&pAStack_88,&AStack_48.p,lStack_80);
        if (pAVar7 != (ASN1_OCTET_STRING *)0x0) {
          lStack_80 = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
          iVar3 = ASN1_const_check_infinite_end(&AStack_48.p,lStack_80);
          if (iVar3 != 0) goto LAB_00201858;
          AStack_48.error = 0x3f;
        }
      }
      else {
        pAVar7 = d2i_ASN1_OCTET_STRING(&pAStack_88,&AStack_48.p,lStack_80);
        if (pAVar7 != (ASN1_OCTET_STRING *)0x0) {
LAB_00201858:
          AStack_48.slen = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
          if (AStack_60.data == (byte *)0x0) goto LAB_00200e44;
          pcVar11 = BUF_strndup((char *)AStack_60.data,(long)AStack_60.length);
          *(char **)(ses->krb5_client_princ + 200) = pcVar11;
          CRYPTO_free(AStack_60.data);
          AStack_60.length = 0;
          AStack_60.data = (byte *)0x0;
          goto LAB_00200e48;
        }
      }
    }
    else {
      AStack_48.error = 0x3b;
    }
    AStack_48.line = 0x274;
  }
LAB_00200900:
  ERR_put_error(0xd,0x67,AStack_48.error,"ssl_asn1.c",AStack_48.line);
  asn1_add_error(*param_2,(int)AStack_48.q - (int)*param_2);
  if ((param_1 == (long *)0x0) || ((SSL_SESSION *)*param_1 != ses)) {
    SSL_SESSION_free(ses);
    return (SSL_SESSION *)0x0;
  }
  return (SSL_SESSION *)0x0;
}

