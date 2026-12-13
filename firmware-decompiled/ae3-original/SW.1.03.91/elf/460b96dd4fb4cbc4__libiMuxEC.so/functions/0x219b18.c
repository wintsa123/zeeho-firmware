// 功能：功能未能确认；可见对 pqueue_peek、pqueue_pop 的调用。
// rea decompile_all
// name: dtls1_get_record
// address: 0x219b18
// body: available
// range: 0x219b18-0x21a22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 dtls1_get_record(SSL *param_1)

{
  size_t sVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  pitem *ppVar9;
  uchar *puVar10;
  long lVar11;
  pqueue p_Var12;
  undefined8 uVar13;
  undefined8 *data;
  pitem *ppVar14;
  ssl3_state_st *psVar15;
  ulong uVar16;
  ssl3_state_st *psVar17;
  ssl3_state_st *psVar18;
  dtls1_state_st *pdVar19;
  long extraout_x8;
  long extraout_x8_00;
  DTLS1_BITMAP *pDVar20;
  ulong *extraout_x9;
  DTLS1_BITMAP *extraout_x9_00;
  int extraout_w10;
  long *plVar21;
  byte *buf;
  
  psVar15 = param_1->s3;
  pdVar19 = param_1->d1;
LAB_00219b40:
  ppVar9 = pqueue_peek((pdVar19->unprocessed_rcds).q);
  if (ppVar9 == (pitem *)0x0) goto LAB_00219c88;
LAB_00219b4c:
  pdVar19 = param_1->d1;
  if (((pdVar19->unprocessed_rcds).epoch == pdVar19->r_epoch) &&
     (psVar18 = param_1->s3, (psVar18->rbuf).left < 1)) {
LAB_00219ce8:
    do {
      ppVar9 = pqueue_peek((pdVar19->unprocessed_rcds).q);
      if (ppVar9 == (pitem *)0x0) goto LAB_00219c88;
LAB_00219cf4:
      ppVar9 = pqueue_pop((param_1->d1->unprocessed_rcds).q);
      if (ppVar9 != (pitem *)0x0) {
        psVar17 = param_1->s3;
        plVar21 = ppVar9->data;
        puVar10 = (psVar17->rbuf).buf;
        if (puVar10 != (uchar *)0x0) {
          CRYPTO_free(puVar10);
          psVar17 = param_1->s3;
        }
        uVar8 = *(uint *)(plVar21 + 1);
        param_1->packet = (uchar *)*plVar21;
        param_1->packet_length = uVar8;
        sVar1 = plVar21[3];
        (psVar17->rbuf).buf = (uchar *)plVar21[2];
        (psVar17->rbuf).len = sVar1;
        lVar11 = plVar21[4];
        (psVar17->rbuf).offset = (int)lVar11;
        (psVar17->rbuf).left = (int)((ulong)lVar11 >> 0x20);
        psVar17 = param_1->s3;
        lVar11 = plVar21[5];
        lVar2 = plVar21[6];
        (psVar17->rrec).type = (int)lVar11;
        (psVar17->rrec).length = (int)((ulong)lVar11 >> 0x20);
        *(long *)&(psVar17->rrec).off = lVar2;
        puVar10 = (uchar *)plVar21[8];
        (psVar17->rrec).data = (uchar *)plVar21[7];
        (psVar17->rrec).input = puVar10;
        uVar16 = plVar21[10];
        (psVar17->rrec).comp = (uchar *)plVar21[9];
        (psVar17->rrec).epoch = uVar16;
        *(long *)(psVar17->rrec).seq_num = plVar21[0xb];
        lVar11 = *plVar21;
        psVar17 = param_1->s3;
        *(undefined4 *)(psVar17->read_sequence + 2) = *(undefined4 *)(lVar11 + 5);
        *(undefined4 *)(psVar17->read_sequence + 4) = *(undefined4 *)(lVar11 + 7);
        CRYPTO_free(ppVar9->data);
        pitem_free(ppVar9);
      }
      pdVar19 = param_1->d1;
      uVar16 = (psVar18->rrec).epoch;
      pDVar20 = &pdVar19->bitmap;
      uVar5 = pdVar19->r_epoch;
      if (uVar16 != uVar5) {
        if (((uVar16 != (long)(int)(uVar5 + 1)) || ((pdVar19->unprocessed_rcds).epoch == uVar5)) ||
           (1 < (psVar18->rrec).type - 0x15U)) {
          ERR_put_error(0x14,0x1a8,0x44,"d1_pkt.c",0x17c);
          return 0xffffffff;
        }
        pDVar20 = &pdVar19->next_bitmap;
      }
      iVar7 = FUN_002193b0(param_1->s3->read_sequence,pDVar20->max_seq_num);
      if (0 < iVar7) {
        *(undefined8 *)(extraout_x8 + 0x150) = *(undefined8 *)(extraout_x8 + 0xc);
        iVar7 = FUN_002195c8(param_1,extraout_x9);
        if (iVar7 != 0) goto LAB_00219e68;
LAB_00219e04:
        pdVar19 = param_1->d1;
LAB_00219e08:
        p_Var12 = (pdVar19->unprocessed_rcds).q;
        (psVar18->rrec).length = 0;
        param_1->packet_length = 0;
        ppVar9 = pqueue_peek(p_Var12);
        if (ppVar9 == (pitem *)0x0) {
          pdVar19 = param_1->d1;
          uVar5 = pdVar19->r_epoch;
          (pdVar19->processed_rcds).epoch = uVar5;
          (pdVar19->unprocessed_rcds).epoch = uVar5 + 1;
          break;
        }
        goto LAB_00219cf4;
      }
      if ((iVar7 < -0x3f) || ((*extraout_x9 >> ((ulong)(uint)-iVar7 & 0x3f) & 1) != 0))
      goto LAB_00219e08;
      *(undefined8 *)(extraout_x8 + 0x150) = *(undefined8 *)(extraout_x8 + 0xc);
      iVar7 = FUN_002195c8(param_1,extraout_x9);
      if (iVar7 == 0) goto LAB_00219e04;
LAB_00219e68:
      psVar17 = param_1->s3;
      pdVar19 = param_1->d1;
      iVar7 = pqueue_size((pdVar19->processed_rcds).q);
      if (iVar7 < 100) {
        data = CRYPTO_malloc(0x60,"d1_pkt.c",0xfd);
        ppVar9 = pitem_new((psVar17->rrec).seq_num,data);
        if (data == (undefined8 *)0x0 || ppVar9 == (pitem *)0x0) {
          if (data != (undefined8 *)0x0) {
            CRYPTO_free(data);
          }
          if (ppVar9 != (pitem *)0x0) {
            pitem_free(ppVar9);
          }
          ERR_put_error(0x14,0xf7,0x44,"d1_pkt.c",0x105);
          return 0xffffffff;
        }
        uVar8 = param_1->packet_length;
        psVar17 = param_1->s3;
        *data = param_1->packet;
        *(uint *)(data + 1) = uVar8;
        sVar1 = (psVar17->rbuf).len;
        data[2] = (psVar17->rbuf).buf;
        data[3] = sVar1;
        data[4] = *(undefined8 *)&(psVar17->rbuf).offset;
        psVar17 = param_1->s3;
        uVar13 = *(undefined8 *)&(psVar17->rrec).off;
        data[5] = *(undefined8 *)&psVar17->rrec;
        data[6] = uVar13;
        puVar10 = (psVar17->rrec).input;
        data[7] = (psVar17->rrec).data;
        data[8] = puVar10;
        uVar16 = (psVar17->rrec).epoch;
        data[9] = (psVar17->rrec).comp;
        data[10] = uVar16;
        data[0xb] = *(undefined8 *)(psVar17->rrec).seq_num;
        psVar17 = param_1->s3;
        ppVar9->data = data;
        param_1->packet = (uchar *)0x0;
        param_1->packet_length = 0;
        (psVar17->rbuf).buf = (uchar *)0x0;
        (psVar17->rbuf).len = 0;
        (psVar17->rbuf).offset = 0;
        (psVar17->rbuf).left = 0;
        psVar17 = param_1->s3;
        (psVar17->rrec).type = 0;
        (psVar17->rrec).length = 0;
        *(undefined8 *)&(psVar17->rrec).off = 0;
        (psVar17->rrec).data = (uchar *)0x0;
        (psVar17->rrec).input = (uchar *)0x0;
        (psVar17->rrec).comp = (uchar *)0x0;
        (psVar17->rrec).epoch = 0;
        (psVar17->rrec).seq_num[0] = '\0';
        (psVar17->rrec).seq_num[1] = '\0';
        (psVar17->rrec).seq_num[2] = '\0';
        (psVar17->rrec).seq_num[3] = '\0';
        (psVar17->rrec).seq_num[4] = '\0';
        (psVar17->rrec).seq_num[5] = '\0';
        (psVar17->rrec).seq_num[6] = '\0';
        (psVar17->rrec).seq_num[7] = '\0';
        iVar7 = ssl3_setup_buffers(param_1);
        if (iVar7 == 0) {
          ERR_put_error(0x14,0xf7,0x44,"d1_pkt.c",0x120);
          if ((void *)data[2] != (void *)0x0) {
            CRYPTO_free((void *)data[2]);
          }
          CRYPTO_free(data);
          pitem_free(ppVar9);
          return 0xffffffff;
        }
        ppVar14 = pqueue_insert((pdVar19->processed_rcds).q,ppVar9);
        if (ppVar14 == (pitem *)0x0) {
          if ((void *)data[2] != (void *)0x0) {
            CRYPTO_free((void *)data[2]);
          }
          CRYPTO_free(data);
          pitem_free(ppVar9);
          pdVar19 = param_1->d1;
          goto LAB_00219ce8;
        }
      }
      pdVar19 = param_1->d1;
    } while( true );
  }
  do {
    ppVar9 = pqueue_pop((pdVar19->processed_rcds).q);
    if (ppVar9 != (pitem *)0x0) {
      psVar15 = param_1->s3;
      plVar21 = ppVar9->data;
      puVar10 = (psVar15->rbuf).buf;
      if (puVar10 != (uchar *)0x0) {
        CRYPTO_free(puVar10);
        psVar15 = param_1->s3;
      }
      uVar8 = *(uint *)(plVar21 + 1);
      param_1->packet = (uchar *)*plVar21;
      param_1->packet_length = uVar8;
      sVar1 = plVar21[3];
      (psVar15->rbuf).buf = (uchar *)plVar21[2];
      (psVar15->rbuf).len = sVar1;
      lVar11 = plVar21[4];
      (psVar15->rbuf).offset = (int)lVar11;
      (psVar15->rbuf).left = (int)((ulong)lVar11 >> 0x20);
      psVar15 = param_1->s3;
      lVar11 = plVar21[5];
      lVar2 = plVar21[6];
      (psVar15->rrec).type = (int)lVar11;
      (psVar15->rrec).length = (int)((ulong)lVar11 >> 0x20);
      *(long *)&(psVar15->rrec).off = lVar2;
      puVar10 = (uchar *)plVar21[8];
      (psVar15->rrec).data = (uchar *)plVar21[7];
      (psVar15->rrec).input = puVar10;
      uVar16 = plVar21[10];
      (psVar15->rrec).comp = (uchar *)plVar21[9];
      (psVar15->rrec).epoch = uVar16;
      *(long *)(psVar15->rrec).seq_num = plVar21[0xb];
      lVar11 = *plVar21;
      psVar15 = param_1->s3;
      *(undefined4 *)(psVar15->read_sequence + 2) = *(undefined4 *)(lVar11 + 5);
      *(undefined4 *)(psVar15->read_sequence + 4) = *(undefined4 *)(lVar11 + 7);
      CRYPTO_free(ppVar9->data);
      pitem_free(ppVar9);
      return 1;
    }
    if ((param_1->rstate != 0xf1) || (param_1->packet_length < 0xd)) {
      uVar13 = ssl3_read_n(param_1,0xd,(int)(param_1->s3->rbuf).len,0);
      if ((int)uVar13 < 1) {
        return uVar13;
      }
      if (param_1->packet_length == 0xd) {
        param_1->rstate = 0xf1;
        buf = param_1->packet;
        if (param_1->msg_callback != (_func_3150 *)0x0) {
          (*param_1->msg_callback)(0,0,0x100,buf,0xd,param_1,param_1->msg_callback_arg);
        }
        psVar18 = param_1->s3;
        (psVar15->rrec).type = (uint)*buf;
        bVar3 = buf[1];
        bVar4 = buf[2];
        (psVar15->rrec).epoch =
             (ulong)((uint)(*(ushort *)(buf + 3) >> 8) | (*(ushort *)(buf + 3) & 0xff00ff) << 8);
        *(undefined4 *)(psVar18->read_sequence + 2) = *(undefined4 *)(buf + 5);
        *(undefined4 *)(psVar18->read_sequence + 4) = *(undefined4 *)(buf + 7);
        lVar11 = param_1->max_cert_list;
        uVar8 = (uint)(*(ushort *)(buf + 0xb) >> 8) | (*(ushort *)(buf + 0xb) & 0xff00ff) << 8;
        (psVar15->rrec).length = uVar8;
        if ((int)lVar11 == 0) {
          uVar6 = param_1->version;
          if (((psVar15->rrec).type == 0x15) || (CONCAT11(bVar3,bVar4) == uVar6)) goto LAB_0021a024;
        }
        else {
          uVar6 = param_1->version;
LAB_0021a024:
          if ((((CONCAT11(bVar3,bVar4) ^ uVar6) & 0xff00) == 0) && (uVar8 < 0x4541)) {
            if (param_1->packet_length - 0xd < uVar8) goto LAB_0021a050;
            goto LAB_00219c40;
          }
        }
LAB_0021a010:
        pdVar19 = param_1->d1;
        (psVar15->rrec).length = 0;
        param_1->packet_length = 0;
      }
      else {
        pdVar19 = param_1->d1;
        param_1->packet_length = 0;
      }
      goto LAB_00219b40;
    }
    uVar8 = (psVar15->rrec).length;
    if (param_1->packet_length - 0xd < uVar8) {
LAB_0021a050:
      uVar6 = ssl3_read_n(param_1,uVar8,uVar8,1);
      if (uVar8 != uVar6) goto LAB_0021a010;
    }
LAB_00219c40:
    pdVar19 = param_1->d1;
    uVar16 = (psVar15->rrec).epoch;
    iVar7 = 0;
    param_1->rstate = 0xf0;
    pDVar20 = &pdVar19->bitmap;
    uVar5 = pdVar19->r_epoch;
    if (uVar16 == uVar5) {
LAB_0021a098:
      if (((pdVar19->mtu == 0) || ((psVar15->rrec).type != 0x16)) ||
         ((param_1->packet_length < 0xe || (param_1->packet[0xd] != '\x01')))) {
        iVar7 = FUN_002193b0(param_1->s3->read_sequence,pDVar20->max_seq_num);
        if ((iVar7 < 1) &&
           ((iVar7 < -0x3f || ((extraout_x9_00->map >> ((ulong)(uint)-iVar7 & 0x3f) & 1) != 0))))
        goto LAB_00219c70;
        *(undefined8 *)(extraout_x8_00 + 0x150) = *(undefined8 *)(extraout_x8_00 + 0xc);
        pDVar20 = extraout_x9_00;
        iVar7 = extraout_w10;
      }
      if ((psVar15->rrec).length == 0) {
        pdVar19 = param_1->d1;
        goto LAB_00219b40;
      }
      if (iVar7 == 0) {
        iVar7 = FUN_002195c8(param_1,pDVar20);
        if (iVar7 != 0) {
          return 1;
        }
        goto LAB_0021a010;
      }
      uVar8 = SSL_state(param_1);
      if ((uVar8 & 0x3000) == 0) {
        pdVar19 = param_1->d1;
        if (param_1->in_handshake == 0) goto LAB_00219c70;
      }
      else {
        pdVar19 = param_1->d1;
      }
      if (pdVar19->mtu == 0) {
        iVar7 = FUN_00219938(param_1,&(pdVar19->unprocessed_rcds).q,(psVar15->rrec).seq_num);
        if (iVar7 < 0) {
          return 0xffffffff;
        }
        pdVar19 = param_1->d1;
      }
    }
    else if (((uVar16 == (long)(int)(uVar5 + 1)) && ((pdVar19->unprocessed_rcds).epoch != uVar5)) &&
            ((psVar15->rrec).type - 0x15U < 2)) {
      pDVar20 = &pdVar19->next_bitmap;
      iVar7 = 1;
      goto LAB_0021a098;
    }
LAB_00219c70:
    p_Var12 = (pdVar19->unprocessed_rcds).q;
    (psVar15->rrec).length = 0;
    param_1->packet_length = 0;
    ppVar9 = pqueue_peek(p_Var12);
    if (ppVar9 != (pitem *)0x0) goto LAB_00219b4c;
LAB_00219c88:
    pdVar19 = param_1->d1;
    uVar5 = pdVar19->r_epoch;
    (pdVar19->processed_rcds).epoch = uVar5;
    (pdVar19->unprocessed_rcds).epoch = uVar5 + 1;
  } while( true );
}

