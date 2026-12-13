// 功能：功能未能确认；可见对 EVP_MD_CTX_md、EVP_MD_type 的调用。
// rea decompile_all
// name: FUN_00128020
// address: 0x128020
// body: available
// range: 0x128020-0x12819f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00128020(long param_1,void *param_2,size_t param_3,uchar *param_4)

{
  int iVar1;
  int iVar2;
  EVP_MD *pEVar3;
  EVP_MD_CTX *out;
  undefined8 uVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_00127f0c(param_1,0);
  if (iVar1 != 0) {
    pEVar3 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(*(long *)(param_1 + 0xa8) + 0xe8));
    iVar1 = EVP_MD_type(pEVar3);
    if (iVar1 == 0x72) {
      out = (EVP_MD_CTX *)EVP_MD_CTX_new();
      if (out != (EVP_MD_CTX *)0x0) {
        iVar1 = EVP_MD_CTX_copy_ex(out,*(EVP_MD_CTX **)(*(long *)(param_1 + 0xa8) + 0xe8));
        if (iVar1 == 0) {
          FUN_0014345c(param_1,0x50,0x11d,0x44,"ssl/s3_enc.c",0x1bc);
          iVar1 = 0;
        }
        else {
          pEVar3 = EVP_MD_CTX_md(out);
          iVar1 = EVP_MD_size(pEVar3);
          if (iVar1 < 0) {
            uVar4 = 0x1c4;
          }
          else {
            if ((((param_2 == (void *)0x0) ||
                 (iVar2 = EVP_DigestUpdate(out,param_2,param_3), 0 < iVar2)) &&
                (iVar2 = EVP_MD_CTX_ctrl(out,0x1d,*(undefined4 *)(*(long *)(param_1 + 0x510) + 8),
                                         *(long *)(param_1 + 0x510) + 0x50), 0 < iVar2)) &&
               (iVar2 = EVP_DigestFinal_ex(out,param_4,(uint *)0x0), 0 < iVar2)) goto LAB_001280e4;
            uVar4 = 0x1cf;
          }
          iVar1 = 0;
          FUN_0014345c(param_1,0x50,0x11d,0x44,"ssl/s3_enc.c",uVar4);
        }
LAB_001280e4:
        EVP_MD_CTX_free(out);
        return (long)iVar1;
      }
      uVar5 = 0x1b7;
      uVar4 = 0x41;
    }
    else {
      uVar5 = 0x1b0;
      uVar4 = 0x144;
    }
    FUN_0014345c(param_1,0x50,0x11d,uVar4,"ssl/s3_enc.c",uVar5);
  }
  return 0;
}

