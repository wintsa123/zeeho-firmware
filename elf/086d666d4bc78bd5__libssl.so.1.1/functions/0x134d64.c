// 功能：功能未能确认；可见对 EVP_MD_CTX_md、EVP_MD_size 的调用。
// rea decompile_all
// name: FUN_00134d64
// address: 0x134d64
// body: available
// range: 0x134d64-0x134e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00134d64(long param_1,uchar *param_2,ulong param_3,ulong *param_4)

{
  int iVar1;
  int iVar2;
  EVP_MD *md;
  undefined8 uVar3;
  EVP_MD_CTX *out;
  EVP_MD_CTX *ctx;
  
  ctx = *(EVP_MD_CTX **)(*(long *)(param_1 + 0xa8) + 0xe8);
  md = EVP_MD_CTX_md(ctx);
  iVar1 = EVP_MD_size(md);
  if ((iVar1 < 0) || (param_3 < (ulong)(long)iVar1)) {
    uVar3 = 0;
    out = (EVP_MD_CTX *)0x0;
    FUN_0014345c(param_1,0x50,0x230,0x44,"ssl/ssl_lib.c",0x1156);
  }
  else {
    out = (EVP_MD_CTX *)EVP_MD_CTX_new();
    if (out != (EVP_MD_CTX *)0x0) {
      iVar2 = EVP_MD_CTX_copy_ex(out,ctx);
      if ((iVar2 != 0) && (iVar2 = EVP_DigestFinal_ex(out,param_2,(uint *)0x0), 0 < iVar2)) {
        *param_4 = (long)iVar1;
        uVar3 = 1;
        goto LAB_00134dd4;
      }
      FUN_0014345c(param_1,0x50,0x230,0x44,"ssl/ssl_lib.c",0x1161);
    }
    uVar3 = 0;
  }
LAB_00134dd4:
  EVP_MD_CTX_free(out);
  return uVar3;
}

