// 功能：功能未能确认；可见对 SSL_get_ciphers、sk_num 的调用。
// rea decompile_all
// name: FUN_001ec86c
// address: 0x1ec86c
// body: available
// range: 0x1ec86c-0x1ec86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_001ec86c(SSL *param_1,uchar *param_2,uchar *param_3,undefined8 param_4)

{
  uint uVar1;
  bool bVar2;
  uchar uVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  BIO *__s;
  _STACK *p_Var7;
  long lVar8;
  stack_st_SRTP_PROTECTION_PROFILE *psVar9;
  ushort *puVar10;
  void *pvVar11;
  ulong uVar12;
  OCSP_RESPID *pOVar13;
  undefined *__src;
  undefined1 *__src_00;
  SSL_SESSION *pSVar14;
  uchar *puVar15;
  ulong uVar16;
  SSL_SESSION *pSVar17;
  uchar *puStack_10;
  int iStack_8;
  undefined4 uStack_4;
  
  puStack_10 = param_2;
  if ((param_1->version < 0x301) && ((*(uint *)(param_1->method->ssl3_enc + 0x70) >> 3 & 1) == 0)) {
LAB_001ec8b4:
    iVar4 = *(int *)((long)&param_1->max_cert_list + 4);
    bVar2 = false;
    puVar15 = puStack_10;
  }
  else {
    p_Var7 = &SSL_get_ciphers(param_1)->stack;
    iVar4 = 0;
    do {
      iVar5 = sk_num(p_Var7);
      if (iVar5 <= iVar4) goto LAB_001ec8b4;
      pvVar11 = sk_value(p_Var7,iVar4);
    } while (((*(ulong *)((long)pvVar11 + 0x18) & 0xe0) == 0) &&
            (iVar4 = iVar4 + 1, ((uint)*(undefined8 *)((long)pvVar11 + 0x20) >> 6 & 1) == 0));
    iVar4 = *(int *)((long)&param_1->max_cert_list + 4);
    bVar2 = true;
    puVar15 = puStack_10;
  }
  if ((iVar4 == 0x300) && (param_1->s3->send_connection_binding == 0)) {
    return param_2;
  }
  puStack_10 = puVar15 + 2;
  if (param_3 <= puStack_10) {
    return (undefined1 *)0x0;
  }
  if (param_1->tlsext_debug_arg != (char *)0x0) {
    uVar16 = (long)param_3 - (long)puStack_10;
    sVar6 = strlen(param_1->tlsext_debug_arg);
    if (uVar16 < sVar6 + 9) {
      return (undefined1 *)0x0;
    }
    puVar15[2] = '\0';
    uVar3 = (uchar)sVar6;
    puStack_10[1] = '\0';
    puStack_10[2] = (uchar)(sVar6 + 5 >> 8);
    puStack_10[3] = uVar3 + '\x05';
    puStack_10[4] = (uchar)(sVar6 + 3 >> 8);
    puStack_10[5] = uVar3 + '\x03';
    puStack_10[6] = '\0';
    puStack_10[7] = (uchar)(sVar6 >> 8);
    puStack_10[8] = uVar3;
    puStack_10 = puStack_10 + 9;
    memcpy(puStack_10,param_1->tlsext_debug_arg,sVar6);
    puStack_10 = puStack_10 + sVar6;
  }
  if (param_1->tlsext_hb_pending == 0) {
    __s = param_1[1].wbio;
    puVar15 = puStack_10;
joined_r0x001ecc54:
    puStack_10 = puVar15;
    if (__s != (BIO *)0x0) {
      sVar6 = strlen((char *)__s);
      if (0xfe < sVar6 - 1) {
        iVar5 = 0x532;
        goto LAB_001ecb74;
      }
      if (param_3 <= puVar15) {
        return (undefined1 *)0x0;
      }
      if ((ulong)((long)param_3 - (long)puVar15) < sVar6 + 5) {
        return (undefined1 *)0x0;
      }
      *puVar15 = '\0';
      puStack_10[1] = '\f';
      puStack_10[2] = (uchar)(sVar6 + 1 >> 8);
      puStack_10[3] = (uchar)sVar6 + '\x01';
      puVar15 = puStack_10 + 5;
      puStack_10[4] = (uchar)sVar6;
      puStack_10 = puVar15;
      memcpy(puVar15,param_1[1].wbio,sVar6);
      puStack_10 = puStack_10 + sVar6;
    }
    if (bVar2) {
      __src = (undefined *)param_1->tlsext_ecpointformatlist_length;
      if (__src == (undefined *)0x0) {
        if ((*(uint *)(param_1->cert + 0x6c) & 0x30000) == 0) {
          sVar6 = 3;
          __src = &UNK_002f2360;
        }
        else {
          __src = &UNK_002f2360;
          sVar6 = 2;
        }
      }
      else {
        sVar6._0_4_ = param_1->tlsext_ocsp_resplen;
        sVar6._4_4_ = param_1->tlsext_ticket_expected;
        if (0xff < sVar6) {
          iVar5 = 0x553;
          goto LAB_001ecb74;
        }
      }
      if (param_3 <= puStack_10) {
        return (undefined1 *)0x0;
      }
      if ((ulong)((long)param_3 - (long)puStack_10) < sVar6 + 5) {
        return (undefined1 *)0x0;
      }
      *puStack_10 = '\0';
      puStack_10[1] = '\v';
      puStack_10[2] = (uchar)(sVar6 + 1 >> 8);
      puStack_10[3] = (uchar)sVar6 + '\x01';
      puVar15 = puStack_10 + 5;
      puStack_10[4] = (uchar)sVar6;
      puStack_10 = puVar15;
      memcpy(puVar15,__src,sVar6);
      puStack_10 = puStack_10 + sVar6;
      uVar1 = *(uint *)(param_1->cert + 0x6c) & 0x30000;
      if (uVar1 == 0x20000) {
        __src_00 = &DAT_002f2282;
        uVar16 = 1;
LAB_001ecc6c:
        sVar6 = uVar16 << 1;
      }
      else {
        if (uVar1 == 0x30000) {
          __src_00 = &DAT_002f2280;
          puVar15 = (uchar *)0x4;
LAB_001ed43c:
          if (((ulong)puVar15 & 1) != 0) {
            ERR_put_error(0x14,0x152,0x44,"t1_lib.c",0x207);
            return (undefined1 *)0x0;
          }
LAB_001ed414:
          uVar16 = (ulong)puVar15 >> 1;
          if (0x7ffe < uVar16) {
            iVar5 = 0x56e;
            goto LAB_001ecb74;
          }
          goto LAB_001ecc6c;
        }
        if (uVar1 == 0x10000) {
          __src_00 = &DAT_002f2280;
          puVar15 = (uchar *)0x2;
          goto LAB_001ed414;
        }
        __src_00 = (undefined1 *)param_1->tlsext_ellipticcurvelist_length;
        puVar15 = param_1->tlsext_ecpointformatlist;
        if (__src_00 != (undefined1 *)0x0) goto LAB_001ed43c;
        if ((param_1->server == 0) || (*(int *)(param_1->cert + 0x68) != 0)) {
          sVar6 = 0x1a;
          __src_00 = &DAT_002f2290;
        }
        else {
          sVar6 = 0x38;
          __src_00 = &DAT_002f22b0;
        }
      }
      if (param_3 <= puStack_10) {
        return (undefined1 *)0x0;
      }
      if ((ulong)((long)param_3 - (long)puStack_10) < sVar6 + 6) {
        return (undefined1 *)0x0;
      }
      *puStack_10 = '\0';
      puStack_10[1] = '\n';
      puStack_10[2] = (uchar)(sVar6 + 2 >> 8);
      puStack_10[3] = (uchar)sVar6 + '\x02';
      puStack_10[4] = (uchar)(sVar6 >> 8);
      puStack_10[5] = (uchar)sVar6;
      puStack_10 = puStack_10 + 6;
      memcpy(puStack_10,__src_00,sVar6);
      puStack_10 = puStack_10 + sVar6;
    }
    lVar8 = SSL_ctrl(param_1,0x20,0,(void *)0x0);
    if (((uint)lVar8 >> 0xe & 1) == 0) {
      pSVar17 = param_1->session;
      if (param_1->new_session == 0) {
        if (pSVar17 == (SSL_SESSION *)0x0) goto LAB_001ecd34;
        if (*(long *)(pSVar17->krb5_client_princ + 0xb0) == 0) goto LAB_001ed220;
        uVar16 = *(ulong *)(pSVar17->krb5_client_princ + 0xb8);
        if (uVar16 == 0) goto LAB_001ecd34;
      }
      else {
        if (pSVar17 == (SSL_SESSION *)0x0) {
LAB_001ecd34:
          if ((param_1->tlsext_opaque_prf_input_len != 0) &&
             (*(long *)(param_1->tlsext_opaque_prf_input_len + 8) == 0)) goto LAB_001ecda0;
        }
        else {
LAB_001ed220:
          puVar10 = (ushort *)param_1->tlsext_opaque_prf_input_len;
          if (puVar10 != (ushort *)0x0) {
            if (*(long *)(puVar10 + 4) == 0) goto LAB_001ecda0;
            uVar16 = (ulong)*puVar10;
            pvVar11 = CRYPTO_malloc((uint)*puVar10,"t1_lib.c",0x58a);
            pSVar14 = param_1->session;
            *(void **)(pSVar17->krb5_client_princ + 0xb0) = pvVar11;
            pvVar11 = *(void **)(pSVar14->krb5_client_princ + 0xb0);
            if (pvVar11 == (void *)0x0) {
              return (undefined1 *)0x0;
            }
            memcpy(pvVar11,*(void **)(param_1->tlsext_opaque_prf_input_len + 8),uVar16);
            *(ulong *)(param_1->session->krb5_client_princ + 0xb8) = uVar16;
            if (uVar16 != 0) goto LAB_001ecd48;
            goto LAB_001ecd34;
          }
        }
        uVar16 = 0;
      }
LAB_001ecd48:
      if (param_3 <= puStack_10) {
        return (undefined1 *)0x0;
      }
      if ((ulong)((long)param_3 - (long)puStack_10) < uVar16 + 4) {
        return (undefined1 *)0x0;
      }
      *puStack_10 = '\0';
      puStack_10[1] = '#';
      puStack_10[2] = (uchar)(uVar16 >> 8);
      puStack_10[3] = (uchar)uVar16;
      puStack_10 = puStack_10 + 4;
      if (uVar16 != 0) {
        memcpy(puStack_10,*(void **)(param_1->session->krb5_client_princ + 0xb0),uVar16);
        puStack_10 = puStack_10 + uVar16;
      }
    }
LAB_001ecda0:
    iVar4 = *(int *)((long)&param_1->max_cert_list + 4);
    if ((*(uint *)(param_1->method->ssl3_enc + 0x70) >> 3 & 1) == 0) {
      if (0x302 < iVar4) goto LAB_001ecdc0;
    }
    else if (iVar4 < 0xfefe) {
LAB_001ecdc0:
      sVar6 = tls12_get_psigalgs(param_1,1,&iStack_8);
      if (param_3 <= puStack_10) {
        return (undefined1 *)0x0;
      }
      if ((ulong)((long)param_3 - (long)puStack_10) < sVar6 + 6) {
        return (undefined1 *)0x0;
      }
      *puStack_10 = '\0';
      puStack_10[1] = '\r';
      puStack_10[2] = (uchar)(sVar6 + 2 >> 8);
      puStack_10[3] = (uchar)sVar6 + '\x02';
      puStack_10[4] = (uchar)(sVar6 >> 8);
      puStack_10[5] = (uchar)sVar6;
      puStack_10 = puStack_10 + 6;
      memcpy(puStack_10,(void *)CONCAT44(uStack_4,iStack_8),sVar6);
      puStack_10 = puStack_10 + sVar6;
    }
    if (*(int *)((long)&param_1->tlsext_hostname + 4) == 1) {
      uVar16 = 0;
      iVar4 = 0;
      while (iVar5 = sk_num(*(_STACK **)&param_1->tlsext_status_expected), iVar4 < iVar5) {
        pOVar13 = sk_value(*(_STACK **)&param_1->tlsext_status_expected,iVar4);
        iVar5 = i2d_OCSP_RESPID(pOVar13,(uchar **)0x0);
        if (iVar5 < 1) {
          return (undefined1 *)0x0;
        }
        uVar16 = uVar16 + (long)iVar5 + 2;
        iVar4 = iVar4 + 1;
      }
      if ((X509_EXTENSIONS *)param_1->tlsext_ocsp_ids == (X509_EXTENSIONS *)0x0) {
        lVar8 = 0;
        uVar12 = uVar16;
      }
      else {
        iVar4 = i2d_X509_EXTENSIONS((X509_EXTENSIONS *)param_1->tlsext_ocsp_ids,(uchar **)0x0);
        if (iVar4 < 0) {
          return (undefined1 *)0x0;
        }
        lVar8 = (long)iVar4;
        uVar12 = uVar16 + lVar8;
      }
      if (0xfff0 < uVar12) {
        return (undefined1 *)0x0;
      }
      if (param_3 <= puStack_10) {
        return (undefined1 *)0x0;
      }
      if ((ulong)((long)param_3 - (long)puStack_10) < uVar12 + 9) {
        return (undefined1 *)0x0;
      }
      *puStack_10 = '\0';
      puStack_10[1] = '\x05';
      puStack_10[2] = (uchar)(uVar12 + 5 >> 8);
      puStack_10[3] = (uchar)lVar8 + (uchar)uVar16 + '\x05';
      puStack_10[4] = '\x01';
      puStack_10[5] = (uchar)(uVar16 >> 8);
      puStack_10[6] = (uchar)uVar16;
      puStack_10 = puStack_10 + 7;
      iVar4 = 0;
      while( true ) {
        iVar5 = sk_num(*(_STACK **)&param_1->tlsext_status_expected);
        puVar15 = puStack_10;
        if (iVar5 <= iVar4) break;
        pOVar13 = sk_value(*(_STACK **)&param_1->tlsext_status_expected,iVar4);
        puStack_10 = puStack_10 + 2;
        iVar5 = i2d_OCSP_RESPID(pOVar13,&puStack_10);
        puVar15[1] = (uchar)iVar5;
        *puVar15 = (uchar)((uint)iVar5 >> 8);
        iVar4 = iVar4 + 1;
      }
      *puStack_10 = (uchar)((ulong)lVar8 >> 8);
      puStack_10[1] = (uchar)lVar8;
      puStack_10 = puStack_10 + 2;
      if (lVar8 != 0) {
        i2d_X509_EXTENSIONS((X509_EXTENSIONS *)param_1->tlsext_ocsp_ids,&puStack_10);
      }
    }
    puVar15 = puStack_10;
    if (param_3 <= puStack_10) {
      return (undefined1 *)0x0;
    }
    if ((ulong)((long)param_3 - (long)puStack_10) < 5) {
      return (undefined1 *)0x0;
    }
    *puStack_10 = '\0';
    puStack_10[1] = '\x0f';
    puStack_10[2] = '\0';
    puStack_10[3] = '\x01';
    if ((*(uint *)&param_1->srtp_profile >> 2 & 1) == 0) {
      puStack_10[4] = '\x01';
    }
    else {
      puStack_10[4] = '\x02';
    }
    puStack_10 = puStack_10 + 5;
    if (*(long *)(param_1->psk_server_callback + 0x2c8) == 0) {
LAB_001ecf38:
      if ((param_1[1].s2 != (ssl2_state_st *)0x0) && ((param_1->s3->tmp).finish_md_len == 0)) {
        if (param_3 <= puStack_10) {
          return (undefined1 *)0x0;
        }
        if ((ulong)((long)param_3 - (long)puStack_10) < (ulong)(*(int *)&param_1[1].s3 + 6)) {
          return (undefined1 *)0x0;
        }
        *puStack_10 = '\0';
        puStack_10[1] = '\x10';
        puStack_10[2] = (uchar)((uint)(*(int *)&param_1[1].s3 + 2) >> 8);
        puStack_10[3] = (char)*(undefined4 *)&param_1[1].s3 + '\x02';
        puStack_10[4] = (uchar)((uint)*(undefined4 *)&param_1[1].s3 >> 8);
        puStack_10[5] = (uchar)*(undefined4 *)&param_1[1].s3;
        puStack_10 = puStack_10 + 6;
        memcpy(puStack_10,param_1[1].s2,(ulong)*(uint *)&param_1[1].s3);
        uVar1 = *(uint *)&param_1[1].s3;
        *(undefined4 *)(param_1->cert + 0x2e4) = 1;
        puStack_10 = puStack_10 + uVar1;
      }
    }
    else if ((param_1->s3->tmp).finish_md_len == 0) {
      if (param_3 <= puStack_10) {
        return (undefined1 *)0x0;
      }
      if ((ulong)((long)param_3 - (long)puStack_10) < 4) {
        return (undefined1 *)0x0;
      }
      *puStack_10 = '3';
      puVar15[6] = 't';
      puVar15[7] = '\0';
      puVar15[8] = '\0';
      puStack_10 = puVar15 + 9;
      goto LAB_001ecf38;
    }
    if (((*(uint *)(param_1->method->ssl3_enc + 0x70) >> 3 & 1) != 0) &&
       (psVar9 = SSL_get_srtp_profiles(param_1), psVar9 != (stack_st_SRTP_PROTECTION_PROFILE *)0x0))
    {
      ssl_add_clienthello_use_srtp_ext(param_1,0,&iStack_8,0);
      if (param_3 <= puStack_10) {
        return (undefined1 *)0x0;
      }
      if ((ulong)((long)param_3 - (long)puStack_10) < (ulong)(long)(iStack_8 + 4)) {
        return (undefined1 *)0x0;
      }
      *puStack_10 = '\0';
      puStack_10[1] = '\x0e';
      puStack_10[2] = (uchar)((uint)iStack_8 >> 8);
      puStack_10[3] = (uchar)iStack_8;
      puStack_10 = puStack_10 + 4;
      iVar4 = ssl_add_clienthello_use_srtp_ext(param_1,puStack_10,&iStack_8,iStack_8);
      iVar5 = 0x64b;
      if (iVar4 != 0) goto LAB_001ecb74;
      puStack_10 = puStack_10 + iStack_8;
    }
    custom_ext_init(param_1->cert + 0x2b0);
    iVar4 = custom_ext_add(param_1,0,&puStack_10,param_3,param_4);
    if (iVar4 != 0) {
      if (((uint)*(undefined8 *)&param_1->references >> 4 & 1) != 0) {
        iVar4 = (int)puStack_10 - (int)param_1->init_buf->data;
        if (param_1->state == 0x1210) {
          iVar4 = iVar4 + -5;
        }
        if (iVar4 - 0x100U < 0x100) {
          iVar5 = 0x1fc - iVar4;
          if (0x200 - iVar4 < 4) {
            iVar5 = 0;
          }
          if (param_3 <= puStack_10) {
            return (undefined1 *)0x0;
          }
          if ((ulong)((long)param_3 - (long)puStack_10) < (ulong)(long)(iVar5 + 4)) {
            return (undefined1 *)0x0;
          }
          *puStack_10 = '\0';
          puStack_10[1] = '\x15';
          puStack_10[2] = (uchar)((uint)iVar5 >> 8);
          puStack_10[3] = (uchar)iVar5;
          puStack_10 = puStack_10 + 4;
          memset(puStack_10,0,(long)iVar5);
          puStack_10 = puStack_10 + iVar5;
        }
      }
      iVar4 = ((int)puStack_10 - (int)param_2) + -2;
      if (iVar4 == 0) {
        return param_2;
      }
      *param_2 = (uchar)((uint)iVar4 >> 8);
      param_2[1] = (uchar)iVar4;
      return puStack_10;
    }
  }
  else {
    iVar4 = ssl_add_clienthello_renegotiate_ext(param_1,0,&iStack_8,0);
    iVar5 = 0x51a;
    if (iVar4 != 0) {
      if ((long)(param_3 + (-(long)iStack_8 - (long)puStack_10) + -4) < 0) {
        return (undefined1 *)0x0;
      }
      *puStack_10 = 0xff;
      puStack_10[1] = '\x01';
      puStack_10[2] = (uchar)((uint)iStack_8 >> 8);
      puStack_10[3] = (uchar)iStack_8;
      puStack_10 = puStack_10 + 4;
      iVar4 = ssl_add_clienthello_renegotiate_ext(param_1,puStack_10,&iStack_8,iStack_8);
      iVar5 = 0x525;
      if (iVar4 != 0) {
        __s = param_1[1].wbio;
        puVar15 = puStack_10 + iStack_8;
        goto joined_r0x001ecc54;
      }
    }
LAB_001ecb74:
    ERR_put_error(0x14,0x115,0x44,"t1_lib.c",iVar5);
  }
  return (undefined1 *)0x0;
}

