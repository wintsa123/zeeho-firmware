// 功能：功能未能确认；可见对 EVP_PKEY_CTX_new_id、EVP_PKEY_keygen_init 的调用。
// rea decompile_all
// name: FUN_001296dc
// address: 0x1296dc
// body: available
// range: 0x1296dc-0x12982b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY * FUN_001296dc(undefined8 param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  EVP_PKEY_CTX *ctx;
  EVP_PKEY *local_8;
  
  local_8 = (EVP_PKEY *)0x0;
  piVar3 = (int *)FUN_00153684(param_2);
  if (piVar3 == (int *)0x0) {
    ctx = (EVP_PKEY_CTX *)0x0;
    FUN_0014345c(param_1,0x50,0x22f,0x44,"ssl/s3_lib.c",0x1264);
  }
  else {
    uVar1 = *(ushort *)(piVar3 + 2);
    if ((uVar1 & 3) == 2) {
      iVar2 = *piVar3;
    }
    else {
      iVar2 = 0x198;
    }
    ctx = EVP_PKEY_CTX_new_id(iVar2,(ENGINE *)0x0);
    if (ctx == (EVP_PKEY_CTX *)0x0) {
      uVar5 = 0x126e;
      uVar4 = 0x41;
    }
    else {
      iVar2 = EVP_PKEY_keygen_init(ctx);
      if (iVar2 < 1) {
        uVar5 = 0x1273;
      }
      else {
        if (((uVar1 & 3) == 2) ||
           (iVar2 = EVP_PKEY_CTX_ctrl(ctx,0x198,6,0x1001,*piVar3,(void *)0x0), 0 < iVar2)) {
          iVar2 = EVP_PKEY_keygen(ctx,&local_8);
          if (iVar2 < 1) {
            FUN_0014345c(param_1,0x50,0x22f,6,"ssl/s3_lib.c",0x127e);
            EVP_PKEY_free(local_8);
            local_8 = (EVP_PKEY *)0x0;
          }
          goto LAB_00129724;
        }
        uVar5 = 0x1279;
      }
      uVar4 = 6;
    }
    FUN_0014345c(param_1,0x50,0x22f,uVar4,"ssl/s3_lib.c",uVar5);
  }
LAB_00129724:
  EVP_PKEY_CTX_free(ctx);
  return local_8;
}

