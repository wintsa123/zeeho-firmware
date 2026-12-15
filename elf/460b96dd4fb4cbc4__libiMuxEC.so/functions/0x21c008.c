// 功能：功能未能确认；可见对 SSL_get_wbio、BIO_ctrl 的调用。
// rea decompile_all
// name: dtls1_do_write
// address: 0x21c008
// body: available
// range: 0x21c008-0x21c6eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong dtls1_do_write(SSL *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  EVP_MD *md;
  EVP_CIPHER_CTX *ctx;
  BIO *pBVar11;
  long lVar12;
  EVP_MD_CTX *ctx_00;
  dtls1_state_st *pdVar13;
  char *pcVar14;
  char *pcVar15;
  int iVar16;
  
  iVar16 = *(int *)&param_1->d1->field_0x284;
  if (iVar16 == 0) {
    uVar8 = *(uint *)&param_1->d1->w_msg_hdr;
  }
  else {
    pBVar11 = SSL_get_wbio(param_1);
    lVar12 = BIO_ctrl(pBVar11,0x31,0,(void *)0x0);
    pdVar13 = param_1->d1;
    uVar8 = iVar16 - (int)lVar12;
    *(undefined4 *)&pdVar13->field_0x284 = 0;
    *(uint *)&pdVar13->w_msg_hdr = uVar8;
  }
  uVar4 = dtls1_min_mtu(param_1);
  if (uVar8 < uVar4) {
    lVar12 = SSL_ctrl(param_1,0x20,0,(void *)0x0);
    if (((uint)lVar12 >> 0xc & 1) != 0) {
      return 0xffffffff;
    }
    pBVar11 = SSL_get_wbio(param_1);
    lVar12 = BIO_ctrl(pBVar11,0x28,0,(void *)0x0);
    *(uint *)&param_1->d1->w_msg_hdr = (uint)lVar12;
    uVar8 = dtls1_min_mtu(param_1);
    if ((uint)lVar12 < uVar8) {
      pdVar13 = param_1->d1;
      uVar7 = dtls1_min_mtu(param_1);
      *(undefined4 *)&pdVar13->w_msg_hdr = uVar7;
      pBVar11 = SSL_get_wbio(param_1);
      BIO_ctrl(pBVar11,0x2a,(ulong)*(uint *)&param_1->d1->w_msg_hdr,(void *)0x0);
    }
  }
  uVar8 = *(uint *)&param_1->d1->w_msg_hdr;
  uVar4 = dtls1_min_mtu(param_1);
  if (uVar8 < uVar4) {
    OpenSSLDie("d1_both.c",0x112,"s->d1->mtu >= dtls1_min_mtu(s)");
    if (param_1->init_off == 0 && param_2 == 0x16) goto LAB_0021c65c;
  }
  else if (param_1->init_off == 0 && param_2 == 0x16) {
LAB_0021c65c:
    if (param_1->init_num != (int)*(undefined8 *)&(param_1->d1->w_msg_hdr).seq + 0xc) {
      OpenSSLDie("d1_both.c",0x118,
                 "s->init_num == (int)s->d1->w_msg_hdr.msg_len + DTLS1_HM_HEADER_LENGTH");
    }
  }
  ctx = param_1->enc_write_ctx;
  ctx_00 = param_1->write_hash;
  if (ctx_00 == (EVP_MD_CTX *)0x0) {
    iVar16 = 0xd;
    iVar5 = 0;
  }
  else {
    if (ctx != (EVP_CIPHER_CTX *)0x0) {
      uVar10 = EVP_CIPHER_CTX_flags(ctx);
      if ((uVar10 & 0xf0007) == 6) {
        iVar16 = 0xd;
        iVar5 = 0;
        ctx = param_1->enc_write_ctx;
        goto LAB_0021c0b0;
      }
      ctx_00 = param_1->write_hash;
    }
    md = EVP_MD_CTX_md(ctx_00);
    iVar5 = EVP_MD_size(md);
    iVar16 = iVar5 + 0xd;
    ctx = param_1->enc_write_ctx;
  }
LAB_0021c0b0:
  if ((ctx == (EVP_CIPHER_CTX *)0x0) ||
     (uVar10 = EVP_CIPHER_CTX_flags(ctx), (uVar10 & 0xf0007) != 2)) {
    iVar9 = 0;
  }
  else {
    iVar9 = EVP_CIPHER_block_size(param_1->enc_write_ctx->cipher);
    iVar9 = iVar9 << 1;
  }
  iVar1 = param_1->init_num;
  bVar3 = true;
  uVar8 = 0;
  param_1->rwstate = 1;
joined_r0x0021c0e8:
  do {
    if (iVar1 < 1) {
      return 0;
    }
    if ((param_2 == 0x16) && (iVar2 = param_1->init_off, iVar2 != 0)) {
      if (uVar8 == 0) {
        uVar8 = (uint)(param_1->d1->w_msg_hdr).frag_len;
      }
      else {
        if (iVar2 < 0xd) {
          return 0xffffffff;
        }
        param_1->init_num = iVar1 + 0xc;
        param_1->init_off = iVar2 + -0xc;
      }
    }
    pBVar11 = SSL_get_wbio(param_1);
    lVar12 = BIO_ctrl(pBVar11,0xd,0,(void *)0x0);
    pdVar13 = param_1->d1;
    uVar4 = iVar9 + iVar16 + (int)lVar12;
    if ((*(uint *)&pdVar13->w_msg_hdr <= uVar4) ||
       (uVar4 = *(uint *)&pdVar13->w_msg_hdr - uVar4, uVar4 < 0xd)) {
      pBVar11 = SSL_get_wbio(param_1);
      uVar10 = BIO_ctrl(pBVar11,0xb,0,(void *)0x0);
      if ((int)uVar10 < 1) {
        param_1->rwstate = 2;
        return uVar10 & 0xffffffff;
      }
      pdVar13 = param_1->d1;
      if (*(uint *)&pdVar13->w_msg_hdr <= iVar5 + iVar9 + 0x19U) {
        return 0xffffffff;
      }
      uVar4 = (*(uint *)&pdVar13->w_msg_hdr - 0xd) - (iVar5 + iVar9);
    }
    uVar6 = param_1->init_num;
    if (uVar4 < (uint)param_1->init_num) {
      uVar6 = uVar4;
    }
    if ((int)uVar6 < 0) {
      uVar6 = 0x7fffffff;
      if (param_2 == 0x16) {
        uVar10 = 0x7ffffff3;
        goto LAB_0021c1b8;
      }
    }
    else if (param_2 == 0x16) {
      if (uVar6 < 0xc) {
        return 0xffffffff;
      }
      uVar10 = (ulong)(uVar6 - 0xc);
LAB_0021c1b8:
      lVar12 = (long)param_1->init_off;
      pcVar15 = param_1->init_buf->data;
      *(ulong *)&(pdVar13->w_msg_hdr).is_ccs = uVar10;
      (pdVar13->w_msg_hdr).frag_len = (ulong)uVar8;
      pcVar15[lVar12] = (char)(pdVar13->w_msg_hdr).msg_len;
      pcVar15[lVar12 + 1] = (char)((ulong)*(undefined8 *)&(pdVar13->w_msg_hdr).seq >> 0x10);
      pcVar15[lVar12 + 2] = (char)((ulong)*(undefined8 *)&(pdVar13->w_msg_hdr).seq >> 8);
      pcVar15[lVar12 + 3] = (char)*(undefined8 *)&(pdVar13->w_msg_hdr).seq;
      pcVar15[lVar12 + 4] = *(char *)((long)&(pdVar13->w_msg_hdr).frag_off + 1);
      pcVar15[lVar12 + 5] = (char)(pdVar13->w_msg_hdr).frag_off;
      pcVar15[lVar12 + 6] = (char)((pdVar13->w_msg_hdr).frag_len >> 0x10);
      pcVar15[lVar12 + 7] = (char)((pdVar13->w_msg_hdr).frag_len >> 8);
      pcVar15[lVar12 + 8] = (char)(pdVar13->w_msg_hdr).frag_len;
      pcVar15[lVar12 + 9] = (char)((ulong)*(undefined8 *)&(pdVar13->w_msg_hdr).is_ccs >> 0x10);
      pcVar15[lVar12 + 10] = (char)((ulong)*(undefined8 *)&(pdVar13->w_msg_hdr).is_ccs >> 8);
      pcVar15[lVar12 + 0xb] = (char)*(undefined8 *)&(pdVar13->w_msg_hdr).is_ccs;
    }
    uVar4 = dtls1_write_bytes(param_1,param_2,param_1->init_buf->data + param_1->init_off,uVar6);
    if (-1 < (int)uVar4) {
      if (uVar4 != uVar6) {
        OpenSSLDie("d1_both.c",0x1a3,"len == (unsigned int)ret");
      }
      if ((param_2 == 0x16) && (pdVar13 = param_1->d1, pdVar13->listen == 0)) {
        pcVar14 = param_1->init_buf->data;
        pcVar15 = pcVar14 + param_1->init_off;
        if ((uVar8 == 0) && (param_1->version != 0x100)) {
          pcVar14[param_1->init_off] = (char)(pdVar13->w_msg_hdr).msg_len;
          pcVar15[1] = (char)((ulong)*(undefined8 *)&(pdVar13->w_msg_hdr).seq >> 0x10);
          pcVar15[2] = (char)((ulong)*(undefined8 *)&(pdVar13->w_msg_hdr).seq >> 8);
          pcVar15[3] = (char)*(undefined8 *)&(pdVar13->w_msg_hdr).seq;
          pcVar15[4] = *(char *)((long)&(pdVar13->w_msg_hdr).frag_off + 1);
          pcVar15[5] = (char)(pdVar13->w_msg_hdr).frag_off;
          pcVar15[6] = '\0';
          pcVar15[7] = '\0';
          pcVar15[8] = '\0';
          pcVar15[9] = (char)((ulong)*(undefined8 *)&(pdVar13->w_msg_hdr).seq >> 0x10);
          pcVar15[10] = (char)((ulong)*(undefined8 *)&(pdVar13->w_msg_hdr).seq >> 8);
          pcVar15[0xb] = (char)*(undefined8 *)&(pdVar13->w_msg_hdr).seq;
          uVar6 = uVar4;
        }
        else {
          pcVar15 = pcVar15 + 0xc;
          uVar6 = uVar4 - 0xc;
        }
        ssl3_finish_mac(param_1,pcVar15,uVar6);
        uVar6 = param_1->init_num;
      }
      else {
        uVar6 = param_1->init_num;
      }
      if (uVar6 == uVar4) {
        if (param_1->msg_callback != (_func_3150 *)0x0) {
          (*param_1->msg_callback)
                    (1,param_1->version,param_2,param_1->init_buf->data,
                     (long)(int)(uVar4 + param_1->init_off),param_1,param_1->msg_callback_arg);
        }
        param_1->init_num = 0;
        param_1->init_off = 0;
        return 1;
      }
      pdVar13 = param_1->d1;
      uVar8 = uVar8 + (uVar4 - 0xc);
      iVar1 = uVar6 - uVar4;
      param_1->init_num = iVar1;
      param_1->init_off = param_1->init_off + uVar4;
      (pdVar13->w_msg_hdr).frag_len = (ulong)uVar8;
      *(undefined8 *)&(pdVar13->w_msg_hdr).is_ccs = 0;
      goto joined_r0x0021c0e8;
    }
    if (!bVar3) {
      return 0xffffffff;
    }
    pBVar11 = SSL_get_wbio(param_1);
    lVar12 = BIO_ctrl(pBVar11,0x2b,0,(void *)0x0);
    if (lVar12 < 1) {
      return 0xffffffff;
    }
    lVar12 = SSL_ctrl(param_1,0x20,0,(void *)0x0);
    if (((uint)lVar12 >> 0xc & 1) != 0) {
      return 0xffffffff;
    }
    iVar1 = *(int *)&param_1->d1->field_0x284;
    if (iVar1 == 0) {
      uVar4 = *(uint *)&param_1->d1->w_msg_hdr;
    }
    else {
      pBVar11 = SSL_get_wbio(param_1);
      lVar12 = BIO_ctrl(pBVar11,0x31,0,(void *)0x0);
      pdVar13 = param_1->d1;
      uVar4 = iVar1 - (int)lVar12;
      *(undefined4 *)&pdVar13->field_0x284 = 0;
      *(uint *)&pdVar13->w_msg_hdr = uVar4;
    }
    uVar6 = dtls1_min_mtu(param_1);
    if (uVar4 < uVar6) {
      lVar12 = SSL_ctrl(param_1,0x20,0,(void *)0x0);
      if (((uint)lVar12 >> 0xc & 1) != 0) {
        return 0xffffffff;
      }
      pBVar11 = SSL_get_wbio(param_1);
      lVar12 = BIO_ctrl(pBVar11,0x28,0,(void *)0x0);
      *(uint *)&param_1->d1->w_msg_hdr = (uint)lVar12;
      uVar4 = dtls1_min_mtu(param_1);
      if (uVar4 <= (uint)lVar12) goto LAB_0021c378;
      pdVar13 = param_1->d1;
      uVar7 = dtls1_min_mtu(param_1);
      bVar3 = false;
      *(undefined4 *)&pdVar13->w_msg_hdr = uVar7;
      pBVar11 = SSL_get_wbio(param_1);
      BIO_ctrl(pBVar11,0x2a,(ulong)*(uint *)&param_1->d1->w_msg_hdr,(void *)0x0);
      iVar1 = param_1->init_num;
    }
    else {
LAB_0021c378:
      bVar3 = false;
      iVar1 = param_1->init_num;
    }
  } while( true );
}

