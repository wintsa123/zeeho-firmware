// 功能：功能未能确认；可见对 BIO_clear_flags、EVP_EncodeInit 的调用。
// rea decompile_all
// name: FUN_002e44e0
// address: 0x2e44e0
// body: available
// range: 0x2e44e0-0x2e4a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002e44e0(BIO *param_1,uchar *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *outl;
  size_t __n;
  uint inl;
  int iVar4;
  
  outl = param_1->ptr;
  BIO_clear_flags(param_1,0xf);
  if (outl[4] != 1) {
    outl[2] = 0;
    outl[4] = 1;
    outl[0] = 0;
    outl[1] = 0;
    EVP_EncodeInit((EVP_ENCODE_CTX *)(outl + 7));
  }
  if (0x5dd < outl[1]) {
    OpenSSLDie("bio_b64.c",0x182,"ctx->buf_off < (int)sizeof(ctx->buf)");
  }
  iVar4 = *outl;
  if (0x5de < iVar4) {
    OpenSSLDie("bio_b64.c",0x183,"ctx->buf_len <= (int)sizeof(ctx->buf)");
    iVar4 = *outl;
  }
  iVar3 = outl[1];
  if (iVar4 < iVar3) {
    OpenSSLDie("bio_b64.c",0x184,"ctx->buf_len >= ctx->buf_off");
    iVar4 = *outl;
    iVar3 = outl[1];
  }
  iVar4 = iVar4 - iVar3;
  if (0 < iVar4) {
    do {
      iVar1 = BIO_write(param_1->next_bio,(void *)((long)outl + (long)iVar3 + 0x7c),iVar4);
      if (iVar1 < 1) {
        BIO_copy_next_retry(param_1);
        return iVar1;
      }
      if (iVar4 < iVar1) {
        OpenSSLDie("bio_b64.c",0x18c,"i <= n");
        iVar3 = iVar1 + outl[1];
        outl[1] = iVar3;
        if (0x5de < iVar3) goto LAB_002e45f8;
LAB_002e458c:
        if (*outl < iVar3) goto LAB_002e461c;
      }
      else {
        iVar3 = iVar1 + outl[1];
        outl[1] = iVar3;
        if (iVar3 < 0x5df) goto LAB_002e458c;
LAB_002e45f8:
        OpenSSLDie("bio_b64.c",0x18e,"ctx->buf_off <= (int)sizeof(ctx->buf)");
        if (*outl < outl[1]) {
LAB_002e461c:
          OpenSSLDie("bio_b64.c",399,"ctx->buf_len >= ctx->buf_off");
        }
      }
      if (iVar4 - iVar1 < 1) break;
      iVar3 = outl[1];
      iVar4 = iVar4 - iVar1;
    } while( true );
  }
  iVar4 = 0;
  outl[0] = 0;
  outl[1] = 0;
  if (param_2 != (uchar *)0x0 && 0 < (int)param_3) {
    do {
      inl = param_3;
      if (0x400 < (int)param_3) {
        inl = 0x400;
      }
      uVar2 = BIO_test_flags(param_1,-1);
      if ((uVar2 & 0x100) == 0) {
        EVP_EncodeUpdate((EVP_ENCODE_CTX *)(outl + 7),(uchar *)(outl + 0x1f),outl,param_2,inl);
        iVar3 = *outl;
        if (0x5de < iVar3) {
          OpenSSLDie("bio_b64.c",0x1c7,"ctx->buf_len <= (int)sizeof(ctx->buf)");
          iVar3 = *outl;
        }
        if (iVar3 < outl[1]) {
          OpenSSLDie("bio_b64.c",0x1c8,"ctx->buf_len >= ctx->buf_off");
          iVar3 = *outl;
        }
LAB_002e495c:
        iVar4 = iVar4 + inl;
        __n = (size_t)(int)inl;
      }
      else {
        iVar3 = outl[2];
        if (iVar3 < 1) {
          if ((int)param_3 < 3) {
            memcpy((void *)((long)outl + 0x65a),param_2,(long)(int)inl);
            outl[2] = inl;
            return iVar4 + inl;
          }
          inl = (inl / 3) * 3;
          iVar3 = EVP_EncodeBlock((uchar *)(outl + 0x1f),param_2,inl);
          *outl = iVar3;
          if (0x5de < iVar3) {
            OpenSSLDie("bio_b64.c",0x1bf,"ctx->buf_len <= (int)sizeof(ctx->buf)");
            iVar3 = *outl;
          }
          if (iVar3 < outl[1]) {
            OpenSSLDie("bio_b64.c",0x1c0,"ctx->buf_len >= ctx->buf_off");
            iVar3 = *outl;
          }
          goto LAB_002e495c;
        }
        if (3 < iVar3) {
          OpenSSLDie("bio_b64.c",0x19e,"ctx->tmp_len <= 3");
          iVar3 = outl[2];
        }
        inl = 3U - iVar3;
        if ((int)param_3 < (int)(3U - iVar3)) {
          inl = param_3;
        }
        __n = (size_t)(int)inl;
        iVar4 = iVar4 + inl;
        memcpy((void *)((long)outl + (long)iVar3 + 0x65a),param_2,__n);
        iVar3 = inl + outl[2];
        outl[2] = iVar3;
        if (iVar3 < 3) {
          return iVar4;
        }
        iVar3 = EVP_EncodeBlock((uchar *)(outl + 0x1f),(uchar *)((long)outl + 0x65a),iVar3);
        *outl = iVar3;
        if (0x5de < iVar3) {
          OpenSSLDie("bio_b64.c",0x1ad,"ctx->buf_len <= (int)sizeof(ctx->buf)");
          iVar3 = *outl;
        }
        if (iVar3 < outl[1]) {
          OpenSSLDie("bio_b64.c",0x1ae,"ctx->buf_len >= ctx->buf_off");
          iVar3 = *outl;
        }
        outl[2] = 0;
      }
      outl[1] = 0;
      param_2 = param_2 + __n;
      if (0 < iVar3) {
        iVar1 = 0;
        do {
          iVar1 = BIO_write(param_1->next_bio,(void *)((long)outl + (long)iVar1 + 0x7c),iVar3);
          if (iVar1 < 1) {
            BIO_copy_next_retry(param_1);
            if (iVar4 == 0) {
              iVar4 = iVar1;
            }
            return iVar4;
          }
          if (iVar3 < iVar1) {
            iVar3 = iVar3 - iVar1;
            OpenSSLDie("bio_b64.c",0x1d6,"i <= n");
            iVar1 = iVar1 + outl[1];
            outl[1] = iVar1;
            if (0x5de < iVar1) goto LAB_002e47b0;
LAB_002e4744:
            if (*outl < iVar1) goto LAB_002e47d4;
          }
          else {
            iVar3 = iVar3 - iVar1;
            iVar1 = iVar1 + outl[1];
            outl[1] = iVar1;
            if (iVar1 < 0x5df) goto LAB_002e4744;
LAB_002e47b0:
            OpenSSLDie("bio_b64.c",0x1d9,"ctx->buf_off <= (int)sizeof(ctx->buf)");
            if (*outl < outl[1]) {
LAB_002e47d4:
              OpenSSLDie("bio_b64.c",0x1da,"ctx->buf_len >= ctx->buf_off");
            }
          }
          if (iVar3 < 1) break;
          iVar1 = outl[1];
        } while( true );
      }
      param_3 = param_3 - inl;
      outl[0] = 0;
      outl[1] = 0;
    } while (0 < (int)param_3);
  }
  return iVar4;
}

