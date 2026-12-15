// 功能：功能未能确认；可见对 EVP_MD_CTX_init、EVP_MD_CTX_copy_ex 的调用。
// rea decompile_all
// name: FUN_0024ab24
// address: 0x24ab24
// body: available
// range: 0x24ab24-0x24ab27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0024ab24(EVP_MD_CTX *param_1,uchar *param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  uint uStack_74;
  EVP_MD_CTX EStack_70;
  uchar auStack_40 [64];
  
  if (*(long *)(*(long *)param_1->pctx + 0x88) == 0) {
    EVP_MD_CTX_init(&EStack_70);
    iVar1 = EVP_MD_CTX_copy_ex(&EStack_70,param_1);
    if (iVar1 == 0) {
      return -1;
    }
    iVar2 = EVP_DigestFinal_ex(&EStack_70,auStack_40,&uStack_74);
    EVP_MD_CTX_cleanup(&EStack_70);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = EVP_PKEY_verify(param_1->pctx,param_2,param_3,auStack_40,(ulong)uStack_74);
      return iVar1;
    }
  }
  else {
    EVP_MD_CTX_init(&EStack_70);
    iVar1 = EVP_MD_CTX_copy_ex(&EStack_70,param_1);
    if (iVar1 == 0) {
      return -1;
    }
    iVar1 = (**(code **)(*(long *)EStack_70.pctx + 0x88))
                      (EStack_70.pctx,param_2,param_3 & 0xffffffff,&EStack_70);
    EVP_MD_CTX_cleanup(&EStack_70);
  }
  return iVar1;
}

