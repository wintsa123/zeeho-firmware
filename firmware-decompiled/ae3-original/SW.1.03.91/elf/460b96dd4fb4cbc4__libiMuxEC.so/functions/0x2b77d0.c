// 功能：功能未能确认；可见对 OpenSSLDie、memcpy 的调用。
// rea decompile_all
// name: EVP_EncodeUpdate
// address: 0x2b77d0
// body: available
// range: 0x2b77d0-0x2b79d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void EVP_EncodeUpdate(EVP_ENCODE_CTX *ctx,uchar *out,int *outl,uchar *in,int inl)

{
  uchar *puVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  
  *outl = 0;
  if (inl < 1) {
    return;
  }
  if (ctx->length < 0x51) {
    iVar2 = ctx->num;
    iVar3 = ctx->length - iVar2;
  }
  else {
    OpenSSLDie("encode.c",0xa0,"ctx->length <= (int)sizeof(ctx->enc_data)");
    iVar2 = ctx->num;
    iVar3 = ctx->length - iVar2;
  }
  if (inl < iVar3) {
    memcpy(ctx->enc_data + iVar2,in,(long)inl);
    ctx->num = ctx->num + inl;
    return;
  }
  uVar4 = 0;
  if (iVar2 != 0) {
    memcpy(ctx->enc_data + iVar2,in,(long)iVar3);
    inl = inl - iVar3;
    in = in + iVar3;
    iVar2 = EVP_EncodeBlock(out,ctx->enc_data,ctx->length);
    ctx->num = 0;
    (out + iVar2)[0] = '\n';
    (out + iVar2)[1] = '\0';
    iVar3 = ctx->length;
    uVar4 = (ulong)(iVar2 + 1);
    if (inl < iVar3) {
LAB_002b7888:
      if (uVar4 < 0x80000000) {
        if (inl != 0) {
          memcpy(ctx->enc_data,in,(long)inl);
        }
        ctx->num = inl;
        *outl = (int)uVar4;
        return;
      }
      goto LAB_002b7930;
    }
    if (0x7fffffff < uVar4) goto LAB_002b7930;
    out = out + (long)iVar2 + 1;
  }
  do {
    iVar2 = EVP_EncodeBlock(out,in,iVar3);
    puVar1 = out + iVar2;
    iVar3 = ctx->length;
    out = puVar1 + 1;
    uVar4 = uVar4 + (long)(iVar2 + 1);
    puVar1[0] = '\n';
    puVar1[1] = '\0';
    inl = inl - iVar3;
    in = in + iVar3;
    iVar3 = ctx->length;
    if (inl < iVar3) goto LAB_002b7888;
  } while (uVar4 < 0x80000000);
LAB_002b7930:
  *outl = 0;
  return;
}

