// 功能：功能未能确认；可见对 BIO_test_flags、EVP_EncodeBlock 的调用。
// rea decompile_all
// name: FUN_002e4a48
// address: 0x2e4a48
// body: available
// range: 0x2e4a48-0x2e4ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e4b04 to 0x18f2d0 BIO_ctrl (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2e4b78 to 0x18f2d0 BIO_ctrl (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002e4a48(BIO *param_1,int param_2,long param_3,void *param_4)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  BIO *pBVar4;
  int *outl;
  int iVar5;
  
  outl = param_1->ptr;
  if (param_2 == 0xb) {
    iVar1 = *outl;
    iVar5 = outl[1];
    while( true ) {
      while( true ) {
        if (iVar1 != iVar5) {
          do {
            iVar1 = FUN_002e44e0(param_1,0,0);
            if (iVar1 < 0) {
              return (long)iVar1;
            }
          } while (*outl != outl[1]);
        }
        uVar2 = BIO_test_flags(param_1,-1);
        if ((uVar2 & 0x100) == 0) break;
        if (outl[2] == 0) goto LAB_002e4c8c;
        iVar1 = EVP_EncodeBlock((uchar *)(outl + 0x1f),(uchar *)((long)outl + 0x65a),outl[2]);
        *outl = iVar1;
        iVar5 = 0;
        outl[1] = 0;
        outl[2] = 0;
      }
      if ((outl[4] == 0) || (outl[7] == 0)) break;
      outl[1] = 0;
      EVP_EncodeFinal((EVP_ENCODE_CTX *)(outl + 7),(uchar *)(outl + 0x1f),outl);
      iVar1 = *outl;
      iVar5 = outl[1];
    }
LAB_002e4c8c:
    param_2 = 0xb;
    pBVar4 = param_1->next_bio;
    goto LAB_002e4af4;
  }
  if (param_2 < 0xc) {
    if (param_2 == 2) {
      if (outl[6] < 1) {
        return 1;
      }
      pBVar4 = param_1->next_bio;
      goto LAB_002e4af4;
    }
    if (param_2 == 10) {
      iVar1 = *outl;
      iVar5 = outl[1];
      if (iVar1 < iVar5) {
        OpenSSLDie("bio_b64.c",0x201,"ctx->buf_len >= ctx->buf_off");
        iVar1 = *outl;
        iVar5 = outl[1];
      }
      if (0 < (long)(iVar1 - iVar5)) {
        return (long)(iVar1 - iVar5);
      }
      param_2 = 10;
      pBVar4 = param_1->next_bio;
      goto LAB_002e4af4;
    }
    if (param_2 == 1) {
      pBVar4 = param_1->next_bio;
      outl[6] = 1;
      outl[4] = 0;
      outl[5] = 1;
      lVar3 = BIO_ctrl(pBVar4,1,param_3,param_4);
      return lVar3;
    }
  }
  else {
    if (param_2 == 0xd) {
      iVar1 = *outl;
      iVar5 = outl[1];
      if (iVar1 < iVar5) {
        OpenSSLDie("bio_b64.c",0x1f8,"ctx->buf_len >= ctx->buf_off");
        iVar1 = *outl;
        iVar5 = outl[1];
      }
      lVar3 = (long)(iVar1 - iVar5);
      if (lVar3 == 0) {
        if ((outl[4] != 0) && (outl[7] != 0)) {
          return 1;
        }
      }
      else if (0 < lVar3) {
        return lVar3;
      }
      param_2 = 0xd;
      pBVar4 = param_1->next_bio;
      goto LAB_002e4af4;
    }
    if (param_2 < 0xd) {
      return 1;
    }
    if (param_2 == 0x65) {
      BIO_clear_flags(param_1,0xf);
      lVar3 = BIO_ctrl(param_1->next_bio,0x65,param_3,param_4);
      BIO_copy_next_retry(param_1);
      return lVar3;
    }
  }
  pBVar4 = param_1->next_bio;
LAB_002e4af4:
  lVar3 = BIO_ctrl(pBVar4,param_2,param_3,param_4);
  return lVar3;
}

