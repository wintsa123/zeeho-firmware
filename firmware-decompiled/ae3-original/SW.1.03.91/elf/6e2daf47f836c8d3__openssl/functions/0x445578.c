// 功能：功能未能确认；可见对 EVP_EncryptUpdate、EVP_CipherInit_ex 的调用。
// rea decompile_all
// name: FUN_00445578
// address: 0x445578
// body: available
// range: 0x445578-0x4456cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00445578(long *param_1)

{
  int iVar1;
  int iVar2;
  EVP_CIPHER_CTX *ctx;
  uchar *out;
  int iStack_4;
  
  out = *(uchar **)(*param_1 + 0x10);
  ctx = *(EVP_CIPHER_CTX **)(*param_1 + 0x2e8);
  if (DAT_004938c0 == 0) {
    iVar2 = 0;
    while (DAT_004938b0 != 0) {
      if (iVar2 == 0x7fffffff) goto LAB_00445670;
      iVar1 = EVP_EncryptUpdate(ctx,out,&iStack_4,out,
                                *(int *)(PTR_DAT_0048cfd8 + (ulong)DAT_004938b4 * 4));
      if (iVar1 != 1) {
        EVP_CipherInit_ex(ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,&DAT_004938c4,-1);
      }
      iVar2 = iVar2 + 1;
    }
  }
  else {
    iVar2 = 0;
    while (DAT_004938b0 != 0) {
      if (iVar2 == 0x7fffffff) goto LAB_00445670;
      iVar1 = EVP_DecryptUpdate(ctx,out,&iStack_4,out,
                                *(int *)(PTR_DAT_0048cfd8 + (ulong)DAT_004938b4 * 4));
      if (iVar1 != 1) {
        EVP_CipherInit_ex(ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,&DAT_004938c4,-1);
      }
      iVar2 = iVar2 + 1;
    }
  }
LAB_00445674:
  if (DAT_004938c0 == 0) {
    EVP_EncryptFinal_ex(ctx,out,&iStack_4);
  }
  else {
    EVP_DecryptFinal_ex(ctx,out,&iStack_4);
  }
  return iVar2;
LAB_00445670:
  iVar2 = 0x7fffffff;
  goto LAB_00445674;
}

