// 功能：功能未能确认；可见对 EVP_MD_size、HMAC_CTX_new 的调用。
// rea decompile_all
// name: FUN_0022af18
// address: 0x22af18
// body: available
// range: 0x22af18-0x22b0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0022af18(EVP_MD *param_1,void *param_2,int param_3,uchar *param_4,size_t param_5,
                 long param_6,ulong param_7)

{
  size_t __n;
  int iVar1;
  HMAC_CTX *ctx;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong len;
  uchar local_41;
  uchar auStack_40 [64];
  
  iVar1 = EVP_MD_size(param_1);
  len = (ulong)iVar1;
  uVar2 = 0;
  if (len != 0) {
    uVar2 = param_7 / len;
  }
  if (param_7 != uVar2 * len) {
    uVar2 = uVar2 + 1;
  }
  if ((uVar2 < 0x100 && param_6 != 0) && (ctx = (HMAC_CTX *)HMAC_CTX_new(), ctx != (HMAC_CTX *)0x0))
  {
    iVar1 = HMAC_Init_ex(ctx,param_2,param_3,param_1,(ENGINE *)0x0);
    if (iVar1 == 0) {
LAB_0022b010:
      param_6 = 0;
    }
    else {
      lVar4 = 0;
      for (uVar3 = 1; uVar3 <= uVar2; uVar3 = (ulong)((uint)uVar3 + 1)) {
        local_41 = (uchar)uVar3;
        if ((((1 < (uint)uVar3) &&
             ((iVar1 = HMAC_Init_ex(ctx,(void *)0x0,0,(EVP_MD *)0x0,(ENGINE *)0x0), iVar1 == 0 ||
              (iVar1 = HMAC_Update(ctx,auStack_40,len), iVar1 == 0)))) ||
            (iVar1 = HMAC_Update(ctx,param_4,param_5), iVar1 == 0)) ||
           ((iVar1 = HMAC_Update(ctx,&local_41,1), iVar1 == 0 ||
            (iVar1 = HMAC_Final(ctx,auStack_40,(uint *)0x0), iVar1 == 0)))) goto LAB_0022b010;
        __n = param_7 - lVar4;
        if (lVar4 + len <= param_7) {
          __n = len;
        }
        memcpy((void *)(param_6 + lVar4),auStack_40,__n);
        lVar4 = lVar4 + __n;
      }
    }
    OPENSSL_cleanse(auStack_40,0x40);
    HMAC_CTX_free(ctx);
  }
  else {
    param_6 = 0;
  }
  return param_6;
}

