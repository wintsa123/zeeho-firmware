// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_cipher、memmove 的调用。
// rea decompile_all
// name: FUN_00124bb4
// address: 0x124bb4
// body: available
// range: 0x124b30-0x124ba3 inclusive
// range: 0x124bb4-0x124d53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00124bb4(long param_1,long param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  ulong uVar2;
  EVP_CIPHER *pEVar3;
  EVP_MD *pEVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  size_t __n;
  EVP_CIPHER_CTX *ctx;
  ulong uVar8;
  
  if (param_4 == 0) {
    ctx = *(EVP_CIPHER_CTX **)(param_1 + 0x438);
  }
  else {
    ctx = *(EVP_CIPHER_CTX **)(param_1 + 0x468);
  }
  if (ctx == (EVP_CIPHER_CTX *)0x0) {
    pEVar3 = (EVP_CIPHER *)0x0;
  }
  else {
    pEVar3 = EVP_CIPHER_CTX_cipher(ctx);
  }
  uVar7 = *(ulong *)(param_2 + 8);
  if ((*(long *)(param_1 + 0x510) == 0) ||
     (ctx == (EVP_CIPHER_CTX *)0x0 || pEVar3 == (EVP_CIPHER *)0x0)) {
    memmove(*(void **)(param_2 + 0x20),*(void **)(param_2 + 0x28),uVar7);
    *(undefined8 *)(param_2 + 0x28) = *(undefined8 *)(param_2 + 0x20);
  }
  else {
    iVar1 = EVP_CIPHER_CTX_block_size(ctx);
    uVar8 = (ulong)iVar1;
    if (param_4 == 0 || uVar8 == 1) {
      if (param_4 == 0) {
        if (uVar7 == 0) {
          return 0;
        }
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar7 / uVar8;
        }
        if (uVar7 != uVar6 * uVar8) {
          return 0;
        }
      }
    }
    else {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar7 / uVar8;
      }
      __n = uVar8 - (uVar7 - uVar6 * uVar8);
      memset((void *)(*(long *)(param_2 + 0x28) + *(long *)(param_2 + 8)),0,__n);
      uVar7 = uVar7 + __n;
      *(size_t *)(param_2 + 8) = *(long *)(param_2 + 8) + __n;
      *(char *)(*(long *)(param_2 + 0x28) + uVar7 + -1) = (char)__n + -1;
    }
    iVar1 = EVP_Cipher(ctx,*(uchar **)(param_2 + 0x20),*(uchar **)(param_2 + 0x28),(uint)uVar7);
    if (iVar1 < 1) {
      return 0xffffffff;
    }
    pEVar4 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x450));
    if (pEVar4 == (EVP_MD *)0x0) {
      lVar5 = 0;
    }
    else {
      pEVar4 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x450));
      iVar1 = EVP_MD_size(pEVar4);
      lVar5 = (long)iVar1;
      if (iVar1 < 0) {
        FUN_0014345c(param_1,0x50,0x260,0x44,"ssl/record/ssl3_record.c",0x392);
        return 0xffffffff;
      }
    }
    if (param_4 == 0 && uVar8 != 1) {
      uVar7 = *(ulong *)(param_2 + 8);
      if (uVar7 < lVar5 + 1U) {
        return 0;
      }
      uVar6 = (ulong)*(byte *)(*(long *)(param_2 + 0x20) + uVar7 + -1);
      uVar2 = FUN_00124330(uVar7,lVar5 + 1U + uVar6);
      uVar6 = uVar6 + 1;
      uVar8 = FUN_00124330(uVar8,uVar6);
      *(ulong *)(param_2 + 8) = uVar7 - (uVar6 & uVar2 & uVar8);
      return ~((uint)(uVar2 & uVar8) & 0xfffffffe);
    }
  }
  return 1;
}

