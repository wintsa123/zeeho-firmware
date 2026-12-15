// 功能：功能未能确认；可见对 BIO_get_data、BIO_next 的调用。
// rea decompile_all
// name: FUN_002147ec
// address: 0x2147ec
// body: available
// range: 0x2147ec-0x214a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2148cc to 0x19421c BIO_ctrl (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002147ec(BIO *param_1,int param_2,long param_3,void *param_4)

{
  uint uVar1;
  int iVar2;
  int *outl;
  BIO *bp;
  long lVar3;
  int extraout_w1;
  int iVar4;
  undefined8 uVar5;
  
  outl = (int *)BIO_get_data();
  bp = BIO_next(param_1);
  if (outl == (int *)0x0 || bp == (BIO *)0x0) {
    return 0;
  }
  if (param_2 == 0xb) {
LAB_00214844:
    do {
      if (*outl == outl[1]) {
        uVar1 = BIO_test_flags(param_1,-1);
        if ((uVar1 & 0x100) == 0) {
          if ((outl[4] != 0) && (iVar2 = EVP_ENCODE_CTX_num(*(undefined8 *)(outl + 8)), iVar2 != 0))
          {
            outl[1] = 0;
            EVP_EncodeFinal(*(EVP_ENCODE_CTX **)(outl + 8),(uchar *)(outl + 10),outl);
            goto LAB_00214844;
          }
        }
        else if (outl[2] != 0) {
          iVar2 = EVP_EncodeBlock((uchar *)(outl + 10),(uchar *)((long)outl + 0x606),outl[2]);
          *outl = iVar2;
          outl[1] = 0;
          outl[2] = 0;
          goto LAB_00214844;
        }
        param_2 = 0xb;
        goto LAB_002148b8;
      }
      iVar2 = FUN_002143f8(param_1,0,0);
    } while (-1 < iVar2);
    goto LAB_00214934;
  }
  if (param_2 < 0xc) {
    if (param_2 == 2) {
      if (outl[6] < 1) {
        return 1;
      }
      goto LAB_002148b8;
    }
    if (param_2 != 10) {
      if (param_2 == 1) {
        outl[4] = 0;
        outl[5] = 1;
        outl[6] = 1;
      }
      goto LAB_002148b8;
    }
    if (outl[1] <= *outl) {
      iVar2 = *outl - outl[1];
      if (iVar2 != 0) {
        return (long)iVar2;
      }
      goto LAB_002148b8;
    }
    uVar5 = 0x1e3;
LAB_00214918:
    iVar2 = OPENSSL_die("assertion failed: ctx->buf_len >= ctx->buf_off","crypto/evp/bio_b64.c",
                        uVar5);
    iVar4 = extraout_w1;
  }
  else {
    if (param_2 != 0xd) {
      if (param_2 < 0xd) {
        return 1;
      }
      if (param_2 == 0x65) {
        BIO_clear_flags(param_1,0xf);
        lVar3 = BIO_ctrl(bp,0x65,param_3,param_4);
        BIO_copy_next_retry(param_1);
        return lVar3;
      }
      goto LAB_002148b8;
    }
    iVar2 = *outl;
    iVar4 = outl[1];
    if (iVar2 < iVar4) {
      uVar5 = 0x1da;
      goto LAB_00214918;
    }
  }
  iVar2 = iVar2 - iVar4;
  if (iVar2 == 0) {
    if ((outl[4] != 0) && (iVar2 = EVP_ENCODE_CTX_num(*(undefined8 *)(outl + 8)), iVar2 != 0)) {
      return 1;
    }
    param_2 = 0xd;
LAB_002148b8:
    lVar3 = BIO_ctrl(bp,param_2,param_3,param_4);
    return lVar3;
  }
LAB_00214934:
  return (long)iVar2;
}

