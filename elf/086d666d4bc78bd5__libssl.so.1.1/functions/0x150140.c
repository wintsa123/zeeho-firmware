// 功能：功能未能确认；可见对 SSL_get_options、memcmp 的调用。
// rea decompile_all
// name: FUN_00150140
// address: 0x150140
// body: available
// range: 0x150140-0x150e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00150140(SSL *param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  SSL_CIPHER *c;
  stack_st_SSL_CIPHER *psVar9;
  X509_VERIFY_PARAM *__s2;
  byte *pbVar10;
  ulong uVar11;
  long lVar12;
  size_t sVar13;
  void *pvVar14;
  code *pcVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  void **ppvVar18;
  int *piVar19;
  SSL_METHOD *pSVar20;
  uint *puVar21;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  long local_30;
  long local_28;
  int local_20 [4];
  void *local_10;
  ulong local_8;
  
  if (param_2 != 3) {
    if (param_2 == 4) goto LAB_00150ba8;
    if (param_2 != 5) {
      return 1;
    }
    goto LAB_00150d88;
  }
  local_3c = 0x50;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  piVar19 = (int *)param_1[2].mode;
  pcVar15 = *(code **)(*(long *)&param_1[2].quiet_shutdown + 0x1f0);
  if (pcVar15 != (code *)0x0) {
    iVar3 = (*pcVar15)(param_1,&local_3c,
                       *(undefined8 *)(*(long *)&param_1[2].quiet_shutdown + 0x1f8));
    if (iVar3 == -1) {
      param_1->rwstate = 7;
      return 3;
    }
    if (iVar3 != 1) {
      uVar16 = 0x64c;
      iVar3 = 0xea;
      uVar7 = local_3c;
      goto LAB_001501b8;
    }
  }
  lVar8 = *(long *)&param_1->hit;
  uVar16 = *(undefined8 *)(piVar19 + 4);
  *(undefined8 *)(lVar8 + 0xb8) = *(undefined8 *)(piVar19 + 2);
  *(undefined8 *)(lVar8 + 0xc0) = uVar16;
  uVar16 = *(undefined8 *)(piVar19 + 8);
  *(undefined8 *)(lVar8 + 200) = *(undefined8 *)(piVar19 + 6);
  *(undefined8 *)(lVar8 + 0xd0) = uVar16;
  if (*piVar19 != 0) {
    uVar4 = piVar19[1];
    if ((uVar4 != 2) && ((uVar4 & 0xff00) == 0x300)) {
      *(uint *)&param_1[2].field_0x94 = uVar4;
      goto LAB_0015027c;
    }
    uVar16 = 0x660;
    iVar3 = 0xfc;
LAB_0015026c:
    uVar7 = 0x46;
    goto LAB_001501b8;
  }
LAB_0015027c:
  if ((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) == 0) {
    iVar3 = FUN_0014bf70(param_1,piVar19,&local_38);
    if (iVar3 != 0) {
LAB_00150324:
      if ((*(long *)(*(long *)&param_1->hit + 0x198) == 0) ||
         (*(long *)(*(long *)&param_1->hit + 0x220) == 0)) {
        iVar6 = piVar19[1];
        param_1->version = iVar6;
        *(int *)&param_1[2].field_0x94 = iVar6;
      }
      uVar16 = 0x679;
      goto LAB_0015026c;
    }
  }
  else if (param_1->method->version != 0x1ffff) {
    iVar3 = piVar19[1];
    iVar6 = param_1->version;
    if (iVar3 == 0x100) {
      iVar3 = 0xff00;
    }
    if (iVar6 == 0x100) {
      iVar6 = 0xff00;
    }
    if (iVar6 < iVar3) {
      iVar3 = 0x18c;
      goto LAB_00150324;
    }
  }
  if (((((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) == 0) &&
       (iVar3 = param_1->method->version, 0x303 < iVar3)) && (iVar3 != 0x10000)) &&
     (iVar3 = FUN_0012234c(&param_1[3].method), iVar3 != 0)) {
    uVar16 = 0x681;
    iVar3 = 0xb6;
    uVar7 = 10;
    goto LAB_001501b8;
  }
  if ((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) != 0) {
    uVar4 = SSL_get_options(param_1);
    if ((uVar4 >> 0xd & 1) != 0) {
      pcVar15 = *(code **)(*(long *)&param_1[2].quiet_shutdown + 0xd0);
      if (pcVar15 == (code *)0x0) {
        __s2 = param_1->param;
        sVar13._0_4_ = __s2[4].purpose;
        sVar13._4_4_ = __s2[4].trust;
        if ((sVar13 == *(ulong *)(piVar19 + 0x14)) &&
           (iVar3 = memcmp(piVar19 + 0x16,__s2,sVar13), iVar3 == 0)) goto LAB_001503d8;
        uVar16 = 0x697;
      }
      else {
        iVar3 = (*pcVar15)(param_1,piVar19 + 0x16,*(ulong *)(piVar19 + 0x14) & 0xffffffff);
        if (iVar3 != 0) {
LAB_001503d8:
          param_1->param[4].depth = 1;
          goto LAB_001503e4;
        }
        uVar16 = 0x68d;
      }
      iVar3 = 0x134;
      goto LAB_001503a8;
    }
LAB_001503e4:
    if ((param_1->method->version == 0x1ffff) &&
       (iVar3 = FUN_0014bf70(param_1,piVar19,&local_38), iVar3 != 0)) {
      uVar16 = 0x6a1;
      param_1->version = *(int *)&param_1[2].field_0x94;
      goto LAB_0015026c;
    }
  }
  iVar3 = *piVar19;
  param_1->mac_flags = 0;
  iVar3 = FUN_00135efc(param_1,piVar19 + 0x56,iVar3);
  if ((iVar3 == 0) ||
     (iVar3 = FUN_00136108(param_1,piVar19 + 0x56,&local_30,&local_28,*piVar19,1), iVar3 == 0))
  goto LAB_001501c0;
  *(undefined4 *)(*(long *)&param_1->hit + 0x3d8) = 0;
  if (local_28 != 0) {
    for (iVar3 = 0; iVar6 = OPENSSL_sk_num(local_28), iVar3 < iVar6; iVar3 = iVar3 + 1) {
      c = (SSL_CIPHER *)OPENSSL_sk_value(local_28,iVar3);
      uVar11 = SSL_CIPHER_get_id(c);
      if ((int)uVar11 == 0x30000ff) {
        if (*(int *)&param_1[2].tlsext_ocsp_ids != 0) {
          uVar16 = 0x6bb;
          iVar3 = 0x159;
          goto LAB_001503a8;
        }
        *(undefined4 *)(*(long *)&param_1->hit + 0x3d8) = 1;
      }
      else {
        uVar11 = SSL_CIPHER_get_id(c);
        if (((int)uVar11 == 0x3005600) && (iVar6 = FUN_0014be4c(param_1), iVar6 == 0)) {
          uVar16 = 0x6ca;
          iVar3 = 0x175;
          uVar7 = 0x56;
          goto LAB_001501b8;
        }
      }
    }
  }
  lVar8 = local_30;
  if ((((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) == 0) &&
      (iVar3 = param_1->method->version, 0x303 < iVar3)) && (iVar3 != 0x10000)) {
    psVar9 = SSL_get_ciphers(param_1);
    lVar8 = FUN_00128af8(param_1,lVar8,psVar9);
    if (lVar8 == 0) {
      uVar16 = 0x6d8;
LAB_001505a4:
      iVar3 = 0xc1;
      goto LAB_001503a8;
    }
    if (((int)param_1[1].tlsext_ellipticcurvelist_length != 1) ||
       ((lVar12 = *(long *)(*(long *)&param_1->hit + 0x238), lVar12 != 0 &&
        (*(int *)(lVar12 + 0x18) == *(int *)(lVar8 + 0x18))))) {
      *(long *)(*(long *)&param_1->hit + 0x238) = lVar8;
      goto LAB_00150478;
    }
    uVar16 = 0x6e4;
    iVar3 = 0xba;
  }
  else {
LAB_00150478:
    iVar3 = FUN_0013c02c(param_1,0xd,0x80,*(undefined8 *)(piVar19 + 0xa2),0,0);
    if (iVar3 == 0) goto LAB_001501c0;
    if ((*piVar19 == 0) &&
       ((param_1->new_session == 0 || ((*(uint *)&param_1[2].field_0x74 >> 0x10 & 1) == 0)))) {
      iVar3 = FUN_00139320(param_1,piVar19);
      if (iVar3 != 1) {
        if (iVar3 == -1) goto LAB_001501c0;
        goto LAB_001504b0;
      }
      param_1->mac_flags = 1;
    }
    else {
LAB_001504b0:
      iVar3 = FUN_00138d94(param_1,1);
      if (iVar3 == 0) goto LAB_001501c0;
    }
    pSVar20 = param_1->method;
    if ((((*(uint *)(pSVar20->get_timeout + 0x60) >> 3 & 1) == 0) && (0x303 < pSVar20->version)) &&
       (pSVar20->version != 0x10000)) {
      memcpy(&param_1[1].next_proto_negotiated_len,(void *)(param_1[2].mode + 0x30),
             *(size_t *)(param_1[2].mode + 0x28));
      uVar16 = *(undefined8 *)(param_1[2].mode + 0x28);
      param_1[1].tlsext_hb_seq = (int)uVar16;
      param_1[1].renegotiate = (int)((ulong)uVar16 >> 0x20);
    }
    if (((((*(uint *)(pSVar20->get_timeout + 0x60) >> 3 & 1) == 0) && (0x303 < pSVar20->version)) &&
        (pSVar20->version != 0x10000)) || (param_1->mac_flags == 0)) {
LAB_0015067c:
      lVar8 = 0;
      while( true ) {
        if (lVar8 == *(long *)(piVar19 + 0x5a)) goto code_r0x0015068c;
        if (*(char *)((long)piVar19 + lVar8 + 0x170) == '\0') break;
        lVar8 = lVar8 + 1;
      }
      if ((*(uint *)&param_1[2].field_0x74 >> 6 & 1) != 0) {
        local_10 = *(void **)(piVar19 + 0x9c);
        local_8 = *(ulong *)(piVar19 + 0x9e);
        if (1 < local_8) {
          ppvVar18 = &local_10;
          local_8 = local_8 - 2;
          local_10 = (void *)((long)local_10 + 2);
          iVar3 = FUN_0014e8d4(ppvVar18,&local_34);
          if (((iVar3 != 0) && (iVar3 = FUN_0014e918(ppvVar18,local_20), iVar3 != 0)) &&
             (local_34 == 0)) {
            iVar3 = SSL_client_version(param_1);
            if ((iVar3 >> 8 == 3) && (iVar3 = SSL_client_version(param_1), 0x302 < iVar3)) {
              sVar13 = 0x22;
            }
            else {
              sVar13 = 0x12;
            }
            if (sVar13 == local_8) {
              iVar3 = CRYPTO_memcmp(local_10,&DAT_0016085d,sVar13);
              bVar2 = iVar3 == 0;
            }
            else {
              bVar2 = false;
            }
            *(bool *)(*(long *)&param_1->hit + 0x404) = bVar2;
          }
        }
      }
      iVar3 = FUN_0013c134(param_1,0x80,*(undefined8 *)(piVar19 + 0xa2),0,0,1);
      if (iVar3 == 0) goto LAB_001501c0;
      iVar3 = FUN_001293a0(param_1,1,*(long *)&param_1->hit + 0x98,0x20,local_38);
      if (iVar3 < 1) {
        uVar16 = 0x767;
        goto LAB_00150820;
      }
      if (((((param_1->mac_flags == 0) && (0x300 < param_1->version)) &&
           ((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) == 0)) &&
          ((iVar3 = param_1->method->version, iVar3 < 0x304 || (iVar3 == 0x10000)))) &&
         (param_1[2].kssl_ctx != (KSSL_CTX *)0x0)) {
        local_20[0] = 0x100;
        local_10 = (void *)0x0;
        iVar3 = (*(code *)param_1[2].kssl_ctx)
                          (param_1,(long)param_1[1].tls_session_ticket_ext_cb_arg + 0x50,local_20,
                           local_30,&local_10,param_1[2].psk_client_callback);
        lVar8 = local_30;
        if ((iVar3 != 0) && (0 < local_20[0])) {
          pvVar14 = param_1[1].tls_session_ticket_ext_cb_arg;
          local_30 = 0;
          *(long *)((long)pvVar14 + 8) = (long)local_20[0];
          param_1->mac_flags = 1;
          *(undefined8 *)((long)pvVar14 + 0x1d0) = 0;
          *(long *)((long)pvVar14 + 0x208) = lVar8;
          if (local_10 == (void *)0x0) {
            psVar9 = SSL_get_ciphers(param_1);
            local_10 = (void *)FUN_00128af8(param_1,lVar8,psVar9);
          }
          if (local_10 == (void *)0x0) {
            uVar16 = 0x78c;
            goto LAB_001505a4;
          }
          *(void **)((long)param_1[1].tls_session_ticket_ext_cb_arg + 0x1f8) = local_10;
          OPENSSL_sk_free(*(undefined8 *)(param_1->sid_ctx + 0xc));
          uVar16 = OPENSSL_sk_dup(*(undefined8 *)
                                   ((long)param_1[1].tls_session_ticket_ext_cb_arg + 0x208));
          *(undefined8 *)(param_1->sid_ctx + 0xc) = uVar16;
          OPENSSL_sk_free(*(undefined8 *)(param_1->sid_ctx + 0x14));
          uVar16 = OPENSSL_sk_dup(*(undefined8 *)
                                   ((long)param_1[1].tls_session_ticket_ext_cb_arg + 0x208));
          *(undefined8 *)(param_1->sid_ctx + 0x14) = uVar16;
        }
      }
      *(undefined8 *)(*(long *)&param_1->hit + 0x298) = 0;
      if ((((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) == 0) &&
          (iVar3 = param_1->method->version, 0x303 < iVar3)) && (iVar3 != 0x10000)) {
        if (*(long *)(piVar19 + 0x5a) == 1) goto LAB_0015098c;
        uVar16 = 0x7a7;
        iVar3 = 0x155;
        goto LAB_001505ec;
      }
      uVar4 = *(uint *)((long)param_1[1].tls_session_ticket_ext_cb_arg + 0x1f0);
      if (uVar4 != 0) {
        iVar3 = FUN_0014bc18(param_1);
        if (iVar3 == 0) {
          uVar16 = 0x7b5;
          iVar3 = 0x154;
          goto LAB_001503a8;
        }
        iVar3 = 0;
        puVar21 = (uint *)0x0;
        goto LAB_00150a24;
      }
      if (param_1->mac_flags != 0) {
        puVar21 = (uint *)0x0;
        goto LAB_00150998;
      }
      iVar3 = FUN_0014bc18(param_1);
      if ((iVar3 != 0) && (*(long *)(*(long *)&param_1[2].quiet_shutdown + 0x108) != 0)) {
        iVar6 = OPENSSL_sk_num();
        for (iVar3 = 0; iVar3 < iVar6; iVar3 = iVar3 + 1) {
          puVar21 = (uint *)OPENSSL_sk_value(*(undefined8 *)
                                              (*(long *)&param_1[2].quiet_shutdown + 0x108),iVar3);
          pbVar10 = (byte *)(piVar19 + 0x5c);
          while ((byte *)((long)piVar19 + *(long *)(piVar19 + 0x5a) + 0x170) != pbVar10) {
            bVar1 = *pbVar10;
            pbVar10 = pbVar10 + 1;
            if (*puVar21 == (uint)bVar1) {
              *(uint **)(*(long *)&param_1->hit + 0x298) = puVar21;
              goto LAB_00150990;
            }
          }
        }
      }
LAB_0015098c:
      puVar21 = (uint *)0x0;
      goto LAB_00150990;
    }
    iVar6 = *(int *)(*(long *)((long)param_1[1].tls_session_ticket_ext_cb_arg + 0x1f8) + 0x18);
    for (iVar3 = 0; iVar5 = OPENSSL_sk_num(local_30), iVar3 < iVar5; iVar3 = iVar3 + 1) {
      lVar8 = OPENSSL_sk_value(local_30,iVar3);
      if (iVar6 == *(int *)(lVar8 + 0x18)) goto LAB_0015067c;
    }
    uVar16 = 0x73d;
    iVar3 = 0xd7;
  }
LAB_001505ec:
  uVar7 = 0x2f;
  goto LAB_001501b8;
code_r0x0015068c:
  uVar16 = 0x74b;
  iVar3 = 0xbb;
  uVar7 = 0x32;
  goto LAB_001501b8;
LAB_00150a24:
  iVar6 = OPENSSL_sk_num(*(undefined8 *)(*(long *)&param_1[2].quiet_shutdown + 0x108));
  if (iVar6 <= iVar3) goto LAB_00150a60;
  puVar21 = (uint *)OPENSSL_sk_value(*(undefined8 *)(*(long *)&param_1[2].quiet_shutdown + 0x108),
                                     iVar3);
  if (uVar4 == *puVar21) {
    *(uint **)(*(long *)&param_1->hit + 0x298) = puVar21;
    goto LAB_00150a60;
  }
  iVar3 = iVar3 + 1;
  goto LAB_00150a24;
LAB_00150a60:
  if (*(long *)(*(long *)&param_1->hit + 0x298) != 0) {
    pbVar10 = (byte *)(piVar19 + 0x5c);
    do {
      if (pbVar10 == (byte *)((long)piVar19 + *(long *)(piVar19 + 0x5a) + 0x170)) {
        uVar16 = 0x7ce;
        iVar3 = 0x156;
        goto LAB_001505ec;
      }
      bVar1 = *pbVar10;
      pbVar10 = pbVar10 + 1;
    } while (uVar4 != bVar1);
LAB_00150990:
    if (param_1->mac_flags == 0) {
LAB_001509bc:
      OPENSSL_sk_free(*(undefined8 *)((long)param_1[1].tls_session_ticket_ext_cb_arg + 0x208));
      *(long *)((long)param_1[1].tls_session_ticket_ext_cb_arg + 0x208) = local_30;
      if (local_30 == 0) {
        uVar16 = 0x801;
LAB_00150820:
        iVar3 = 0x44;
        uVar7 = 0x50;
        goto LAB_001501b8;
      }
      local_30 = 0;
    }
    else {
LAB_00150998:
      if ((((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) == 0) &&
          (iVar3 = param_1->method->version, 0x303 < iVar3)) && (iVar3 != 0x10000))
      goto LAB_001509bc;
    }
    if (param_1->mac_flags == 0) {
      if (puVar21 == (uint *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *puVar21;
      }
      *(uint *)((long)param_1[1].tls_session_ticket_ext_cb_arg + 0x1f0) = uVar4;
    }
    OPENSSL_sk_free(local_30);
    OPENSSL_sk_free(local_28);
    CRYPTO_free(*(void **)(piVar19 + 0xa2));
    CRYPTO_free((void *)param_1[2].mode);
    param_1[2].mode = 0;
LAB_00150ba8:
    if (param_1->mac_flags == 0) {
      pcVar15 = *(code **)((long)param_1[1].tlsext_debug_arg + 0x1c8);
      if (pcVar15 == (code *)0x0) {
LAB_00150c9c:
        iVar3 = FUN_0015532c(param_1);
        if (iVar3 == 0) {
          return 0;
        }
        goto LAB_00150bd4;
      }
      iVar3 = (*pcVar15)(param_1,*(undefined8 *)((long)param_1[1].tlsext_debug_arg + 0x1d0));
      if (iVar3 != 0) {
        if (iVar3 < 0) {
          param_1->rwstate = 4;
          return 4;
        }
        param_1->rwstate = 1;
        goto LAB_00150c9c;
      }
      uVar17 = 0x8ba;
      uVar7 = 0x179;
      uVar16 = 0x17a;
LAB_00150c7c:
      uVar11 = 0x50;
      goto LAB_00150c20;
    }
    if ((((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) == 0) &&
        (iVar3 = param_1->method->version, 0x303 < iVar3)) && (iVar3 != 0x10000)) {
LAB_00150bd4:
      if ((((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) != 0) ||
          (iVar3 = param_1->method->version, iVar3 < 0x304)) || (iVar3 == 0x10000)) {
        uVar16 = *(undefined8 *)((long)param_1[1].tls_session_ticket_ext_cb_arg + 0x208);
        psVar9 = SSL_get_ciphers(param_1);
        lVar8 = FUN_00128af8(param_1,uVar16,psVar9);
        if (lVar8 == 0) {
          uVar17 = 0x8d1;
          uVar7 = 0xc1;
          uVar16 = 0x17a;
          uVar11 = 0x28;
          goto LAB_00150c20;
        }
        *(long *)(*(long *)&param_1->hit + 0x238) = lVar8;
      }
      if (param_1->mac_flags == 0) {
        iVar3 = FUN_001560dc(param_1,1);
        if (iVar3 == 0) {
          return 0;
        }
        pvVar14 = param_1[1].tls_session_ticket_ext_cb_arg;
        if (*(code **)(param_1 + 3) != (code *)0x0) {
          uVar7 = (**(code **)(param_1 + 3))
                            (param_1,(*(uint *)(*(long *)(*(long *)&param_1->hit + 0x238) + 0x1c) &
                                     6) != 0);
          *(undefined4 *)((long)pvVar14 + 0x1b0) = uVar7;
        }
        if (*(int *)((long)param_1[1].tls_session_ticket_ext_cb_arg + 0x1b0) != 0) {
          param_1[2].sid_ctx[0x14] = '\0';
          param_1[2].sid_ctx[0x15] = '\0';
          param_1[2].sid_ctx[0x16] = '\0';
          param_1[2].sid_ctx[0x17] = '\0';
        }
      }
    }
    else {
      *(undefined8 *)(*(long *)&param_1->hit + 0x238) =
           *(undefined8 *)((long)param_1[1].tls_session_ticket_ext_cb_arg + 0x1f8);
    }
    iVar3 = *(int *)&param_1[2].enc_write_ctx;
    *(undefined4 *)((long)&param_1[2].compress + 4) = 0;
    if (((iVar3 != -1) && (lVar8 = *(long *)&param_1[2].quiet_shutdown, lVar8 != 0)) &&
       ((pcVar15 = *(code **)(lVar8 + 0x230), pcVar15 != (code *)0x0 &&
        (lVar12 = *(long *)(*(long *)&param_1->hit + 0x2e0), lVar12 != 0)))) {
      *(long *)param_1[1].tlsext_debug_arg = lVar12;
      iVar3 = (*pcVar15)(param_1,*(undefined8 *)(lVar8 + 0x238));
      if (iVar3 == 0) {
        if (*(long *)(param_1[2].sid_ctx + 4) != 0) {
          *(undefined4 *)((long)&param_1[2].compress + 4) = 1;
        }
      }
      else {
        if (iVar3 != 3) {
          uVar17 = 0x848;
          uVar7 = 0xe2;
          uVar16 = 0x233;
          goto LAB_00150c7c;
        }
        *(undefined4 *)((long)&param_1[2].compress + 4) = 0;
      }
    }
    if (((((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) != 0) ||
         (iVar3 = param_1->method->version, iVar3 < 0x304)) || (iVar3 == 0x10000)) &&
       (iVar3 = FUN_0014ff94(param_1), iVar3 == 0)) {
      return 0;
    }
LAB_00150d88:
    local_10 = (void *)CONCAT44(local_10._4_4_,0x70);
    if (((*(uint *)(*(long *)(*(long *)&param_1->hit + 0x238) + 0x1c) >> 5 & 1) == 0) ||
       (param_1[2].tlsext_ellipticcurvelist == (uchar *)0x0)) {
      return 1;
    }
    if (param_1[2].tlsext_session_ticket == (TLS_SESSION_TICKET_EXT *)0x0) {
      uVar17 = 0x4d5;
      uVar7 = 0xdf;
      uVar16 = 0x25e;
      uVar11 = 0x73;
    }
    else {
      iVar3 = SSL_srp_server_param_with_username(param_1,&local_10);
      if (iVar3 < 0) {
        param_1->rwstate = 4;
        return 5;
      }
      if (iVar3 != 2) {
        return 1;
      }
      uVar11 = (ulong)local_10 & 0xffffffff;
      uVar17 = 0x4df;
      uVar16 = 0x25e;
      uVar7 = 0xe2;
      if ((int)local_10 == 0x73) {
        uVar7 = 0xdf;
      }
    }
LAB_00150c20:
    FUN_0014345c(param_1,uVar11,uVar16,uVar7,"ssl/statem/statem_srvr.c",uVar17);
    return 0;
  }
  uVar16 = 0x7c3;
  iVar3 = 0x155;
LAB_001503a8:
  uVar7 = 0x28;
LAB_001501b8:
  FUN_0014345c(param_1,uVar7,0x209,iVar3,"ssl/statem/statem_srvr.c",uVar16);
LAB_001501c0:
  OPENSSL_sk_free(local_30);
  OPENSSL_sk_free(local_28);
  CRYPTO_free(*(void **)(piVar19 + 0xa2));
  CRYPTO_free((void *)param_1[2].mode);
  param_1[2].mode = 0;
  return 0;
}

