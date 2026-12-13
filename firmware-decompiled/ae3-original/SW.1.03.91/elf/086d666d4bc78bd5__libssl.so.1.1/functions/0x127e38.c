// 功能：功能未能确认；可见对 BIO_write、EVP_DigestUpdate 的调用。
// rea decompile_all
// name: FUN_00127e38
// address: 0x127e38
// body: available
// range: 0x127e38-0x127f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00127e38(long param_1,void *param_2,size_t param_3)

{
  int iVar1;
  EVP_MD_CTX *ctx;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  ctx = *(EVP_MD_CTX **)(*(long *)(param_1 + 0xa8) + 0xe8);
  if (ctx == (EVP_MD_CTX *)0x0) {
    if (param_3 < 0x80000000) {
      iVar1 = BIO_write(*(BIO **)(*(long *)(param_1 + 0xa8) + 0xe0),param_2,(int)param_3);
      if ((0 < iVar1) && ((int)param_3 == iVar1)) goto LAB_00127ea4;
      uVar3 = 0x170;
      uVar2 = 0x44;
    }
    else {
      uVar3 = 0x16a;
      uVar2 = 0xed;
    }
    FUN_0014345c(param_1,0x50,0x24b,uVar2,"ssl/s3_enc.c",uVar3);
    uVar4 = 0;
  }
  else {
    iVar1 = EVP_DigestUpdate(ctx,param_2,param_3);
    if (iVar1 == 0) {
      FUN_0014345c(param_1,0x50,0x24b,0x44,"ssl/s3_enc.c",0x177);
      return 0;
    }
LAB_00127ea4:
    uVar4 = 1;
  }
  return uVar4;
}

