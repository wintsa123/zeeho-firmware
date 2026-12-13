// 功能：功能未能确认；可见对 BIO_get_data、BIO_next 的调用。
// rea decompile_all
// name: FUN_00214b7c
// address: 0x214b7c
// body: available
// range: 0x214b7c-0x214fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00214b7c(BIO *param_1,void *param_2,int param_3)

{
  int *out;
  uchar *puVar1;
  uchar uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *outl;
  BIO *b;
  char *pcVar7;
  long lVar8;
  int extraout_w1;
  undefined8 uVar9;
  int iVar10;
  uchar *puVar11;
  uchar *puVar12;
  uint inl;
  uchar *in;
  int local_4;
  
  if (param_2 != (void *)0x0) {
    outl = (int *)BIO_get_data();
    b = BIO_next(param_1);
    if (outl != (int *)0x0 && b != (BIO *)0x0) {
      BIO_clear_flags(param_1,0xf);
      if (outl[4] != 2) {
        outl[4] = 2;
        outl[0] = 0;
        outl[1] = 0;
        outl[2] = 0;
        EVP_DecodeInit(*(EVP_ENCODE_CTX **)(outl + 8));
      }
      iVar10 = *outl;
      if (iVar10 < 1) {
        iVar10 = 0;
      }
      else {
        iVar5 = outl[1];
        if (iVar5 <= iVar10) goto LAB_00214c28;
        pcVar7 = "assertion failed: ctx->buf_len >= ctx->buf_off";
        uVar9 = 0x89;
        while( true ) {
          OPENSSL_die(pcVar7,"crypto/evp/bio_b64.c",uVar9);
          iVar5 = extraout_w1;
LAB_00214c28:
          iVar4 = iVar10 - iVar5;
          iVar10 = param_3;
          if (iVar4 < param_3) {
            iVar10 = iVar4;
          }
          if (iVar5 + iVar10 < 0x5de) break;
          pcVar7 = "assertion failed: ctx->buf_off + i < (int)sizeof(ctx->buf)";
          uVar9 = 0x8d;
        }
        memcpy(param_2,(void *)((long)outl + (long)iVar5 + 0x28),(long)iVar10);
        param_2 = (void *)((long)param_2 + (long)iVar10);
        iVar5 = outl[1];
        param_3 = param_3 - iVar10;
        outl[1] = iVar10 + iVar5;
        if (iVar10 + iVar5 == *outl) {
          outl[0] = 0;
          outl[1] = 0;
        }
      }
      iVar5 = 0;
LAB_00214d80:
      do {
        iVar4 = iVar5;
        if ((param_3 < 1) || (outl[6] < 1)) goto LAB_00214ecc;
        iVar4 = BIO_read(b,(void *)((long)outl + (long)outl[2] + 0x606),0x400 - outl[2]);
        iVar3 = iVar4;
        if (iVar4 < 1) {
          iVar5 = BIO_test_flags(b,8);
          if (iVar5 != 0) goto LAB_00214ecc;
          outl[6] = iVar4;
          iVar3 = 0;
          iVar5 = iVar4;
          if (outl[2] == 0) goto LAB_00214ecc;
        }
        inl = iVar3 + outl[2];
        outl[2] = inl;
        if ((outl[5] != 0) && (uVar6 = BIO_test_flags(param_1,-1), (uVar6 & 0x100) != 0)) {
LAB_00214e08:
          outl[2] = 0;
          goto LAB_00214e0c;
        }
        if (outl[5] == 0) goto LAB_00214f48;
        puVar1 = (uchar *)((long)outl + 0x606);
        local_4 = 0;
        puVar11 = puVar1;
        in = puVar1;
LAB_00214cc4:
        do {
          uVar6 = (int)puVar11 - (int)puVar1;
          iVar4 = (int)in;
          puVar12 = puVar11;
          if ((int)inl <= (int)uVar6) goto LAB_00214d54;
          puVar12 = puVar11 + 1;
          uVar2 = *puVar11;
          puVar11 = puVar12;
        } while (uVar2 != '\n');
        if (outl[3] != 0) {
          outl[3] = 0;
LAB_00214cec:
          in = puVar12;
          goto LAB_00214cc4;
        }
        iVar3 = EVP_DecodeUpdate(*(EVP_ENCODE_CTX **)(outl + 8),(uchar *)(outl + 10),&local_4,in,
                                 (int)puVar12 - iVar4);
        if (((iVar3 < 1) && (local_4 == 0)) && (outl[5] != 0)) {
          EVP_DecodeInit(*(EVP_ENCODE_CTX **)(outl + 8));
          goto LAB_00214cec;
        }
        if (puVar1 != in) {
          inl = inl - (iVar4 - (int)puVar1);
          for (lVar8 = 0; (int)lVar8 < (int)inl; lVar8 = lVar8 + 1) {
            *(uchar *)((long)outl + lVar8 + 0x606) = in[lVar8];
          }
        }
        EVP_DecodeInit(*(EVP_ENCODE_CTX **)(outl + 8));
        outl[5] = 0;
LAB_00214d54:
        if ((inl != uVar6) || (local_4 != 0)) goto LAB_00214e08;
        if (puVar1 == in) {
          if (inl == 0x400) {
            outl[2] = 0;
            outl[3] = 1;
          }
        }
        else if (in != puVar12) {
          iVar4 = (int)puVar12 - iVar4;
          for (lVar8 = 0; (int)lVar8 < iVar4; lVar8 = lVar8 + 1) {
            *(uchar *)((long)outl + lVar8 + 0x606) = in[lVar8];
          }
          outl[2] = iVar4;
        }
      } while( true );
    }
  }
  return 0;
LAB_00214f48:
  if ((0x3ff < (int)inl) || (outl[6] < 1)) {
LAB_00214e0c:
    uVar6 = BIO_test_flags(param_1,-1);
    out = outl + 10;
    puVar1 = (uchar *)((long)outl + 0x606);
    if ((uVar6 & 0x100) == 0) {
      iVar4 = EVP_DecodeUpdate(*(EVP_ENCODE_CTX **)(outl + 8),(uchar *)out,outl,puVar1,inl);
      outl[2] = 0;
    }
    else {
      uVar6 = inl & 0xfffffffc;
      iVar4 = EVP_DecodeBlock((uchar *)out,puVar1,uVar6);
      if ((2 < (int)uVar6) && (*(char *)((long)outl + (long)(int)(uVar6 - 1) + 0x606) == '=')) {
        if (*(char *)((long)outl + (long)(int)(uVar6 - 2) + 0x606) != '=') {
          iVar4 = iVar4 + 1;
        }
        iVar4 = iVar4 + -2;
      }
      if (inl != uVar6) {
        memmove(puVar1,(void *)((long)outl + (long)(int)uVar6 + 0x606),(long)(int)(inl - uVar6));
        outl[2] = inl - uVar6;
      }
      iVar3 = iVar4;
      if (iVar4 < 1) {
        iVar3 = 0;
      }
      *outl = iVar3;
    }
    outl[1] = 0;
    outl[6] = iVar4;
    if (iVar4 < 0) {
      iVar4 = 0;
      *outl = 0;
LAB_00214ecc:
      BIO_copy_next_retry(param_1);
      if (iVar10 == 0) {
        iVar10 = iVar4;
      }
      return iVar10;
    }
    iVar4 = *outl;
    if (param_3 < *outl) {
      iVar4 = param_3;
    }
    iVar10 = iVar10 + iVar4;
    memcpy(param_2,out,(long)iVar4);
    outl[1] = iVar4;
    if (*outl == iVar4) {
      outl[0] = 0;
      outl[1] = 0;
    }
    param_3 = param_3 - iVar4;
    param_2 = (void *)((long)param_2 + (long)iVar4);
  }
  goto LAB_00214d80;
}

