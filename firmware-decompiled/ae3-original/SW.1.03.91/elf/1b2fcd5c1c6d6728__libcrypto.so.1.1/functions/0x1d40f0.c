// 功能：功能未能确认；可见对 EVP_MD_CTX_new、EVP_DigestUpdate 的调用。
// rea decompile_all
// name: FUN_001d40f0
// address: 0x1d40f0
// body: available
// range: 0x1d40f0-0x1d4267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001d40f0(void *param_1,void *param_2,void *param_3,size_t param_4,undefined1 param_5,
            undefined8 param_6,undefined1 param_7)

{
  int iVar1;
  undefined8 uVar2;
  EVP_MD_CTX *ctx;
  undefined1 auStack_2b0 [56];
  undefined1 auStack_278 [120];
  undefined1 auStack_200 [256];
  undefined1 auStack_100 [256];
  
  uVar2 = FUN_001d2f50(auStack_200);
  if ((int)uVar2 == -1) {
    uVar2 = FUN_001d2f50(auStack_100,param_1);
    if ((int)uVar2 == -1) {
      ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
      if ((((ctx != (EVP_MD_CTX *)0x0) &&
           (iVar1 = FUN_001d3c08(ctx,param_5,param_6,param_7), iVar1 != 0)) &&
          (iVar1 = EVP_DigestUpdate(ctx,param_1,0x39), iVar1 != 0)) &&
         ((iVar1 = EVP_DigestUpdate(ctx,param_2,0x39), iVar1 != 0 &&
          (iVar1 = EVP_DigestUpdate(ctx,param_3,param_4), iVar1 != 0)))) {
        iVar1 = EVP_DigestFinalXOF(ctx,auStack_278,0x72);
        if (iVar1 != 0) {
          EVP_MD_CTX_free(ctx);
          FUN_001d4cb0(auStack_2b0,auStack_278,0x72);
          OPENSSL_cleanse(auStack_278,0x72);
          FUN_001d4bdc(auStack_2b0,&DAT_002b1570,auStack_2b0);
          FUN_001d4cb0(auStack_278,(long)param_1 + 0x39);
          FUN_001d3858(auStack_200,auStack_278,auStack_200,auStack_2b0);
          uVar2 = FUN_001d2bc4(auStack_200,auStack_100);
          return uVar2;
        }
      }
      EVP_MD_CTX_free(ctx);
      uVar2 = 0;
    }
  }
  return uVar2;
}

