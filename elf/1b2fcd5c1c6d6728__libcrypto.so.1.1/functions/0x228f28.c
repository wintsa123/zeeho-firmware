// 功能：功能未能确认；可见对 EVP_MD_CTX_copy_ex、EVP_MD_block_size 的调用。
// rea decompile_all
// name: HMAC_Init_ex
// address: 0x228f28
// body: available
// range: 0x228f28-0x229123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int HMAC_Init_ex(HMAC_CTX *ctx,void *key,int len,EVP_MD *md,ENGINE *impl)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  EVP_MD *md_00;
  EVP_MD_CTX *pEVar5;
  byte local_90 [144];
  
  md_00 = ctx->md;
  if (md == (EVP_MD *)0x0) {
    if (md_00 == (EVP_MD *)0x0) {
      return 0;
    }
    if (key != (void *)0x0) goto LAB_00228ff0;
    bVar1 = false;
LAB_0022910c:
    iVar2 = EVP_MD_CTX_copy_ex((EVP_MD_CTX *)(ctx->md_ctx).digest,(EVP_MD_CTX *)(ctx->md_ctx).engine
                              );
    uVar4 = (uint)(iVar2 != 0);
    if (!bVar1) {
      return uVar4;
    }
  }
  else {
    if ((md != md_00) && ((key != (void *)0x0 && len < 0) != (key == (void *)0x0))) {
      return 0;
    }
    ctx->md = md;
    md_00 = md;
    if (key != (void *)0x0) {
LAB_00228ff0:
      iVar2 = EVP_MD_block_size(md_00);
      if (0x90 < iVar2) {
        return 0;
      }
      if (iVar2 < len) {
        iVar2 = EVP_DigestInit_ex((EVP_MD_CTX *)(ctx->md_ctx).digest,md_00,impl);
        if (iVar2 == 0) {
          return 0;
        }
        iVar2 = EVP_DigestUpdate((EVP_MD_CTX *)(ctx->md_ctx).digest,key,(long)len);
        if (iVar2 == 0) {
          return 0;
        }
        iVar2 = EVP_DigestFinal_ex((EVP_MD_CTX *)(ctx->md_ctx).digest,
                                   (uchar *)((long)&(ctx->md_ctx).md_data + 4),
                                   (uint *)&(ctx->md_ctx).md_data);
        if (iVar2 == 0) {
          return 0;
        }
      }
      else {
        if (0x90 < (uint)len) {
          return 0;
        }
        memcpy((void *)((long)&(ctx->md_ctx).md_data + 4),key,(long)len);
        *(int *)&(ctx->md_ctx).md_data = len;
      }
      uVar4 = *(uint *)&(ctx->md_ctx).md_data;
      if (uVar4 != 0x90) {
        memset(ctx->key + ((ulong)uVar4 - 0x78),0,(ulong)(0x90 - uVar4));
      }
    }
    lVar3 = 0;
    do {
      local_90[lVar3] = ctx->key[lVar3 + -0x78] ^ 0x36;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x90);
    iVar2 = EVP_DigestInit_ex((EVP_MD_CTX *)(ctx->md_ctx).engine,md_00,impl);
    if (iVar2 != 0) {
      pEVar5 = (EVP_MD_CTX *)(ctx->md_ctx).engine;
      iVar2 = EVP_MD_block_size(md_00);
      iVar2 = EVP_DigestUpdate(pEVar5,local_90,(long)iVar2);
      if (iVar2 != 0) {
        lVar3 = 0;
        do {
          local_90[lVar3] = ctx->key[lVar3 + -0x78] ^ 0x5c;
          lVar3 = lVar3 + 1;
        } while (lVar3 != 0x90);
        iVar2 = EVP_DigestInit_ex((EVP_MD_CTX *)(ctx->md_ctx).flags,md_00,impl);
        if (iVar2 != 0) {
          pEVar5 = (EVP_MD_CTX *)(ctx->md_ctx).flags;
          iVar2 = EVP_MD_block_size(md_00);
          iVar2 = EVP_DigestUpdate(pEVar5,local_90,(long)iVar2);
          if (iVar2 != 0) {
            bVar1 = true;
            goto LAB_0022910c;
          }
        }
      }
    }
    uVar4 = 0;
  }
  OPENSSL_cleanse(local_90,0x90);
  return uVar4;
}

