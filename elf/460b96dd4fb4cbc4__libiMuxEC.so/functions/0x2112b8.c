// 功能：功能未能确认；可见对 OpenSSLDie、SSL_state 的调用。
// rea decompile_all
// name: ssl3_write_bytes
// address: 0x2112b8
// body: available
// range: 0x2112b8-0x2118cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint ssl3_write_bytes(SSL *param_1,int param_2,long param_3,uint param_4)

{
  uchar *__src;
  uchar *puVar1;
  uchar uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  EVP_CIPHER_CTX *pEVar8;
  EVP_MD *pEVar9;
  ssl3_state_st *psVar10;
  uchar *puVar11;
  uchar *__dest;
  ssl3_enc_method *psVar12;
  COMP_CTX *pCVar13;
  SSL_METHOD *pSVar14;
  ulong uVar15;
  ssl3_state_st *psVar16;
  uint uVar17;
  ssl3_state_st *psVar18;
  int iVar19;
  int local_10;
  
  psVar16 = param_1->s3;
  uVar17 = psVar16->wnum;
  param_1->rwstate = 1;
  psVar18 = psVar16;
  if ((int)uVar17 < 0) {
    OpenSSLDie("s3_pkt.c",0x28a,"s->s3->wnum <= INT_MAX");
    psVar18 = param_1->s3;
    uVar17 = psVar18->wnum;
  }
  psVar18->wnum = 0;
  uVar3 = SSL_state(param_1);
  if (((uVar3 & 0x3000) != 0) && (param_1->in_handshake == 0)) {
    uVar3 = (*param_1->handshake_func)(param_1);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    if (uVar3 == 0) {
      ERR_put_error(0x14,0x9e,0xe5,"s3_pkt.c",0x293);
      return 0xffffffff;
    }
  }
  if ((int)param_4 < (int)uVar17) {
LAB_00211868:
    uVar3 = 0xffffffff;
    ERR_put_error(0x14,0x9e,0x10f,"s3_pkt.c",0x2a2);
  }
  else {
    uVar3 = uVar17;
    if ((psVar16->wbuf).left != 0) {
      if ((int)param_4 < (int)(param_1->s3->wpend_tot + uVar17)) goto LAB_00211868;
      uVar4 = ssl3_write_pending(param_1,param_2,param_3 + (int)uVar17);
      uVar3 = uVar17 + uVar4;
      if ((int)uVar4 < 1) {
        param_1->s3->wnum = uVar17;
        return uVar4;
      }
    }
    uVar17 = param_4 - uVar3;
    if (uVar3 != param_4) {
      do {
        psVar18 = param_1->s3;
        uVar4 = param_1->first_packet;
        if (uVar17 < (uint)param_1->first_packet) {
          uVar4 = uVar17;
        }
        __src = (uchar *)(param_3 + (int)uVar3);
        if ((psVar18->wbuf).left == 0) {
          if ((psVar18->alert_dispatch != 0) &&
             (uVar5 = (*param_1->method->ssl_dispatch_alert)(param_1), (int)uVar5 < 1)) {
            psVar16 = param_1->s3;
            goto LAB_0021165c;
          }
          if (((psVar18->wbuf).buf != (uchar *)0x0) ||
             (iVar6 = ssl3_setup_write_buffer(param_1), iVar6 != 0)) {
            psVar16 = param_1->s3;
            uVar5 = 0;
            if (uVar4 == 0) goto LAB_0021165c;
            pEVar8 = param_1->enc_write_ctx;
            if (param_1->session == (SSL_SESSION *)0x0) {
LAB_00211688:
              iVar6 = 0;
              if (pEVar8 == (EVP_CIPHER_CTX *)0x0) goto LAB_00211690;
LAB_00211418:
              psVar10 = param_1->s3;
              if (psVar10->empty_fragment_done != 0) goto LAB_00211434;
              if ((psVar10->need_empty_fragments == 0) || (param_2 != 0x17)) {
                psVar10->empty_fragment_done = 1;
                goto LAB_00211434;
              }
              local_10 = FUN_00210e58(param_1,0x17,__src,0,1);
              if (local_10 < 1) goto LAB_002116c8;
              if (local_10 < 0x56) {
                puVar11 = (psVar18->wbuf).buf + (long)(psVar18->wbuf).offset + (long)local_10;
                param_1->s3->empty_fragment_done = 1;
                goto LAB_00211450;
              }
              iVar19 = 0x3aa;
              iVar6 = 0x44;
LAB_0021189c:
              ERR_put_error(0x14,0x68,iVar6,"s3_pkt.c",iVar19);
              uVar5 = 0xffffffff;
              psVar16 = param_1->s3;
              goto LAB_0021165c;
            }
            if (pEVar8 != (EVP_CIPHER_CTX *)0x0) {
              pEVar9 = EVP_MD_CTX_md(param_1->write_hash);
              if (pEVar9 == (EVP_MD *)0x0) {
                pEVar8 = param_1->enc_write_ctx;
                goto LAB_00211688;
              }
              pEVar9 = EVP_MD_CTX_md(param_1->write_hash);
              iVar6 = EVP_MD_size(pEVar9);
              if (iVar6 < 0) goto LAB_002116c8;
              goto LAB_00211418;
            }
LAB_00211690:
            iVar6 = 0;
LAB_00211434:
            puVar11 = (psVar18->wbuf).buf;
            local_10 = 0;
            uVar15 = -(long)puVar11 - 5U & 7;
            (psVar18->wbuf).offset = (int)uVar15;
            puVar11 = puVar11 + uVar15;
LAB_00211450:
            *puVar11 = (uchar)param_2;
            iVar19 = param_1->version;
            (psVar16->wrec).type = param_2;
            puVar11[1] = (uchar)((uint)iVar19 >> 8);
            if (param_1->state == 0x1111) {
              iVar19 = param_1->version;
              if ((param_1->tlsext_hb_pending != 0) || (iVar19 < 0x302 || iVar19 >> 8 != 3))
              goto LAB_0021147c;
              uVar2 = '\x01';
            }
            else {
              iVar19 = param_1->version;
LAB_0021147c:
              uVar2 = (uchar)iVar19;
            }
            puVar11[2] = uVar2;
            puVar1 = puVar11 + 5;
            iVar19 = 0;
            __dest = puVar1;
            if ((param_1->enc_write_ctx != (EVP_CIPHER_CTX *)0x0) &&
               ((*(uint *)(param_1->method->ssl3_enc + 0x70) & 1) != 0)) {
              uVar15 = EVP_CIPHER_CTX_flags(param_1->enc_write_ctx);
              uVar5 = (uint)uVar15 & 0xf0007;
              if (uVar5 == 2) {
                iVar7 = EVP_CIPHER_CTX_iv_length(param_1->enc_write_ctx);
                if (1 < iVar7) {
                  __dest = puVar1 + iVar7;
                  iVar19 = iVar7;
                }
              }
              else if (uVar5 == 6) {
                __dest = puVar11 + 0xd;
                iVar19 = 8;
              }
            }
            pCVar13 = param_1->compress;
            (psVar16->wrec).length = uVar4;
            (psVar16->wrec).data = __dest;
            (psVar16->wrec).input = __src;
            if (pCVar13 == (COMP_CTX *)0x0) {
              memcpy(__dest,__src,(ulong)uVar4);
              (psVar16->wrec).input = (psVar16->wrec).data;
            }
            else {
              iVar7 = ssl3_do_compress(param_1);
              if (iVar7 == 0) {
                iVar19 = 0x3f8;
                iVar6 = 0x8d;
                goto LAB_0021189c;
              }
            }
            psVar12 = param_1->method->ssl3_enc;
            if (iVar6 != 0) {
              iVar7 = (**(code **)(psVar12 + 8))
                                (param_1,puVar1 + (iVar19 + (psVar16->wrec).length),1);
              if (iVar7 < 0) goto LAB_002116c8;
              pSVar14 = param_1->method;
              (psVar16->wrec).length = (psVar16->wrec).length + iVar6;
              psVar12 = pSVar14->ssl3_enc;
            }
            (psVar16->wrec).data = puVar1;
            (psVar16->wrec).input = puVar1;
            if (iVar19 != 0) {
              (psVar16->wrec).length = (psVar16->wrec).length + iVar19;
            }
            iVar6 = (**(code **)psVar12)(param_1,1);
            if (0 < iVar6) {
              puVar11[3] = (uchar)((psVar16->wrec).length >> 8);
              puVar11[4] = (uchar)(psVar16->wrec).length;
              if (param_1->msg_callback != (_func_3150 *)0x0) {
                (*param_1->msg_callback)(1,0,0x100,puVar11,5,param_1,param_1->msg_callback_arg);
              }
              psVar10 = param_1->s3;
              uVar5 = (psVar16->wrec).length + 5;
              (psVar16->wrec).type = param_2;
              (psVar16->wrec).length = uVar5;
              (psVar18->wbuf).left = local_10 + uVar5;
              psVar10->wpend_tot = uVar4;
              psVar10->wpend_type = param_2;
              psVar10->wpend_ret = uVar4;
              psVar10->wpend_buf = __src;
              goto LAB_002115b0;
            }
          }
LAB_002116c8:
          uVar5 = 0xffffffff;
          psVar16 = param_1->s3;
LAB_0021165c:
          psVar16->wnum = uVar3;
          return uVar5;
        }
LAB_002115b0:
        uVar5 = ssl3_write_pending(param_1,param_2,__src,uVar4);
        if ((int)uVar5 < 1) {
          psVar16 = param_1->s3;
          goto LAB_0021165c;
        }
        if (uVar17 == uVar5) {
          uVar15 = param_1->options;
          param_1->s3->empty_fragment_done = 0;
          if ((((uint)uVar15 >> 4 & 1) != 0) &&
             ((*(uint *)(param_1->method->ssl3_enc + 0x70) >> 3 & 1) == 0)) {
            ssl3_release_write_buffer(param_1);
          }
          goto LAB_00211630;
        }
        if ((param_2 == 0x17) && ((param_1->options & 1) != 0)) {
          param_1->s3->empty_fragment_done = 0;
          uVar17 = uVar5;
LAB_00211630:
          return uVar3 + uVar17;
        }
        uVar17 = uVar17 - uVar5;
        uVar3 = uVar3 + uVar5;
      } while( true );
    }
    if ((((uint)param_1->options >> 4 & 1) != 0) &&
       ((*(uint *)(param_1->method->ssl3_enc + 0x70) >> 3 & 1) == 0)) {
      ssl3_release_write_buffer(param_1);
    }
  }
  return uVar3;
}

