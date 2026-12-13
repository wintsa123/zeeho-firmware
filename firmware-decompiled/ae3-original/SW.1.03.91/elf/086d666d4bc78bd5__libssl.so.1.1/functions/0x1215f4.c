// 功能：功能未能确认；可见对 SSL_in_init、SSL_is_init_finished 的调用。
// rea decompile_all
// name: FUN_001215f4
// address: 0x1215f4
// body: available
// range: 0x1215f4-0x121c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001215f4(SSL *param_1,uint param_2,uint *param_3,void *param_4,size_t param_5,int param_6,
                 size_t *param_7)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  SSL_CTX *pSVar11;
  ulong uVar12;
  long lVar13;
  BIO *pBVar14;
  long lVar15;
  undefined8 uVar16;
  SSL_METHOD *pSVar17;
  SSL_SESSION *c;
  undefined8 uVar18;
  BIO *pBVar19;
  long lVar20;
  undefined8 uVar21;
  uint uVar22;
  char local_58 [88];
  
  lVar8._0_4_ = param_1[3].rwstate;
  lVar8._4_4_ = param_1[3].in_handshake;
  if ((lVar8 != 0) || (iVar5 = FUN_00124254(), iVar5 != 0)) {
    if (((param_2 == 0 || param_2 == 0x17) || (param_2 == 0x16)) &&
       (param_6 == 0 || param_2 == 0x17)) {
      iVar5 = FUN_00143e24(param_1);
      if ((iVar5 == 0) && (iVar5 = SSL_in_init(param_1), iVar5 != 0)) {
        uVar6 = (*param_1->handshake_func)(param_1);
        if ((int)uVar6 < 0) {
          return uVar6;
        }
        if (uVar6 == 0) {
          return 0xffffffff;
        }
      }
      pBVar14 = (BIO *)0x0;
LAB_0012167c:
      while( true ) {
        do {
          param_1->rwstate = 1;
          iVar5 = SSL_is_init_finished(param_1);
          if (((iVar5 != 0) &&
              (lVar7._0_4_ = param_1[4].tlsext_hb_seq, lVar7._4_4_ = param_1[4].renegotiate,
              lVar7 == 0)) &&
             (lVar8 = FUN_00120ec4(*(undefined8 *)(param_1[8].tlsext_opaque_prf_input_len + 0x50)),
             lVar8 != 0)) {
            FUN_001210b0(param_1,*(undefined8 *)(lVar8 + 8));
            CRYPTO_free(*(void **)(lVar8 + 8));
            FUN_00120db8(lVar8);
          }
          iVar5 = FUN_0011f4f4(param_1);
        } while (0 < iVar5);
        iVar5 = FUN_00143e0c(param_1);
        if (iVar5 != 0) {
          return 0xffffffff;
        }
        lVar9._0_4_ = param_1[4].tlsext_hb_seq;
        lVar9._4_4_ = param_1[4].renegotiate;
        if ((lVar9 != 0) && (*(int *)((long)&param_1[3].rbio + 4) != 0xf1)) break;
        param_1[3].wbio = (BIO *)0x0;
        iVar5 = FUN_00126628(param_1);
        if (0 < iVar5) {
          param_1[3].wbio = (BIO *)0x1;
          break;
        }
        uVar6 = FUN_001494ec(param_1,iVar5);
        if ((int)uVar6 < 1) {
          return uVar6;
        }
      }
      uVar6 = param_1[4].tlsext_hb_pending;
      if ((uVar6 != 0x15) &&
         (lVar15._0_4_ = param_1[4].tlsext_hb_seq, lVar15._4_4_ = param_1[4].renegotiate,
         lVar15 != 0)) {
        *(undefined4 *)((long)&param_1[8].tlsext_opaque_prf_input + 4) = 0;
      }
      if ((((uVar6 & 0xfffffffd) != 0x14) && (iVar5 = SSL_in_init(param_1), iVar5 == 0)) &&
         ((param_1->param[9].name != (char *)0x0 || (param_1->param[9].check_time != 0)))) {
        FUN_0011f3f4(param_1);
      }
      if ((*(int *)(*(long *)&param_1->hit + 0xf0) != 0) && (param_1[4].tlsext_hb_pending != 0x16))
      {
        iVar5 = FUN_001213f0(param_1,param_1[8].tlsext_opaque_prf_input_len + 0x48,
                             &param_1[5].server);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
        goto LAB_00121830;
      }
      uVar22 = param_1->shutdown;
      uVar6 = uVar22 & 2;
      if ((uVar22 >> 1 & 1) != 0) {
        param_1[4].tlsext_hb_seq = 0;
        param_1[4].renegotiate = 0;
        param_1[5].rwstate = 1;
        param_1->rwstate = 1;
        return 0;
      }
      uVar1 = param_1[4].tlsext_hb_pending;
      if (uVar1 == param_2) {
LAB_00121880:
        iVar5 = SSL_in_init(param_1);
        if (((iVar5 == 0) || (param_2 != 0x17)) || (param_1[1].verify_result != 0)) {
          if (param_3 != (uint *)0x0) {
            *param_3 = param_1[4].tlsext_hb_pending;
          }
          uVar10._0_4_ = param_1[4].tlsext_hb_seq;
          uVar10._4_4_ = param_1[4].renegotiate;
          if (param_5 != 0) {
            if (uVar10 < param_5) {
              param_5 = uVar10;
            }
            memcpy(param_4,(void *)((long)&(param_1[5].method)->version +
                                   (long)&(param_1[5].rbio)->method),param_5);
            if (param_6 == 0) {
              pSVar17 = param_1[5].method;
              lVar8 = *(long *)&param_1[4].tlsext_hb_seq - param_5;
              *(long *)&param_1[4].tlsext_hb_seq = lVar8;
              param_1[5].method = (SSL_METHOD *)((long)&pSVar17->version + param_5);
              if (lVar8 != 0) goto LAB_00121910;
              *(undefined4 *)((long)&param_1[3].rbio + 4) = 0xf0;
              param_1[5].method = (SSL_METHOD *)0x0;
            }
            else if (*(long *)&param_1[4].tlsext_hb_seq != 0) goto LAB_00121910;
            param_1[5].rwstate = 1;
LAB_00121910:
            *param_7 = param_5;
            return 1;
          }
          if (uVar10 != 0) {
            return uVar6;
          }
          goto LAB_001218d4;
        }
        uVar21 = 0x1f6;
        uVar18 = 100;
LAB_001218ac:
        uVar16 = 10;
        goto LAB_00121ae4;
      }
      if (uVar1 == 0x14) {
        if (param_3 != (uint *)0x0 && param_2 == 0x16) goto LAB_00121880;
      }
      else if (uVar1 == 0x15) {
        pSVar17 = param_1[5].method;
        pBVar19 = param_1[5].rbio;
        lVar20._0_4_ = param_1[4].tlsext_hb_seq;
        lVar20._4_4_ = param_1[4].renegotiate;
        if ((0 < lVar20) &&
           (cVar3 = *(char *)((long)&pSVar17->version + (long)&pBVar19->method), lVar20 != 1)) {
          uVar4 = *(ushort *)((long)&pSVar17->version + (long)&pBVar19->method);
          bVar2 = *(byte *)((long)&pSVar17->version + (long)((long)&pBVar19->method + 1));
          if (lVar20 == 2) {
            if (param_1->cipher_list != (stack_st_SSL_CIPHER *)0x0) {
              (*(code *)param_1->cipher_list)(0,param_1->version);
            }
            pBVar19 = param_1[2].rbio;
            if (((param_1[2].rbio != (BIO *)0x0) ||
                (pBVar19 = *(BIO **)(*(long *)&param_1[2].quiet_shutdown + 0x110),
                pBVar19 != (BIO *)0x0)) || (pBVar19 = pBVar14, pBVar14 != (BIO *)0x0)) {
              (*(code *)pBVar19)(param_1,0x4004,uVar4 >> 8 | uVar4 << 8);
            }
            uVar22 = (uint)bVar2;
            if (cVar3 != '\x01') {
              if (cVar3 == '\x02') {
                param_1->rwstate = 1;
                *(uint *)(*(long *)&param_1->hit + 0xf8) = uVar22;
                FUN_0014345c(param_1,0xffffffff,0x102,uVar22 + 1000,"ssl/record/rec_layer_d1.c",
                             0x271);
                BIO_snprintf(local_58,0x10,"%d",(uint)bVar2);
                ERR_add_error_data(2,"SSL alert number ",local_58);
                c = param_1[1].tls_session_ticket_ext_cb_arg;
                param_1->shutdown = param_1->shutdown | 2;
                pSVar11 = (SSL_CTX *)param_1[2].tlsext_hostname;
                param_1[5].rwstate = 1;
                SSL_CTX_remove_session(pSVar11,c);
                return uVar6;
              }
              uVar21 = 0x27a;
              uVar18 = 0xf6;
              uVar16 = 0x2f;
              goto LAB_00121ae4;
            }
            *(uint *)(*(long *)&param_1->hit + 0xf4) = uVar22;
            iVar5 = *(int *)((long)&param_1[8].tlsext_opaque_prf_input + 4);
            param_1[5].rwstate = 1;
            iVar5 = iVar5 + 1;
            *(int *)((long)&param_1[8].tlsext_opaque_prf_input + 4) = iVar5;
            if (iVar5 == 5) {
              uVar21 = 0x254;
              uVar18 = 0x199;
              goto LAB_001218ac;
            }
            pBVar14 = pBVar19;
            if (uVar22 == 0) {
              param_1->shutdown = param_1->shutdown | 2;
              return uVar6;
            }
            goto LAB_0012167c;
          }
        }
        uVar21 = 0x23b;
        uVar18 = 0xcd;
        goto LAB_001218ac;
      }
      if ((uVar22 & 1) != 0) {
        param_1->rwstate = 1;
        param_1[4].tlsext_hb_seq = 0;
        param_1[4].renegotiate = 0;
LAB_001218d4:
        param_1[5].rwstate = 1;
        return uVar6;
      }
      if (uVar1 != 0x14) {
        if ((uVar1 != 0x16) || (iVar5 = FUN_00143e24(param_1), iVar5 != 0)) {
          uVar6 = param_1[4].tlsext_hb_pending;
          if ((int)uVar6 < 0x14) {
LAB_00121c20:
            uVar21 = 0x2f4;
          }
          else {
            if ((int)uVar6 < 0x17) {
              uVar21 = 0x2ff;
              uVar18 = 0x44;
              goto LAB_001218ac;
            }
            if (uVar6 != 0x17) goto LAB_00121c20;
            if (((*(int *)(*(long *)&param_1->hit + 0x110) != 0) &&
                (*(int *)(*(long *)&param_1->hit + 0x108) != 0)) &&
               (iVar5 = FUN_00143fbc(param_1), iVar5 != 0)) {
              *(undefined4 *)(*(long *)&param_1->hit + 0x110) = 2;
              return 0xffffffff;
            }
            uVar21 = 0x310;
          }
          uVar18 = 0xf5;
          goto LAB_001218ac;
        }
        if ((param_1[5].handshake_func ==
             (_func_3149 *)(ulong)*(ushort *)param_1[8].tlsext_opaque_prf_input_len) &&
           (uVar12._0_4_ = param_1[4].tlsext_hb_seq, uVar12._4_4_ = param_1[4].renegotiate,
           0xb < uVar12)) {
          FUN_00149928(param_1[5].rbio,local_58);
          if (local_58[0] == '\x14') {
            iVar5 = FUN_0011f454();
            if (iVar5 < 0) {
              return 0xffffffff;
            }
            iVar5 = FUN_00149868(param_1);
            if ((iVar5 < 1) && (iVar5 = FUN_00143e0c(param_1), iVar5 != 0)) {
              return 0xffffffff;
            }
            param_1[4].tlsext_hb_seq = 0;
            param_1[4].renegotiate = 0;
            param_1[5].rwstate = 1;
          }
          else {
            iVar5 = SSL_is_init_finished(param_1);
            if (iVar5 == 0) {
              uVar21 = 0x2cf;
              goto LAB_00121768;
            }
            FUN_00143e1c(param_1,1);
            uVar6 = (*param_1->handshake_func)(param_1);
            if ((int)uVar6 < 0) {
              return uVar6;
            }
            if (uVar6 == 0) {
              return 0xffffffff;
            }
          }
          if (((*(uint *)&param_1[2].s2 >> 2 & 1) == 0) &&
             (lVar13._0_4_ = param_1[3].state, lVar13._4_4_ = param_1[3].rstate, lVar13 == 0)) {
            param_1->rwstate = 3;
            pBVar14 = SSL_get_rbio(param_1);
            BIO_clear_flags(pBVar14,0xf);
            BIO_set_flags(pBVar14,9);
            return 0xffffffff;
          }
          goto LAB_0012167c;
        }
      }
LAB_00121830:
      param_1[4].tlsext_hb_seq = 0;
      param_1[4].renegotiate = 0;
      param_1[5].rwstate = 1;
      goto LAB_0012167c;
    }
    uVar21 = 0x167;
LAB_00121768:
    uVar18 = 0x44;
    uVar16 = 0x50;
LAB_00121ae4:
    FUN_0014345c(param_1,uVar16,0x102,uVar18,"ssl/record/rec_layer_d1.c",uVar21);
  }
  return 0xffffffff;
}

