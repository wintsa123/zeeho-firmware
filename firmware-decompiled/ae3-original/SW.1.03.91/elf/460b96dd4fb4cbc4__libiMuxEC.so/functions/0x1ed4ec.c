// 功能：功能未能确认；可见对 ERR_put_error、memcpy 的调用。
// rea decompile_all
// name: FUN_001ed4ec
// address: 0x1ed4ec
// body: available
// range: 0x1ed4ec-0x1ed4ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001ed4ec(SSL *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  SSL_CIPHER *pSVar6;
  long lVar7;
  undefined *__src;
  void *__src_00;
  int line;
  code *pcVar8;
  ssl3_state_st *psVar9;
  ulong __n;
  size_t __n_00;
  uint uStack_34;
  undefined8 *puStack_30;
  void *pvStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  psVar9 = param_1->s3;
  pSVar6 = (psVar9->tmp).new_cipher;
  if (((pSVar6->algorithm_mkey & 0xe0) == 0) &&
     (bVar4 = false, ((uint)pSVar6->algorithm_auth >> 6 & 1) == 0)) {
    iVar5 = param_1->version;
  }
  else {
    bVar4 = *(long *)(param_1->session->krb5_client_princ + 0x98) != 0;
    iVar5 = param_1->version;
  }
  if ((iVar5 == 0x300) && (psVar9->send_connection_binding == 0)) {
    return param_2;
  }
  puStack_30 = (undefined8 *)((long)param_2 + 2);
  if (param_3 <= puStack_30) {
    return (undefined8 *)0x0;
  }
  if (((param_1->hit == 0) && (*(int *)&param_1->tlsext_hostname == 1)) &&
     (*(long *)(param_1->session->krb5_client_princ + 0x88) != 0)) {
    if ((long)param_3 - (long)puStack_30 < 4) {
      return (undefined8 *)0x0;
    }
    puStack_30 = (undefined8 *)((long)param_2 + 6);
    *(undefined4 *)((long)param_2 + 2) = 0;
    psVar9 = param_1->s3;
  }
  if (psVar9->send_connection_binding == 0) {
joined_r0x001ed9d8:
    if (bVar4) {
      __src = (undefined *)param_1->tlsext_ecpointformatlist_length;
      if (__src == (undefined *)0x0) {
        if ((*(uint *)(param_1->cert + 0x6c) & 0x30000) == 0) {
          __n_00 = 3;
          __src = &UNK_002f2360;
        }
        else {
          __src = &UNK_002f2360;
          __n_00 = 2;
        }
      }
      else {
        __n_00._0_4_ = param_1->tlsext_ocsp_resplen;
        __n_00._4_4_ = param_1->tlsext_ticket_expected;
        if (0xff < __n_00) {
          ERR_put_error(0x14,0x116,0x44,"t1_lib.c",0x6cd);
          return (undefined8 *)0x0;
        }
      }
      if (param_3 <= puStack_30) {
        return (undefined8 *)0x0;
      }
      if ((ulong)((long)param_3 - (long)puStack_30) < __n_00 + 5) {
        return (undefined8 *)0x0;
      }
      *(undefined1 *)puStack_30 = 0;
      *(undefined1 *)((long)puStack_30 + 1) = 0xb;
      *(char *)((long)puStack_30 + 2) = (char)(__n_00 + 1 >> 8);
      *(char *)((long)puStack_30 + 3) = (char)__n_00 + '\x01';
      puVar1 = (undefined8 *)((long)puStack_30 + 5);
      *(char *)((long)puStack_30 + 4) = (char)__n_00;
      puStack_30 = puVar1;
      memcpy(puVar1,__src,__n_00);
      puStack_30 = (undefined8 *)((long)puStack_30 + __n_00);
    }
    if ((*(int *)((long)&param_1->tlsext_ocsp_resp + 4) == 0) ||
       (lVar7 = SSL_ctrl(param_1,0x20,0,(void *)0x0), ((uint)lVar7 >> 0xe & 1) != 0)) {
      *(undefined4 *)((long)&param_1->tlsext_ocsp_resp + 4) = 0;
    }
    else {
      if (param_3 <= puStack_30) {
        return (undefined8 *)0x0;
      }
      if ((ulong)((long)param_3 - (long)puStack_30) < 4) {
        return (undefined8 *)0x0;
      }
      *(undefined1 *)puStack_30 = 0;
      *(undefined1 *)((long)puStack_30 + 1) = 0x23;
      *(undefined1 *)((long)puStack_30 + 2) = 0;
      *(undefined1 *)((long)puStack_30 + 3) = 0;
      puStack_30 = (undefined8 *)((long)puStack_30 + 4);
    }
    if (param_1->servername_done != 0) {
      if (param_3 <= puStack_30) {
        return (undefined8 *)0x0;
      }
      if ((ulong)((long)param_3 - (long)puStack_30) < 4) {
        return (undefined8 *)0x0;
      }
      *(undefined1 *)puStack_30 = 0;
      *(undefined1 *)((long)puStack_30 + 1) = 5;
      *(undefined1 *)((long)puStack_30 + 2) = 0;
      *(undefined1 *)((long)puStack_30 + 3) = 0;
      puStack_30 = (undefined8 *)((long)puStack_30 + 4);
    }
    if (((*(uint *)(param_1->method->ssl3_enc + 0x70) >> 3 & 1) != 0) &&
       (param_1->srtp_profiles != (stack_st_SRTP_PROTECTION_PROFILE *)0x0)) {
      ssl_add_serverhello_use_srtp_ext(param_1,0,&pvStack_28,0);
      if (param_3 <= puStack_30) {
        return (undefined8 *)0x0;
      }
      if ((ulong)((long)param_3 - (long)puStack_30) < (ulong)(long)((int)pvStack_28 + 4)) {
        return (undefined8 *)0x0;
      }
      *(undefined1 *)puStack_30 = 0;
      *(undefined1 *)((long)puStack_30 + 1) = 0xe;
      *(char *)((long)puStack_30 + 2) = (char)((ulong)pvStack_28 >> 8);
      *(char *)((long)puStack_30 + 3) = (char)pvStack_28;
      puStack_30 = (undefined8 *)((long)puStack_30 + 4);
      iVar5 = ssl_add_serverhello_use_srtp_ext
                        (param_1,puStack_30,&pvStack_28,(ulong)pvStack_28 & 0xffffffff);
      if (iVar5 != 0) {
        ERR_put_error(0x14,0x116,0x44,"t1_lib.c",0x722);
        return (undefined8 *)0x0;
      }
      puStack_30 = (undefined8 *)((long)puStack_30 + (long)(int)pvStack_28);
    }
    if (((ulong)(ushort)((param_1->s3->tmp).new_cipher)->id - 0x80 < 2) &&
       (lVar7 = SSL_ctrl(param_1,0x20,0,(void *)0x0), (int)lVar7 < 0)) {
      pvStack_28 = (void *)0x8301e302000e8fd;
      uStack_20 = 0x9020203852a0606;
      uStack_18 = 0x203852a06060830;
      uStack_10 = 0x852a060608301602;
      uStack_8 = 0x17020203;
      if (param_3 <= puStack_30) {
        return (undefined8 *)0x0;
      }
      if ((ulong)((long)param_3 - (long)puStack_30) < 0x24) {
        return (undefined8 *)0x0;
      }
      *puStack_30 = 0x8301e302000e8fd;
      puStack_30[1] = 0x9020203852a0606;
      puStack_30[2] = 0x203852a06060830;
      puStack_30[3] = 0x852a060608301602;
      *(undefined4 *)(puStack_30 + 4) = 0x17020203;
      puStack_30 = (undefined8 *)((long)puStack_30 + 0x24);
    }
    if (((ulong)param_1->srtp_profile & 1) != 0) {
      if (param_3 <= puStack_30) {
        return (undefined8 *)0x0;
      }
      if ((ulong)((long)param_3 - (long)puStack_30) < 5) {
        return (undefined8 *)0x0;
      }
      *(undefined1 *)puStack_30 = 0;
      *(undefined1 *)((long)puStack_30 + 1) = 0xf;
      *(undefined1 *)((long)puStack_30 + 2) = 0;
      *(undefined1 *)((long)puStack_30 + 3) = 1;
      if ((*(uint *)&param_1->srtp_profile >> 2 & 1) == 0) {
        *(undefined1 *)((long)puStack_30 + 4) = 1;
        puStack_30 = (undefined8 *)((long)puStack_30 + 5);
      }
      else {
        *(undefined1 *)((long)puStack_30 + 4) = 2;
        puStack_30 = (undefined8 *)((long)puStack_30 + 5);
      }
    }
    iVar5 = param_1->s3->next_proto_neg_seen;
    param_1->s3->next_proto_neg_seen = 0;
    if (iVar5 != 0) {
      pcVar8 = *(code **)(param_1->psk_server_callback + 0x2b8);
      if ((pcVar8 != (code *)0x0) &&
         (iVar5 = (*pcVar8)(param_1,&pvStack_28,&uStack_34,
                            *(undefined8 *)(param_1->psk_server_callback + 0x2c0)), iVar5 == 0)) {
        if (param_3 <= puStack_30) {
          return (undefined8 *)0x0;
        }
        if ((ulong)((long)param_3 - (long)puStack_30) < (ulong)(uStack_34 + 4)) {
          return (undefined8 *)0x0;
        }
        *(undefined1 *)puStack_30 = 0x33;
        *(undefined1 *)((long)puStack_30 + 1) = 0x74;
        *(char *)((long)puStack_30 + 2) = (char)(uStack_34 >> 8);
        *(char *)((long)puStack_30 + 3) = (char)uStack_34;
        puStack_30 = (undefined8 *)((long)puStack_30 + 4);
        memcpy(puStack_30,pvStack_28,(ulong)uStack_34);
        param_1->s3->next_proto_neg_seen = 1;
        puStack_30 = (undefined8 *)((long)puStack_30 + (ulong)uStack_34);
      }
    }
    iVar5 = custom_ext_add(param_1,1,&puStack_30,param_3,param_4);
    if (iVar5 == 0) {
      return (undefined8 *)0x0;
    }
    __src_00 = (void *)param_1->s3[1].flags;
    if (__src_00 != (void *)0x0) {
      uVar2 = param_1->s3[1].delay_buf_pop_ret;
      __n = (ulong)uVar2;
      if (param_3 <= puStack_30) {
        return (undefined8 *)0x0;
      }
      if ((ulong)((long)param_3 - (long)puStack_30) < __n + 7) {
        return (undefined8 *)0x0;
      }
      *(undefined1 *)puStack_30 = 0;
      cVar3 = (char)uVar2;
      *(undefined1 *)((long)puStack_30 + 1) = 0x10;
      *(char *)((long)puStack_30 + 2) = (char)(__n + 3 >> 8);
      *(char *)((long)puStack_30 + 3) = cVar3 + '\x03';
      *(char *)((long)puStack_30 + 4) = (char)(__n + 1 >> 8);
      *(char *)((long)puStack_30 + 5) = cVar3 + '\x01';
      puVar1 = (undefined8 *)((long)puStack_30 + 7);
      *(char *)((long)puStack_30 + 6) = cVar3;
      puStack_30 = puVar1;
      memcpy(puVar1,__src_00,__n);
      puStack_30 = (undefined8 *)((long)puStack_30 + __n);
    }
    iVar5 = ((int)puStack_30 - (int)param_2) + -2;
    if (iVar5 == 0) {
      return param_2;
    }
    *(char *)((long)param_2 + 1) = (char)iVar5;
    *(char *)param_2 = (char)((uint)iVar5 >> 8);
    return puStack_30;
  }
  iVar5 = ssl_add_serverhello_renegotiate_ext(param_1,0,&pvStack_28,0);
  line = 0x6ac;
  if (iVar5 != 0) {
    if (param_3 <= puStack_30) {
      return (undefined8 *)0x0;
    }
    if ((ulong)((long)param_3 - (long)puStack_30) < (ulong)(long)((int)pvStack_28 + 4)) {
      return (undefined8 *)0x0;
    }
    *(undefined1 *)puStack_30 = 0xff;
    *(undefined1 *)((long)puStack_30 + 1) = 1;
    *(char *)((long)puStack_30 + 2) = (char)((ulong)pvStack_28 >> 8);
    *(char *)((long)puStack_30 + 3) = (char)pvStack_28;
    puStack_30 = (undefined8 *)((long)puStack_30 + 4);
    iVar5 = ssl_add_serverhello_renegotiate_ext
                      (param_1,puStack_30,&pvStack_28,(ulong)pvStack_28 & 0xffffffff);
    if (iVar5 != 0) {
      puStack_30 = (undefined8 *)((long)puStack_30 + (long)(int)pvStack_28);
      goto joined_r0x001ed9d8;
    }
    line = 0x6bc;
  }
  ERR_put_error(0x14,0x116,0x44,"t1_lib.c",line);
  return (undefined8 *)0x0;
}

