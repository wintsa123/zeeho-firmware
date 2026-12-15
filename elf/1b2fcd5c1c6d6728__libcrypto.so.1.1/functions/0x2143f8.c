// 功能：功能未能确认；可见对 BIO_get_data、BIO_next 的调用。
// rea decompile_all
// name: FUN_002143f8
// address: 0x2143f8
// body: available
// range: 0x2143f8-0x2147eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002143f8(BIO *param_1,uchar *param_2,uint param_3)

{
  int *out;
  int iVar1;
  uint inl;
  uint uVar2;
  int iVar3;
  int extraout_w0;
  int iVar4;
  int *outl;
  BIO *b;
  char *pcVar5;
  int extraout_w1;
  undefined8 uVar6;
  
  outl = (int *)BIO_get_data();
  b = BIO_next(param_1);
  if (outl == (int *)0x0 || b == (BIO *)0x0) {
    return 0;
  }
  BIO_clear_flags(param_1,0xf);
  if (outl[4] != 1) {
    outl[4] = 1;
    outl[0] = 0;
    outl[1] = 0;
    outl[2] = 0;
    EVP_EncodeInit(*(EVP_ENCODE_CTX **)(outl + 8));
  }
  iVar1 = outl[1];
  if (iVar1 < 0x5de) goto LAB_00214494;
  pcVar5 = "assertion failed: ctx->buf_off < (int)sizeof(ctx->buf)";
  uVar6 = 0x15f;
LAB_00214490:
  do {
    while( true ) {
      OPENSSL_die(pcVar5,"crypto/evp/bio_b64.c",uVar6);
      iVar1 = extraout_w1;
LAB_00214494:
      iVar3 = *outl;
      if (0x5de < iVar3) break;
      iVar4 = iVar3 - iVar1;
      if (iVar3 < iVar1) {
        uVar6 = 0x161;
LAB_002144c8:
        pcVar5 = "assertion failed: ctx->buf_len >= ctx->buf_off";
      }
      else {
LAB_0021458c:
        if (iVar4 < 1) goto code_r0x00214594;
        iVar1 = BIO_write(b,(void *)((long)outl + (long)outl[1] + 0x28),iVar4);
        if (iVar1 < 1) {
          BIO_copy_next_retry(param_1);
          return iVar1;
        }
        if (iVar4 < iVar1) {
          uVar6 = 0x169;
LAB_00214534:
          pcVar5 = "assertion failed: i <= n";
        }
        else {
          iVar3 = iVar1 + outl[1];
          outl[1] = iVar3;
          if (iVar3 < 0x5df) {
            if (*outl < iVar3) {
              uVar6 = 0x16c;
              goto LAB_002144c8;
            }
            iVar4 = iVar4 - iVar1;
            goto LAB_0021458c;
          }
          uVar6 = 0x16b;
LAB_00214560:
          pcVar5 = "assertion failed: ctx->buf_off <= (int)sizeof(ctx->buf)";
        }
      }
    }
    uVar6 = 0x160;
LAB_002144a4:
    pcVar5 = "assertion failed: ctx->buf_len <= (int)sizeof(ctx->buf)";
  } while( true );
code_r0x00214594:
  outl[0] = 0;
  outl[1] = 0;
  if (param_2 == (uchar *)0x0 || (int)param_3 < 1) {
    return 0;
  }
  out = outl + 10;
  iVar1 = 0;
  do {
    inl = param_3;
    if (0x400 < (int)param_3) {
      inl = 0x400;
    }
    uVar2 = BIO_test_flags(param_1,-1);
    if ((uVar2 & 0x100) == 0) {
      EVP_EncodeUpdate(*(EVP_ENCODE_CTX **)(outl + 8),(uchar *)out,outl,param_2,inl);
      if (extraout_w0 == 0) {
        if (iVar1 == 0) {
          iVar1 = -1;
        }
        return iVar1;
      }
      if (0x5de < *outl) {
        uVar6 = 0x1a5;
        goto LAB_002144a4;
      }
      if (*outl < outl[1]) {
        uVar6 = 0x1a6;
        goto LAB_002144c8;
      }
LAB_00214750:
      iVar1 = iVar1 + inl;
    }
    else {
      iVar3 = outl[2];
      if (iVar3 < 1) {
        if ((int)param_3 < 3) {
          memcpy((void *)((long)outl + 0x606),param_2,(long)(int)inl);
          outl[2] = inl;
          return iVar1 + inl;
        }
        inl = (inl / 3) * 3;
        iVar3 = EVP_EncodeBlock((uchar *)out,param_2,inl);
        *outl = iVar3;
        if (iVar3 < 0x5df) {
          if (outl[1] <= iVar3) goto LAB_00214750;
          uVar6 = 0x19d;
          goto LAB_002144c8;
        }
        uVar6 = 0x19c;
        goto LAB_002144a4;
      }
      if (3 < iVar3) {
        pcVar5 = "assertion failed: ctx->tmp_len <= 3";
        uVar6 = 0x17b;
        goto LAB_00214490;
      }
      inl = 3 - iVar3;
      if ((int)param_3 < (int)inl) {
        inl = 1;
      }
      iVar1 = iVar1 + inl;
      memcpy((void *)((long)outl + (long)iVar3 + 0x606),param_2,(long)(int)inl);
      iVar3 = inl + outl[2];
      outl[2] = iVar3;
      if (iVar3 < 3) {
        return iVar1;
      }
      iVar3 = EVP_EncodeBlock((uchar *)out,(uchar *)((long)outl + 0x606),iVar3);
      *outl = iVar3;
      if (0x5de < iVar3) {
        uVar6 = 0x18a;
        goto LAB_002144a4;
      }
      if (iVar3 < outl[1]) {
        uVar6 = 0x18b;
        goto LAB_002144c8;
      }
      outl[2] = 0;
    }
    iVar3 = *outl;
    param_2 = param_2 + (int)inl;
    outl[1] = 0;
    while (0 < iVar3) {
      iVar4 = BIO_write(b,(void *)((long)outl + (long)outl[1] + 0x28),iVar3);
      if (iVar4 < 1) {
        BIO_copy_next_retry(param_1);
        if (iVar1 == 0) {
          iVar1 = iVar4;
        }
        return iVar1;
      }
      if (iVar3 < iVar4) {
        uVar6 = 0x1b4;
        goto LAB_00214534;
      }
      iVar3 = iVar3 - iVar4;
      iVar4 = iVar4 + outl[1];
      outl[1] = iVar4;
      if (0x5de < iVar4) {
        uVar6 = 0x1b7;
        goto LAB_00214560;
      }
      if (*outl < iVar4) {
        uVar6 = 0x1b8;
        goto LAB_002144c8;
      }
    }
    outl[0] = 0;
    outl[1] = 0;
    param_3 = param_3 - inl;
    if ((int)param_3 < 1) {
      return iVar1;
    }
  } while( true );
}

