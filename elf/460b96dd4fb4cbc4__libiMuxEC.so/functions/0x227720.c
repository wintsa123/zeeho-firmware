// 功能：功能未能确认；可见对 EVP_MD_block_size、EVP_DigestInit_ex 的调用。
// rea decompile_all
// name: HMAC_Init_ex
// address: 0x227720
// body: available
// range: 0x227720-0x2279ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int HMAC_Init_ex(HMAC_CTX *ctx,void *key,int len,EVP_MD *md,ENGINE *impl)

{
  EVP_MD_CTX *ctx_00;
  int iVar1;
  EVP_MD *md_00;
  ulong local_80;
  ulong uStack_78;
  ulong local_70;
  ulong uStack_68;
  ulong local_60;
  ulong uStack_58;
  ulong local_50;
  ulong uStack_48;
  ulong local_40;
  ulong uStack_38;
  ulong local_30;
  ulong uStack_28;
  ulong local_20;
  ulong uStack_18;
  ulong local_10;
  ulong uStack_8;
  
  md_00 = ctx->md;
  if (md == (EVP_MD *)0x0) {
    if (md_00 == (EVP_MD *)0x0) {
      return 0;
    }
    if (key == (void *)0x0) goto LAB_002279c0;
LAB_002278fc:
    iVar1 = EVP_MD_block_size(md_00);
    md = md_00;
joined_r0x00227778:
    if (iVar1 < 0x81) {
      if (len <= iVar1) goto LAB_00227784;
LAB_00227934:
      ctx_00 = &ctx->md_ctx;
      iVar1 = EVP_DigestInit_ex(ctx_00,md,impl);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = EVP_DigestUpdate(ctx_00,key,(long)len);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = EVP_DigestFinal_ex(ctx_00,ctx->key,&ctx->key_length);
      if (iVar1 == 0) {
        return 0;
      }
      len = ctx->key_length;
    }
    else {
      OpenSSLDie("hmac.c",0x74,"j <= (int)sizeof(ctx->key)");
      if (iVar1 < len) goto LAB_00227934;
LAB_00227784:
      if (0x80 < (uint)len) {
        return 0;
      }
      memcpy(ctx->key,key,(long)len);
      ctx->key_length = len;
    }
    if (len != 0x80) {
      memset(ctx->key + (uint)len,0,(ulong)(0x80 - len));
    }
  }
  else {
    if (md != md_00) {
      if ((key != (void *)0x0 && len < 0) != (key == (void *)0x0)) {
        return 0;
      }
      ctx->md = md;
      iVar1 = EVP_MD_block_size(md);
      goto joined_r0x00227778;
    }
    md_00 = md;
    if (key != (void *)0x0) goto LAB_002278fc;
  }
  local_80 = *(ulong *)ctx->key ^ 0x3636363636363636;
  uStack_78 = *(ulong *)(ctx->key + 8) ^ 0x3636363636363636;
  local_70 = *(ulong *)(ctx->key + 0x10) ^ 0x3636363636363636;
  uStack_68 = *(ulong *)(ctx->key + 0x18) ^ 0x3636363636363636;
  local_60 = *(ulong *)(ctx->key + 0x20) ^ 0x3636363636363636;
  uStack_58 = *(ulong *)(ctx->key + 0x28) ^ 0x3636363636363636;
  local_50 = *(ulong *)(ctx->key + 0x30) ^ 0x3636363636363636;
  uStack_48 = *(ulong *)(ctx->key + 0x38) ^ 0x3636363636363636;
  local_40 = *(ulong *)(ctx->key + 0x40) ^ 0x3636363636363636;
  uStack_38 = *(ulong *)(ctx->key + 0x48) ^ 0x3636363636363636;
  local_30 = *(ulong *)(ctx->key + 0x50) ^ 0x3636363636363636;
  uStack_28 = *(ulong *)(ctx->key + 0x58) ^ 0x3636363636363636;
  local_20 = *(ulong *)(ctx->key + 0x60) ^ 0x3636363636363636;
  uStack_18 = *(ulong *)(ctx->key + 0x68) ^ 0x3636363636363636;
  uStack_8 = *(ulong *)(ctx->key + 0x78) ^ 0x3636363636363636;
  local_10 = *(ulong *)(ctx->key + 0x70) ^ 0x3636363636363636;
  iVar1 = EVP_DigestInit_ex(&ctx->i_ctx,md,impl);
  if (iVar1 != 0) {
    iVar1 = EVP_MD_block_size(md);
    iVar1 = EVP_DigestUpdate(&ctx->i_ctx,&local_80,(long)iVar1);
    if (iVar1 != 0) {
      local_80 = *(ulong *)ctx->key ^ 0x5c5c5c5c5c5c5c5c;
      uStack_78 = *(ulong *)(ctx->key + 8) ^ 0x5c5c5c5c5c5c5c5c;
      local_70 = *(ulong *)(ctx->key + 0x10) ^ 0x5c5c5c5c5c5c5c5c;
      uStack_68 = *(ulong *)(ctx->key + 0x18) ^ 0x5c5c5c5c5c5c5c5c;
      local_60 = *(ulong *)(ctx->key + 0x20) ^ 0x5c5c5c5c5c5c5c5c;
      uStack_58 = *(ulong *)(ctx->key + 0x28) ^ 0x5c5c5c5c5c5c5c5c;
      local_50 = *(ulong *)(ctx->key + 0x30) ^ 0x5c5c5c5c5c5c5c5c;
      uStack_48 = *(ulong *)(ctx->key + 0x38) ^ 0x5c5c5c5c5c5c5c5c;
      local_40 = *(ulong *)(ctx->key + 0x40) ^ 0x5c5c5c5c5c5c5c5c;
      uStack_38 = *(ulong *)(ctx->key + 0x48) ^ 0x5c5c5c5c5c5c5c5c;
      local_30 = *(ulong *)(ctx->key + 0x50) ^ 0x5c5c5c5c5c5c5c5c;
      uStack_28 = *(ulong *)(ctx->key + 0x58) ^ 0x5c5c5c5c5c5c5c5c;
      local_20 = *(ulong *)(ctx->key + 0x60) ^ 0x5c5c5c5c5c5c5c5c;
      uStack_18 = *(ulong *)(ctx->key + 0x68) ^ 0x5c5c5c5c5c5c5c5c;
      uStack_8 = *(ulong *)(ctx->key + 0x78) ^ 0x5c5c5c5c5c5c5c5c;
      local_10 = *(ulong *)(ctx->key + 0x70) ^ 0x5c5c5c5c5c5c5c5c;
      iVar1 = EVP_DigestInit_ex(&ctx->o_ctx,md,impl);
      if (iVar1 != 0) {
        iVar1 = EVP_MD_block_size(md);
        iVar1 = EVP_DigestUpdate(&ctx->o_ctx,&local_80,(long)iVar1);
        if (iVar1 != 0) {
LAB_002279c0:
          iVar1 = EVP_MD_CTX_copy_ex(&ctx->md_ctx,&ctx->i_ctx);
          return (int)(iVar1 != 0);
        }
      }
    }
  }
  return 0;
}

