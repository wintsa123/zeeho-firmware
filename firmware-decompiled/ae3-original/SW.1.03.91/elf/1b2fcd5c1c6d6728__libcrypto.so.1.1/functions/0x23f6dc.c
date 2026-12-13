// 功能：功能未能确认；可见对 EVP_MD_CTX_new、EVP_sha1 的调用。
// rea decompile_all
// name: FUN_0023f6dc
// address: 0x23f6dc
// body: available
// range: 0x23f6dc-0x23f78f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0023f6dc(uchar *param_1,void *param_2,ulong param_3,void *param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  EVP_MD_CTX *ctx;
  EVP_MD *type;
  
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx != (EVP_MD_CTX *)0x0) {
    type = EVP_sha1();
    iVar2 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
    if (((iVar2 != 0) && (iVar2 = EVP_DigestUpdate(ctx,param_2,param_3 & 0xffffffff), iVar2 != 0))
       && (iVar2 = EVP_DigestUpdate(ctx,param_4,(long)param_5), iVar2 != 0)) {
      iVar2 = EVP_DigestFinal_ex(ctx,param_1,(uint *)0x0);
      bVar1 = iVar2 != 0;
      goto LAB_0023f714;
    }
  }
  bVar1 = false;
LAB_0023f714:
  EVP_MD_CTX_free(ctx);
  return bVar1;
}

