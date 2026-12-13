// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_block_size、memcpy 的调用。
// rea decompile_all
// name: CMAC_Update
// address: 0x1b1630
// body: available
// range: 0x1b1630-0x1b173b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMAC_Update(CMAC_CTX *ctx,void *data,size_t dlen)

{
  size_t __n;
  uint inl;
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (*(int *)(ctx + 0x88) == -1) {
    return 0;
  }
  if (dlen != 0) {
    inl = EVP_CIPHER_CTX_block_size(*(EVP_CIPHER_CTX **)ctx);
    uVar3 = (ulong)(int)inl;
    iVar1 = *(int *)(ctx + 0x88);
    if (0 < iVar1) {
      uVar2 = uVar3 - (long)iVar1;
      __n = dlen;
      if (uVar2 < dlen) {
        __n = uVar2;
      }
      memcpy(ctx + 0x68 + iVar1,data,__n);
      dlen = dlen - __n;
      *(int *)(ctx + 0x88) = *(int *)(ctx + 0x88) + (int)__n;
      if (dlen == 0) {
        return 1;
      }
      iVar1 = EVP_Cipher(*(EVP_CIPHER_CTX **)ctx,(uchar *)(ctx + 0x48),(uchar *)(ctx + 0x68),inl);
      if (iVar1 == 0) {
        return 0;
      }
      data = (void *)((long)data + __n);
    }
    for (; uVar3 < dlen; dlen = dlen - uVar3) {
      iVar1 = EVP_Cipher(*(EVP_CIPHER_CTX **)ctx,(uchar *)(ctx + 0x48),data,inl);
      if (iVar1 == 0) {
        return 0;
      }
      data = (void *)((long)data + uVar3);
    }
    memcpy(ctx + 0x68,data,dlen);
    *(int *)(ctx + 0x88) = (int)dlen;
  }
  return 1;
}

