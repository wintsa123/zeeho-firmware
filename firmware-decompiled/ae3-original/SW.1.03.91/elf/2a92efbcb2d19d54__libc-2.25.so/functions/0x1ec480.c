// 功能：功能未能确认；可见对 calloc、memcpy 的调用。
// rea decompile_all
// name: _authenticate
// address: 0x1ec480
// body: available
// range: 0x1ec480-0x1ec68b inclusive
// range: 0x1ec690-0x1ec697 inclusive
// range: 0x1eec68-0x1ef2db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


auth_stat _authenticate(svc_req *__rqst,rpc_msg *__msg)

{
  bool bVar1;
  enum_t eVar2;
  u_int uVar3;
  u_int32_t uVar4;
  ushort uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  bool_t bVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  size_t sVar16;
  uint *puVar17;
  uint *puVar18;
  undefined8 uVar19;
  SVCXPRT *pSVar20;
  caddr_t pcVar21;
  __gid_t *p_Var22;
  void *pvVar23;
  char *pcVar24;
  auth_stat aVar25;
  authunix_parms *__p;
  uint *puVar26;
  uint uVar27;
  u_int32_t *puVar28;
  uint uVar29;
  long lVar30;
  long lVar31;
  uint uVar32;
  des_block *__key;
  uint uVar33;
  char local_418 [8];
  netobj local_410;
  timeval local_400 [56];
  XDR local_30;
  
  uVar7 = *(undefined4 *)&(__msg->ru).RM_cmb.cb_cred.field_0x4;
  pcVar21 = (__msg->ru).RM_cmb.cb_cred.oa_base;
  pSVar20 = __rqst->rq_xprt;
  uVar3 = (__msg->ru).RM_cmb.cb_cred.oa_length;
  uVar8 = *(undefined4 *)&(__msg->ru).RM_cmb.cb_cred.field_0x14;
  (__rqst->rq_cred).oa_flavor = (__msg->ru).RM_cmb.cb_cred.oa_flavor;
  *(undefined4 *)&(__rqst->rq_cred).field_0x4 = uVar7;
  (__rqst->rq_cred).oa_base = pcVar21;
  (__rqst->rq_cred).oa_length = uVar3;
  *(undefined4 *)&(__rqst->rq_cred).field_0x14 = uVar8;
  eVar2 = (__rqst->rq_cred).oa_flavor;
  (pSVar20->xp_verf).oa_flavor = (enum_t)_null_auth;
  (pSVar20->xp_verf).oa_length = 0;
  switch(eVar2) {
  case 0:
    return AUTH_OK;
  case 1:
    break;
  case 2:
    return AUTH_REJECTEDCRED;
  case 3:
    lVar13 = FUN_001f4bb8();
    if (*(long *)(lVar13 + 0xd0) == 0) {
      pvVar23 = calloc(0xa00,1);
      *(void **)(lVar13 + 0xd0) = pvVar23;
      if (pvVar23 == (void *)0x0) {
        return AUTH_FAILED;
      }
      pvVar23 = malloc(0x100);
      lVar15 = 0;
      *(void **)(lVar13 + 0xd8) = pvVar23;
      do {
        *(int *)((long)pvVar23 + lVar15 * 4) = (int)lVar15;
        lVar15 = lVar15 + 1;
      } while (lVar15 != 0x40);
    }
    if (399 < (__msg->ru).RM_cmb.cb_cred.oa_length - 1) {
      return AUTH_BADCRED;
    }
    puVar18 = (uint *)(__msg->ru).RM_cmb.cb_cred.oa_base;
    puVar26 = (uint *)__rqst->rq_clntcred;
    uVar32 = (*puVar18 & 0xff00ff00) >> 8 | (*puVar18 & 0xff00ff) << 8;
    uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
    *puVar26 = uVar32;
    if (uVar32 == 0) {
      uVar32 = (puVar18[1] & 0xff00ff00) >> 8 | (puVar18[1] & 0xff00ff) << 8;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      if (0xff < uVar32) {
        return AUTH_BADCRED;
      }
      *(uint **)(puVar26 + 2) = puVar26 + 10;
      puVar18 = puVar18 + 2;
      pvVar23 = memcpy(puVar26 + 10,puVar18,(ulong)uVar32);
      uVar14 = (ulong)(uVar32 + 3 >> 2);
      *(undefined1 *)((long)pvVar23 + (ulong)uVar32) = 0;
      uVar3 = (__msg->ru).RM_cmb.cb_verf.oa_length;
      puVar26[4] = puVar18[uVar14];
      puVar26[5] = puVar18[uVar14 + 1];
      puVar26[6] = puVar18[uVar14 + 2];
      if (399 < uVar3 - 1) {
        return AUTH_BADCRED;
      }
      puVar18 = (uint *)(__msg->ru).RM_cmb.cb_verf.oa_base;
      uVar29 = puVar18[1];
      uVar32 = *puVar18;
      uVar33 = puVar18[2];
      if (*puVar26 == 0) {
        iVar11 = getpublickey(*(char **)(puVar26 + 2),(char *)local_400);
        if (iVar11 == 0) {
          return AUTH_BADCRED;
        }
        local_410.n_bytes = (char *)local_400;
        sVar16 = strlen((char *)local_400);
        local_410.n_len = (int)sVar16 + 1;
        __key = (des_block *)(puVar26 + 4);
        uVar27 = 0;
        iVar11 = key_decryptsession_pk(*(char **)(puVar26 + 2),&local_410,__key);
        if (iVar11 < 0) {
          return AUTH_BADCRED;
        }
        goto LAB_001eed24;
      }
      uVar27 = puVar26[8];
    }
    else {
      if (uVar32 != 1) {
        return AUTH_BADCRED;
      }
      uVar3 = (__msg->ru).RM_cmb.cb_verf.oa_length;
      uVar27 = puVar18[1];
      puVar26[8] = uVar27;
      if (399 < uVar3 - 1) {
        return AUTH_BADCRED;
      }
      puVar18 = (uint *)(__msg->ru).RM_cmb.cb_verf.oa_base;
      uVar32 = *puVar18;
      uVar29 = puVar18[1];
      uVar33 = puVar18[2];
    }
    if ((0x3f < uVar27) ||
       (__key = (des_block *)(*(long *)(lVar13 + 0xd0) + (ulong)uVar27 * 0x28),
       __key[1].key == (_struct_1944)0x0)) {
      return AUTH_BADCRED;
    }
LAB_001eed24:
    local_410.n_len = uVar32;
    local_410._4_4_ = uVar29;
    if (*puVar26 == 0) {
      local_418[0] = '\0';
      local_418[1] = '\0';
      local_418[2] = '\0';
      local_418[3] = '\0';
      local_418[4] = '\0';
      local_418[5] = '\0';
      local_418[6] = '\0';
      local_418[7] = '\0';
      local_410.n_bytes = (char *)CONCAT44(uVar33,puVar26[6]);
      iVar11 = cbc_crypt(__key->c,(char *)&local_410,0x10,1,local_418);
    }
    else {
      iVar11 = ecb_crypt(__key->c,(char *)&local_410,8,1);
    }
    uVar7 = local_410._4_4_;
    if (iVar11 < 2) {
      uVar32 = (local_410.n_len & 0xff00ff00) >> 8 | (local_410.n_len & 0xff00ff) << 8;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar29 = (local_410._4_4_ & 0xff00ff00) >> 8 | (local_410._4_4_ & 0xff00ff) << 8;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      if (*puVar26 == 0) {
        uVar33 = ((uint)local_410.n_bytes & 0xff00ff00) >> 8 |
                 ((uint)local_410.n_bytes & 0xff00ff) << 8;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar27 = (local_410.n_bytes._4_4_ & 0xff00ff00) >> 8 |
                 (local_410.n_bytes._4_4_ & 0xff00ff) << 8;
        if (uVar33 - 1 != (uVar27 >> 0x10 | uVar27 << 0x10)) {
          return AUTH_BADCRED;
        }
        iVar11 = 0;
        uVar4 = (__key->key).high;
        puVar28 = *(u_int32_t **)(lVar13 + 0xd0);
        pcVar24 = *(char **)(puVar26 + 2);
        do {
          if (((uVar4 == *puVar28) && (puVar28[1] == (__key->key).low)) &&
             (pvVar23 = *(void **)(puVar28 + 2), pvVar23 != (void *)0x0)) {
            sVar16 = strlen(pcVar24);
            iVar12 = bcmp(pvVar23,pcVar24,sVar16 + 1);
            if (iVar12 == 0) {
              bVar9 = uVar32 < puVar28[5];
              if (uVar32 == puVar28[5]) {
                bVar9 = uVar29 < puVar28[6];
              }
              if (bVar9) {
                DAT_0024c1e8 = DAT_0024c1e8 + 1;
                return AUTH_REJECTEDCRED;
              }
              uVar5 = (ushort)iVar11;
              svcauthdes_stats = svcauthdes_stats + 1;
              goto LAB_001ef0cc;
            }
          }
          iVar11 = iVar11 + 1;
          puVar28 = puVar28 + 10;
        } while (iVar11 != 0x40);
        uVar5 = *(ushort *)(*(long *)(lVar13 + 0xd8) + 0xfc);
        DAT_0024c1f0 = DAT_0024c1f0 + 1;
LAB_001ef0cc:
        uVar27 = (uint)(short)uVar5;
        if (0x40 < uVar5) {
          return AUTH_REJECTEDCRED;
        }
        bVar9 = false;
        if (999999 < uVar29) {
          return AUTH_BADVERF;
        }
      }
      else {
        if (999999 < uVar29) {
          return AUTH_REJECTEDVERF;
        }
        lVar15 = *(long *)(lVar13 + 0xd0) + (ulong)uVar27 * 0x28;
        bVar9 = uVar32 <= *(uint *)(lVar15 + 0x14);
        if (*(uint *)(lVar15 + 0x14) == uVar32) {
          bVar9 = uVar29 < *(uint *)(lVar15 + 0x18);
        }
        if (bVar9) {
          return AUTH_REJECTEDVERF;
        }
        uVar33 = *(uint *)(lVar15 + 0x10);
        bVar9 = true;
      }
      gettimeofday(local_400,(__timezone_ptr_t)0x0);
      local_400[0].tv_sec = local_400[0].tv_sec - (ulong)uVar33;
      if (local_400[0].tv_sec == (ulong)uVar32) {
        bVar1 = (long)(ulong)uVar29 <= local_400[0].tv_usec;
      }
      else {
        bVar1 = (long)(ulong)uVar32 <= local_400[0].tv_sec;
      }
      if (bVar1) {
        if (!bVar9) {
          return AUTH_BADCRED;
        }
        return AUTH_REJECTEDVERF;
      }
      uVar6 = (uVar32 - 1 & 0xff00ff00) >> 8 | (uVar32 - 1 & 0xff00ff) << 8;
      local_410.n_len = uVar6 >> 0x10 | uVar6 << 0x10;
      local_410._4_4_ = uVar7;
      iVar11 = ecb_crypt(__key->c,(char *)&local_410,8,0);
      if (iVar11 < 2) {
        puVar17 = (uint *)(__msg->ru).RM_cmb.cb_verf.oa_base;
        lVar30 = (ulong)uVar27 * 0x28;
        lVar31 = *(long *)(lVar13 + 0xd0);
        *puVar17 = local_410.n_len;
        puVar17[1] = local_410._4_4_;
        puVar17[2] = uVar27;
        pSVar20 = __rqst->rq_xprt;
        lVar15 = lVar31 + lVar30;
        pcVar21 = (__msg->ru).RM_cmb.cb_verf.oa_base;
        puVar18 = *(uint **)(lVar13 + 0xd8);
        (pSVar20->xp_verf).oa_flavor = 3;
        (pSVar20->xp_verf).oa_base = pcVar21;
        (pSVar20->xp_verf).oa_length = ((int)puVar17 + 0xc) - (int)pcVar21;
        *(uint *)(lVar15 + 0x14) = uVar32;
        *(uint *)(lVar15 + 0x18) = uVar29;
        uVar32 = *puVar18;
        *puVar18 = uVar27;
        if (uVar27 != uVar32) {
          do {
            puVar18 = puVar18 + 1;
            uVar29 = *puVar18;
            *puVar18 = uVar32;
            uVar32 = uVar29;
          } while (uVar27 != uVar29);
        }
        pvVar23 = *(void **)(lVar15 + 8);
        if (*puVar26 == 0) {
          puVar26[6] = uVar33;
          puVar26[8] = uVar27;
          if (pvVar23 != (void *)0x0) {
            free(pvVar23);
          }
          pcVar24 = *(char **)(puVar26 + 2);
          sVar16 = strlen(pcVar24);
          pvVar23 = malloc(sVar16 + 1 & 0xffffffff);
          *(void **)(lVar15 + 8) = pvVar23;
          if (pvVar23 == (void *)0x0) {
            return AUTH_FAILED;
          }
          memcpy(pvVar23,pcVar24,sVar16 + 1);
          lVar13 = *(long *)(lVar15 + 0x20);
          *(_struct_1944 *)(lVar31 + lVar30) = __key->key;
          *(uint *)(lVar15 + 0x10) = uVar33;
          if (lVar13 != 0) {
            *(undefined4 *)(lVar13 + 8) = 0xffffffff;
            return AUTH_OK;
          }
        }
        else {
          uVar19 = *(undefined8 *)(lVar31 + lVar30);
          uVar32 = *(uint *)(lVar15 + 0x10);
          *puVar26 = 0;
          *(void **)(puVar26 + 2) = pvVar23;
          *(undefined8 *)(puVar26 + 4) = uVar19;
          puVar26[6] = uVar32;
        }
        return AUTH_OK;
      }
    }
    return AUTH_FAILED;
  default:
    return AUTH_REJECTEDCRED;
  }
  uVar3 = (__msg->ru).RM_cmb.cb_cred.oa_length;
  pcVar21 = (__msg->ru).RM_cmb.cb_cred.oa_base;
  __p = (authunix_parms *)__rqst->rq_clntcred;
  __p->aup_machname = (char *)(__p + 1);
  __p->aup_gids = &__p[7].aup_uid;
  xdrmem_create(&local_30,pcVar21,uVar3,XDR_DECODE);
  puVar18 = (uint *)(*(local_30.x_ops)->x_inline)(&local_30,uVar3);
  if (puVar18 == (uint *)0x0) {
    bVar10 = xdr_authunix_parms(&local_30,__p);
    if (bVar10 == 0) {
      local_30.x_op = XDR_FREE;
      aVar25 = AUTH_BADCRED;
      xdr_authunix_parms(&local_30,__p);
      goto LAB_001ec560;
    }
LAB_001ec628:
    uVar3 = (__msg->ru).RM_cmb.cb_verf.oa_length;
    pSVar20 = __rqst->rq_xprt;
    if (uVar3 == 0) {
      aVar25 = AUTH_OK;
      (pSVar20->xp_verf).oa_flavor = 0;
      (pSVar20->xp_verf).oa_length = 0;
    }
    else {
      aVar25 = AUTH_OK;
      pcVar21 = (__msg->ru).RM_cmb.cb_verf.oa_base;
      (pSVar20->xp_verf).oa_flavor = (__msg->ru).RM_cmb.cb_verf.oa_flavor;
      (pSVar20->xp_verf).oa_base = pcVar21;
      (pSVar20->xp_verf).oa_length = uVar3;
    }
  }
  else {
    uVar32 = puVar18[1];
    uVar29 = (*puVar18 & 0xff00ff00) >> 8 | (*puVar18 & 0xff00ff) << 8;
    __p->aup_time = (ulong)(uVar29 >> 0x10 | uVar29 << 0x10);
    uVar32 = (uVar32 & 0xff00ff00) >> 8 | (uVar32 & 0xff00ff) << 8;
    uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
    if (uVar32 < 0x100) {
      puVar18 = puVar18 + 2;
      memcpy(__p->aup_machname,puVar18,(ulong)uVar32);
      uVar29 = uVar32 + 3 & 0xfffffffc;
      __p->aup_machname[uVar32] = '\0';
      uVar32 = (*(uint *)((long)puVar18 + (ulong)uVar29) & 0xff00ff00) >> 8 |
               (*(uint *)((long)puVar18 + (ulong)uVar29) & 0xff00ff) << 8;
      __p->aup_uid = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar32 = *(uint *)((long)puVar18 + (ulong)uVar29 + 4);
      uVar32 = (uVar32 & 0xff00ff00) >> 8 | (uVar32 & 0xff00ff) << 8;
      __p->aup_gid = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar32 = *(uint *)((long)puVar18 + (ulong)uVar29 + 8);
      uVar32 = (uVar32 & 0xff00ff00) >> 8 | (uVar32 & 0xff00ff) << 8;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      if (uVar32 < 0x11) {
        __p->aup_len = uVar32;
        if (uVar32 != 0) {
          p_Var22 = __p->aup_gids;
          lVar13 = 0;
          do {
            uVar33 = *(uint *)((long)puVar18 + lVar13 * 4 + (ulong)uVar29 + 0xc);
            uVar33 = (uVar33 & 0xff00ff00) >> 8 | (uVar33 & 0xff00ff) << 8;
            p_Var22[lVar13] = uVar33 >> 0x10 | uVar33 << 0x10;
            lVar13 = lVar13 + 1;
          } while ((uint)lVar13 < uVar32);
        }
        if (uVar29 + (uVar32 + 5) * 4 <= uVar3) goto LAB_001ec628;
      }
    }
    aVar25 = AUTH_BADCRED;
  }
LAB_001ec560:
  if ((local_30.x_ops)->x_destroy != (_func_6239 *)0x0) {
    (*(local_30.x_ops)->x_destroy)(&local_30);
  }
  return aVar25;
}

