// 功能：功能未能确认；可见对 OPENSSL_die、ERR_put_error 的调用。
// rea decompile_all
// name: EVP_EncryptFinal_ex
// address: 0x220b34
// body: available
// range: 0x220b34-0x220c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_EncryptFinal_ex(EVP_CIPHER_CTX *ctx,uchar *out,int *outl)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  EVP_CIPHER_CTX *ctx_00;
  long lVar4;
  EVP_CIPHER *pEVar5;
  undefined1 auVar6 [16];
  
  auVar6._8_8_ = out;
  auVar6._0_8_ = ctx;
  pEVar5 = ctx->cipher;
  if (((uint)pEVar5->flags >> 0x14 & 1) == 0) {
    uVar1 = pEVar5->block_size;
    if (0x20 < uVar1) {
      pEVar5 = (EVP_CIPHER *)0x18c;
      auVar6 = OPENSSL_die("assertion failed: b <= sizeof(ctx->buf)","crypto/evp/evp_enc.c");
    }
    ctx_00 = auVar6._0_8_;
    if (uVar1 != 1) {
      uVar2 = ctx_00->buf_len;
      if (((uint)ctx_00->flags >> 8 & 1) == 0) {
        for (lVar4 = 0; uVar2 + (int)lVar4 < uVar1; lVar4 = lVar4 + 1) {
          ctx_00->buf[(ulong)uVar2 + lVar4] = (char)uVar1 - (char)uVar2;
        }
        iVar3 = (*pEVar5->do_cipher)(ctx_00,auVar6._8_8_,ctx_00->buf,(size_t)uVar1);
        if (iVar3 == 0) {
          return 0;
        }
        *outl = uVar1;
        return iVar3;
      }
      if (uVar2 != 0) {
        ERR_put_error(6,0x7f,0x8a,"crypto/evp/evp_enc.c",0x195);
        return 0;
      }
    }
    *outl = 0;
  }
  else {
    iVar3 = (*pEVar5->do_cipher)(ctx,out,(uchar *)0x0,0);
    if (iVar3 < 0) {
      return 0;
    }
    *outl = iVar3;
  }
  return 1;
}

