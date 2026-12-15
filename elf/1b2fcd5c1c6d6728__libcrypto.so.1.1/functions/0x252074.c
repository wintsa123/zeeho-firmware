// 功能：功能未能确认；可见对 EVP_MD_CTX_new、EVP_MD_size 的调用。
// rea decompile_all
// name: PKCS1_MGF1
// address: 0x252074
// body: available
// range: 0x252074-0x2521cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS1_MGF1(uchar *mask,long len,uchar *seed,long seedlen,EVP_MD *dgst)

{
  int iVar1;
  int iVar2;
  EVP_MD_CTX *ctx;
  long lVar3;
  long lVar4;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  uchar auStack_40 [64];
  
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if ((ctx == (EVP_MD_CTX *)0x0) || (iVar1 = EVP_MD_size(dgst), iVar1 < 0)) {
LAB_002520b0:
    iVar1 = -1;
  }
  else {
    lVar3 = 0;
    lVar4 = 0;
    while (lVar3 < len) {
      local_48 = (undefined1)((ulong)lVar4 >> 0x18);
      local_47 = (undefined1)((ulong)lVar4 >> 0x10);
      local_45 = (undefined1)lVar4;
      local_46 = (undefined1)((ulong)lVar4 >> 8);
      iVar2 = EVP_DigestInit_ex(ctx,dgst,(ENGINE *)0x0);
      if (((iVar2 == 0) || (iVar2 = EVP_DigestUpdate(ctx,seed,seedlen), iVar2 == 0)) ||
         (iVar2 = EVP_DigestUpdate(ctx,&local_48,4), iVar2 == 0)) goto LAB_002520b0;
      if (len < iVar1 + lVar3) {
        iVar2 = EVP_DigestFinal_ex(ctx,auStack_40,(uint *)0x0);
        if (iVar2 == 0) goto LAB_002520b0;
        memcpy(mask + lVar3,auStack_40,len - lVar3);
        lVar3 = len;
      }
      else {
        iVar2 = EVP_DigestFinal_ex(ctx,mask + lVar3,(uint *)0x0);
        lVar3 = iVar1 + lVar3;
        if (iVar2 == 0) goto LAB_002520b0;
      }
      lVar4 = lVar4 + 1;
    }
    iVar1 = 0;
  }
  OPENSSL_cleanse(auStack_40,0x40);
  EVP_MD_CTX_free(ctx);
  return iVar1;
}

