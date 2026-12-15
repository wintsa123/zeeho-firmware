// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_cipher、memmove 的调用。
// rea decompile_all
// name: ssl3_enc
// address: 0x20f850
// body: available
// range: 0x20f850-0x20fa13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x20fa04 to 0x1916a0 ssl3_cbc_remove_padding (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ssl3_enc(long param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  EVP_CIPHER *pEVar6;
  undefined8 uVar7;
  EVP_MD *pEVar8;
  ulong uVar9;
  EVP_CIPHER_CTX *ctx;
  ulong __n;
  
  if (param_2 == 0) {
    ctx = *(EVP_CIPHER_CTX **)(param_1 + 0xd0);
    lVar1 = *(long *)(param_1 + 0x80) + 0x120;
  }
  else {
    ctx = *(EVP_CIPHER_CTX **)(param_1 + 0xe8);
    lVar1 = *(long *)(param_1 + 0x80) + 0x158;
  }
  pEVar6 = (EVP_CIPHER *)0x0;
  if (ctx != (EVP_CIPHER_CTX *)0x0) {
    pEVar6 = EVP_CIPHER_CTX_cipher(ctx);
  }
  uVar2 = *(uint *)(lVar1 + 4);
  __n = (ulong)uVar2;
  if ((*(long *)(param_1 + 0x130) == 0) ||
     (ctx == (EVP_CIPHER_CTX *)0x0 || pEVar6 == (EVP_CIPHER *)0x0)) {
    memmove(*(void **)(lVar1 + 0x10),*(void **)(lVar1 + 0x18),__n);
    *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)(lVar1 + 0x10);
    uVar7 = 1;
  }
  else {
    iVar4 = EVP_CIPHER_block_size(ctx->cipher);
    if (param_2 != 0 && iVar4 != 1) {
      iVar5 = 0;
      if (iVar4 != 0) {
        iVar5 = (int)uVar2 / iVar4;
      }
      iVar5 = iVar4 - (uVar2 - iVar5 * iVar4);
      __n = __n + (long)iVar5;
      memset((void *)(*(long *)(lVar1 + 0x18) + (ulong)*(uint *)(lVar1 + 4)),0,(long)iVar5);
      *(int *)(lVar1 + 4) = *(int *)(lVar1 + 4) + iVar5;
      *(char *)(*(long *)(lVar1 + 0x18) + __n + -1) = (char)iVar5 + -1;
    }
    else if (param_2 == 0) {
      if (__n == 0) {
        return 0;
      }
      uVar9 = (ulong)iVar4;
      uVar3 = 0;
      if (uVar9 != 0) {
        uVar3 = __n / uVar9;
      }
      if (__n != uVar3 * uVar9) {
        return 0;
      }
    }
    iVar5 = EVP_Cipher(ctx,*(uchar **)(lVar1 + 0x10),*(uchar **)(lVar1 + 0x18),(uint)__n);
    if (0 < iVar5) {
      pEVar8 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0xd8));
      iVar5 = 0;
      if (pEVar8 != (EVP_MD *)0x0) {
        pEVar8 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0xd8));
        iVar5 = EVP_MD_size(pEVar8);
      }
      if (param_2 == 0 && iVar4 != 1) {
        uVar7 = ssl3_cbc_remove_padding(param_1,lVar1,iVar4,iVar5);
        return uVar7;
      }
      return 1;
    }
    uVar7 = 0xffffffff;
  }
  return uVar7;
}

