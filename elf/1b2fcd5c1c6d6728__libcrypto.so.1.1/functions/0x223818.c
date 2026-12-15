// 功能：功能未能确认；可见对 EVP_MD_CTX_new、EVP_MD_CTX_copy_ex 的调用。
// rea decompile_all
// name: EVP_DigestVerifyFinal
// address: 0x223818
// body: available
// range: 0x223818-0x22392b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_DigestVerifyFinal(EVP_MD_CTX *ctx,uchar *sig,size_t siglen)

{
  int iVar1;
  EVP_MD_CTX *out;
  code *pcVar2;
  uint local_44;
  uchar auStack_40 [64];
  
  local_44 = 0;
  pcVar2 = *(code **)(*(long *)ctx->pctx + 0x88);
  if (((uint)ctx->flags >> 9 & 1) == 0) {
    out = (EVP_MD_CTX *)EVP_MD_CTX_new();
    if (out != (EVP_MD_CTX *)0x0) {
      iVar1 = EVP_MD_CTX_copy_ex(out,ctx);
      if (iVar1 != 0) {
        if (pcVar2 == (code *)0x0) {
          iVar1 = EVP_DigestFinal_ex(out,auStack_40,&local_44);
        }
        else {
          iVar1 = (**(code **)(*(long *)out->pctx + 0x88))(out->pctx,sig,siglen & 0xffffffff,out);
        }
        EVP_MD_CTX_free(out);
        goto LAB_00223870;
      }
      EVP_MD_CTX_free(out);
    }
    iVar1 = -1;
  }
  else {
    if (pcVar2 == (code *)0x0) {
      iVar1 = EVP_DigestFinal_ex(ctx,auStack_40,&local_44);
    }
    else {
      iVar1 = (*pcVar2)(ctx->pctx,sig,siglen & 0xffffffff,ctx);
    }
LAB_00223870:
    if (iVar1 != 0 && pcVar2 == (code *)0x0) {
      iVar1 = EVP_PKEY_verify(ctx->pctx,sig,siglen,auStack_40,(ulong)local_44);
    }
  }
  return iVar1;
}

