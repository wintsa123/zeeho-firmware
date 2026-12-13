// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_test_flags、OPENSSL_die 的调用。
// rea decompile_all
// name: EVP_EncryptUpdate
// address: 0x2208d4
// body: available
// range: 0x2208d4-0x220b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_EncryptUpdate(EVP_CIPHER_CTX *ctx,uchar *out,int *outl,uchar *in,int inl)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = EVP_CIPHER_CTX_test_flags(ctx,0x2000);
  if (iVar3 == 0) {
    iVar3 = inl;
  }
  else {
    iVar3 = (inl + 7) / 8;
  }
  iVar4 = ctx->cipher->block_size;
  if (((uint)ctx->cipher->flags >> 0x14 & 1) == 0) {
    if (inl < 1) {
      *outl = 0;
      return (uint)(inl == 0);
    }
    iVar3 = FUN_002208ac(out + ctx->buf_len,in,iVar3);
    if (iVar3 == 0) {
      iVar3 = ctx->buf_len;
      if (iVar3 == 0) {
        if ((inl & ctx->block_mask) == 0) {
          iVar3 = (*ctx->cipher->do_cipher)(ctx,out,in,(long)inl);
          if (iVar3 == 0) {
            *outl = 0;
            return 0;
          }
          *outl = inl;
          return 1;
        }
        while (0x20 < iVar4) {
LAB_00220b0c:
          OPENSSL_die("assertion failed: bl <= (int)sizeof(ctx->buf)","crypto/evp/evp_enc.c",0x155);
        }
        *outl = 0;
      }
      else {
        if (0x20 < iVar4) goto LAB_00220b0c;
        iVar2 = iVar4 - iVar3;
        if (inl < iVar2) {
          memcpy(ctx->buf + iVar3,in,(long)inl);
          ctx->buf_len = ctx->buf_len + inl;
          *outl = 0;
          return 1;
        }
        memcpy(ctx->buf + iVar3,in,(long)iVar2);
        iVar3 = (*ctx->cipher->do_cipher)(ctx,out,ctx->buf,(long)iVar4);
        if (iVar3 == 0) {
          return 0;
        }
        inl = inl - iVar2;
        in = in + iVar2;
        out = out + iVar4;
        *outl = iVar4;
      }
      uVar1 = iVar4 - 1U & inl;
      iVar3 = inl - uVar1;
      if (0 < iVar3) {
        iVar4 = (*ctx->cipher->do_cipher)(ctx,out,in,(long)iVar3);
        if (iVar4 == 0) {
          return 0;
        }
        *outl = *outl + iVar3;
      }
      if (uVar1 != 0) {
        memcpy(ctx->buf,in + iVar3,(long)(int)uVar1);
      }
      ctx->buf_len = uVar1;
      return 1;
    }
    iVar3 = 0x147;
  }
  else {
    if ((iVar4 != 1) || (iVar3 = FUN_002208ac(out,in,iVar3), iVar3 == 0)) {
      iVar3 = (*ctx->cipher->do_cipher)(ctx,out,in,(long)inl);
      if (iVar3 < 0) {
        return 0;
      }
      *outl = iVar3;
      return 1;
    }
    iVar3 = 0x136;
  }
  ERR_put_error(6,0xa7,0xa2,"crypto/evp/evp_enc.c",iVar3);
  return 0;
}

