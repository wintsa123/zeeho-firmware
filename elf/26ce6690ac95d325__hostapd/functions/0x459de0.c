// 功能：功能未能确认；可见对 EVP_MD_CTX_new、EVP_DigestInit_ex 的调用。
// rea decompile_all
// name: FUN_00459de0
// address: 0x459de0
// body: available
// range: 0x459de0-0x459ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00459de0(EVP_MD *param_1,long param_2,long param_3,long param_4,uchar *param_5)

{
  int iVar1;
  EVP_MD_CTX *ctx;
  ulong uVar2;
  char *pcVar3;
  char *pcVar4;
  long lVar5;
  uint uStack_4;
  
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx != (EVP_MD_CTX *)0x0) {
    lVar5 = 0;
    iVar1 = EVP_DigestInit_ex(ctx,param_1,(ENGINE *)0x0);
    if (iVar1 == 0) {
      uVar2 = ERR_get_error();
      pcVar3 = ERR_error_string(uVar2,(char *)0x0);
      pcVar4 = "OpenSSL: EVP_DigestInit_ex failed: %s";
    }
    else {
      for (; lVar5 != param_2; lVar5 = lVar5 + 1) {
        iVar1 = EVP_DigestUpdate(ctx,*(void **)(param_3 + lVar5 * 8),
                                 *(size_t *)(param_4 + lVar5 * 8));
        if (iVar1 == 0) {
          uVar2 = ERR_get_error();
          pcVar3 = ERR_error_string(uVar2,(char *)0x0);
          pcVar4 = "OpenSSL: EVP_DigestUpdate failed: %s";
          goto LAB_00459e40;
        }
      }
      iVar1 = EVP_DigestFinal(ctx,param_5,&uStack_4);
      if (iVar1 != 0) {
        EVP_MD_CTX_free(ctx);
        return 0;
      }
      uVar2 = ERR_get_error();
      pcVar3 = ERR_error_string(uVar2,(char *)0x0);
      pcVar4 = "OpenSSL: EVP_DigestFinal failed: %s";
    }
LAB_00459e40:
    FUN_00427ff0(5,pcVar4,pcVar3);
    EVP_MD_CTX_free(ctx);
  }
  return 0xffffffff;
}

