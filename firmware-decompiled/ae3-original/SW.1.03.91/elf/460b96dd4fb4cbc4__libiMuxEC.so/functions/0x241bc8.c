// 功能：功能未能确认；可见对 ERR_put_error、OpenSSLDie 的调用。
// rea decompile_all
// name: EVP_DecryptUpdate
// address: 0x241bc8
// body: available
// range: 0x241bc8-0x241da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x241d18 to 0x2414d8 FUN_002414d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_DecryptUpdate(EVP_CIPHER_CTX *ctx,uchar *out,int *outl,uchar *in,int inl)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  EVP_CIPHER *pEVar4;
  uint uVar5;
  uchar *puVar6;
  uint uVar7;
  
  if (ctx->encrypt != 0) {
    ERR_put_error(6,0xb5,0x94,"evp_enc.c",0x1cb);
    return 0;
  }
  pEVar4 = ctx->cipher;
  if (((uint)pEVar4->flags >> 0x14 & 1) == 0) {
    if (inl < 1) {
      uVar5 = (uint)(inl == 0);
      *outl = 0;
    }
    else {
      if (((uint)ctx->flags >> 8 & 1) != 0) {
        iVar3 = FUN_002414d8();
        return iVar3;
      }
      uVar2 = pEVar4->block_size;
      if (0x20 < uVar2) {
        OpenSSLDie("evp_enc.c",0x1e2,"b <= sizeof(ctx->final)");
      }
      bVar1 = ctx->final_used != 0;
      puVar6 = out;
      if (bVar1) {
        puVar6 = out + uVar2;
        memcpy(out,ctx->final,(ulong)uVar2);
      }
      uVar7 = (uint)bVar1;
      iVar3 = FUN_002414d8(ctx,puVar6,outl,in,inl);
      uVar5 = 0;
      if (iVar3 != 0) {
        if ((uVar2 < 2) || (ctx->buf_len != 0)) {
          ctx->final_used = 0;
        }
        else {
          *outl = *outl - uVar2;
          ctx->final_used = 1;
          memcpy(ctx->final,puVar6 + *outl,(ulong)uVar2);
        }
        uVar5 = 1;
        if (uVar7 != 0) {
          *outl = *outl + uVar2;
          uVar5 = uVar7;
        }
      }
    }
  }
  else {
    iVar3 = (*pEVar4->do_cipher)(ctx,out,in,(long)inl);
    if (iVar3 < 0) {
      *outl = 0;
      return 0;
    }
    *outl = iVar3;
    uVar5 = 1;
  }
  return uVar5;
}

