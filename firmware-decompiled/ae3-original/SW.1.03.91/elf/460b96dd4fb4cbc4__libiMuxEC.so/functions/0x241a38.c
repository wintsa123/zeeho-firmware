// 功能：功能未能确认；可见对 ERR_put_error、OpenSSLDie 的调用。
// rea decompile_all
// name: EVP_EncryptFinal_ex
// address: 0x241a38
// body: available
// range: 0x241a38-0x241bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_EncryptFinal_ex(EVP_CIPHER_CTX *ctx,uchar *out,int *outl)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  EVP_CIPHER *pEVar5;
  
  if (ctx->encrypt == 0) {
    ERR_put_error(6,0x7f,0x94,"evp_enc.c",0x19a);
    return 0;
  }
  pEVar5 = ctx->cipher;
  if (((uint)pEVar5->flags >> 0x14 & 1) != 0) {
    iVar4 = (*pEVar5->do_cipher)(ctx,out,(uchar *)0x0,0);
    if (iVar4 < 0) {
      return 0;
    }
    *outl = iVar4;
    return 1;
  }
  uVar1 = pEVar5->block_size;
  if (uVar1 < 0x21) {
    if (uVar1 == 1) goto LAB_00241b54;
  }
  else {
    OpenSSLDie("evp_enc.c",0x1a8,"b <= sizeof(ctx->buf)");
  }
  uVar2 = ctx->buf_len;
  if (((uint)ctx->flags >> 8 & 1) == 0) {
    uVar3 = uVar1 - uVar2;
    if (uVar2 <= uVar1 && uVar3 != 0) {
      memset(ctx->buf + uVar2,uVar3 & 0xff,(ulong)(uVar3 - 1) + 1);
    }
    iVar4 = (*ctx->cipher->do_cipher)(ctx,out,ctx->buf,(size_t)uVar1);
    if (iVar4 == 0) {
      return 0;
    }
    *outl = uVar1;
    return iVar4;
  }
  if (uVar2 != 0) {
    ERR_put_error(6,0x7f,0x8a,"evp_enc.c",0x1b1);
    return 0;
  }
LAB_00241b54:
  *outl = 0;
  return 1;
}

