// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_test_flags、EVP_EncryptUpdate 的调用。
// rea decompile_all
// name: EVP_DecryptUpdate
// address: 0x220c3c
// body: available
// range: 0x220c3c-0x220e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x220d64 to 0x2208d4 EVP_EncryptUpdate (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_DecryptUpdate(EVP_CIPHER_CTX *ctx,uchar *out,int *outl,uchar *in,int inl)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uchar *out_00;
  
  uVar1 = ctx->cipher->block_size;
  iVar2 = EVP_CIPHER_CTX_test_flags(ctx,0x2000);
  if (iVar2 == 0) {
    iVar2 = inl;
  }
  else {
    iVar2 = (inl + 7) / 8;
  }
  if (((uint)ctx->cipher->flags >> 0x14 & 1) == 0) {
    if (inl < 1) {
      *outl = 0;
      return (uint)(inl == 0);
    }
    if (((uint)ctx->flags >> 8 & 1) != 0) {
      iVar2 = EVP_EncryptUpdate(ctx,out,outl,in,inl);
      return iVar2;
    }
    if (0x20 < uVar1) {
      OPENSSL_die("assertion failed: b <= sizeof(ctx->final)","crypto/evp/evp_enc.c",0x1c9);
    }
    iVar2 = 0;
    out_00 = out;
    if (ctx->final_used != 0) {
      if ((out == in) || (iVar2 = FUN_002208ac(out,in,uVar1), iVar2 != 0)) {
        iVar2 = 0x1cf;
        goto LAB_00220cb0;
      }
      out_00 = out + uVar1;
      iVar2 = 1;
      memcpy(out,ctx->final,(ulong)uVar1);
    }
    iVar3 = EVP_EncryptUpdate(ctx,out_00,outl,in,inl);
    if (iVar3 == 0) {
      return 0;
    }
    if ((uVar1 < 2) || (ctx->buf_len != 0)) {
      ctx->final_used = 0;
    }
    else {
      *outl = *outl - uVar1;
      ctx->final_used = 1;
      memcpy(ctx->final,out_00 + *outl,(ulong)uVar1);
    }
    if (iVar2 != 0) {
      *outl = *outl + uVar1;
      return iVar2;
    }
LAB_00220d04:
    iVar2 = 1;
  }
  else {
    if ((uVar1 == 1) && (iVar2 = FUN_002208ac(out,in,iVar2), iVar2 != 0)) {
      iVar2 = 0x1b4;
LAB_00220cb0:
      ERR_put_error(6,0xa6,0xa2,"crypto/evp/evp_enc.c",iVar2);
    }
    else {
      iVar2 = (*ctx->cipher->do_cipher)(ctx,out,in,(long)inl);
      if (-1 < iVar2) {
        *outl = iVar2;
        goto LAB_00220d04;
      }
      *outl = 0;
    }
    iVar2 = 0;
  }
  return iVar2;
}

