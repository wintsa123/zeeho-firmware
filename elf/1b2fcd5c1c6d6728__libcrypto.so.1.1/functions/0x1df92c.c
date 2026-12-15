// 功能：功能未能确认；可见对 EVP_MD_CTX_new、EVP_MD_size 的调用。
// rea decompile_all
// name: ECDH_KDF_X9_62
// address: 0x1df92c
// body: available
// range: 0x1df92c-0x1df92f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
ECDH_KDF_X9_62(uchar *param_1,size_t param_2,void *param_3,ulong param_4,void *param_5,ulong param_6
              ,EVP_MD *param_7)

{
  int iVar1;
  EVP_MD_CTX *ctx;
  undefined8 uVar2;
  ulong uVar3;
  size_t len;
  undefined1 uStack_48;
  undefined1 uStack_47;
  undefined1 uStack_46;
  undefined1 uStack_45;
  uchar auStack_40 [64];
  
  if (((param_6 < 0x40000001 && param_2 < 0x40000001) && (param_4 < 0x40000001)) &&
     (ctx = (EVP_MD_CTX *)EVP_MD_CTX_new(), ctx != (EVP_MD_CTX *)0x0)) {
    iVar1 = EVP_MD_size(param_7);
    len = (size_t)iVar1;
    uVar3 = 1;
    while (iVar1 = EVP_DigestInit_ex(ctx,param_7,(ENGINE *)0x0), iVar1 != 0) {
      uStack_46 = (undefined1)(uVar3 >> 8);
      uStack_47 = (undefined1)(uVar3 >> 0x10);
      uStack_45 = (undefined1)uVar3;
      uStack_48 = (undefined1)(uVar3 >> 0x18);
      iVar1 = EVP_DigestUpdate(ctx,param_3,param_4);
      if (((iVar1 == 0) || (iVar1 = EVP_DigestUpdate(ctx,&uStack_48,4), iVar1 == 0)) ||
         (iVar1 = EVP_DigestUpdate(ctx,param_5,param_6), iVar1 == 0)) break;
      if (param_2 < len) {
        iVar1 = EVP_DigestFinal(ctx,auStack_40,(uint *)0x0);
        if (iVar1 != 0) {
          memcpy(param_1,auStack_40,param_2);
          OPENSSL_cleanse(auStack_40,len);
LAB_001df8f0:
          uVar2 = 1;
          goto LAB_001df8fc;
        }
        break;
      }
      iVar1 = EVP_DigestFinal(ctx,param_1,(uint *)0x0);
      if (iVar1 == 0) break;
      param_2 = param_2 - len;
      if (param_2 == 0) goto LAB_001df8f0;
      param_1 = param_1 + len;
      uVar3 = (ulong)((int)uVar3 + 1);
    }
    uVar2 = 0;
LAB_001df8fc:
    EVP_MD_CTX_free(ctx);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

