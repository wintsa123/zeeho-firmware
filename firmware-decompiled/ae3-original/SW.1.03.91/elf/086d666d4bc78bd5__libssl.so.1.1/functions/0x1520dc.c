// 功能：功能未能确认；可见对 ERR_put_error、EVP_PKEY_CTX_new_id 的调用。
// rea decompile_all
// name: FUN_001520dc
// address: 0x1520dc
// body: available
// range: 0x1520dc-0x152317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001520dc(undefined8 param_1,void *param_2,int param_3,void *param_4,int param_5,
                void *param_6,int param_7,void *param_8,int param_9,void *param_10,int param_11,
                uchar *param_12,size_t param_13,int param_14)

{
  int iVar1;
  void *p2;
  EVP_PKEY_CTX *ctx;
  int iVar2;
  
  iVar2 = param_14;
  p2 = (void *)FUN_0012d988();
  if (p2 == (void *)0x0) {
    if (iVar2 == 0) {
      ERR_put_error(0x14,0x11c,0x44,"ssl/t1_enc.c",0x26);
    }
    else {
      iVar2 = 0;
      FUN_0014345c(param_1,0x50,0x11c,0x44,"ssl/t1_enc.c",0x24);
    }
  }
  else {
    ctx = EVP_PKEY_CTX_new_id(0x3fd,(ENGINE *)0x0);
    if ((((((ctx == (EVP_PKEY_CTX *)0x0) || (iVar1 = EVP_PKEY_derive_init(ctx), iVar1 < 1)) ||
          (iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1000,0,p2), iVar1 < 1)) ||
         ((iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1001,param_11,param_10), iVar1 < 1 ||
          (iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1002,param_3,param_2), iVar1 < 1)))) ||
        ((iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1002,param_5,param_4), iVar1 < 1 ||
         ((iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1002,param_7,param_6), iVar1 < 1 ||
          (iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1002,param_9,param_8), iVar1 < 1)))))) ||
       ((iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1002,0,(void *)0x0), iVar1 < 1 ||
        (iVar1 = EVP_PKEY_derive(ctx,param_12,&param_13), iVar1 < 1)))) {
      if (iVar2 == 0) {
        ERR_put_error(0x14,0x11c,0x44,"ssl/t1_enc.c",0x37);
      }
      else {
        iVar2 = 0;
        FUN_0014345c(param_1,0x50,0x11c,0x44,"ssl/t1_enc.c",0x35);
      }
    }
    else {
      iVar2 = 1;
    }
    EVP_PKEY_CTX_free(ctx);
  }
  return iVar2;
}

