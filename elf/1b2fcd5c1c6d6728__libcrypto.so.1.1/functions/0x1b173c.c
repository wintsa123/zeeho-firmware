// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_block_size、EVP_Cipher 的调用。
// rea decompile_all
// name: CMAC_Final
// address: 0x1b173c
// body: available
// range: 0x1b173c-0x1b185f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMAC_Final(CMAC_CTX *ctx,uchar *out,size_t *poutlen)

{
  uint uVar1;
  uint inl;
  int iVar2;
  long lVar3;
  
  if (*(int *)(ctx + 0x88) == -1) {
    iVar2 = 0;
  }
  else {
    inl = EVP_CIPHER_CTX_block_size(*(EVP_CIPHER_CTX **)ctx);
    *poutlen = (long)(int)inl;
    if (out != (uchar *)0x0) {
      uVar1 = *(uint *)(ctx + 0x88);
      if (inl == uVar1) {
        for (lVar3 = 0; (int)lVar3 < (int)inl; lVar3 = lVar3 + 1) {
          out[lVar3] = (byte)ctx[lVar3 + 0x68] ^ (byte)ctx[lVar3 + 8];
        }
      }
      else {
        ctx[(long)(int)uVar1 + 0x68] = (CMAC_CTX)0x80;
        if (1 < (int)(inl - uVar1)) {
          memset(ctx + (long)(int)uVar1 + 0x69,0,(long)(int)((inl - uVar1) + -1));
        }
        for (lVar3 = 0; (int)lVar3 < (int)inl; lVar3 = lVar3 + 1) {
          out[lVar3] = (byte)ctx[lVar3 + 0x68] ^ (byte)ctx[lVar3 + 0x28];
        }
      }
      iVar2 = EVP_Cipher(*(EVP_CIPHER_CTX **)ctx,out,out,inl);
      if (iVar2 == 0) {
        OPENSSL_cleanse(out,(long)(int)inl);
        return 0;
      }
    }
    iVar2 = 1;
  }
  return iVar2;
}

