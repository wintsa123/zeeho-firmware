// 功能：功能未能确认；可见对 EVP_PKEY_CTX_new、EVP_PKEY_derive_init 的调用。
// rea decompile_all
// name: FUN_00129908
// address: 0x129908
// body: available
// range: 0x129908-0x129b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00129908(long param_1,EVP_PKEY *param_2,EVP_PKEY *param_3,int param_4)

{
  int iVar1;
  EVP_PKEY_CTX *ctx;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  uchar *key;
  size_t local_8;
  
  local_8 = 0;
  if (param_2 == (EVP_PKEY *)0x0 || param_3 == (EVP_PKEY *)0x0) {
    FUN_0014345c(param_1,0x50,0x24e,0x44,"ssl/s3_lib.c",0x12b8);
    return 0;
  }
  ctx = EVP_PKEY_CTX_new(param_2,(ENGINE *)0x0);
  iVar1 = EVP_PKEY_derive_init(ctx);
  if ((iVar1 < 1) || (iVar1 = EVP_PKEY_derive_set_peer(ctx,param_3), iVar1 < 1)) {
LAB_00129998:
    key = (uchar *)0x0;
    FUN_0014345c(param_1,0x50,0x24e,0x44,"ssl/s3_lib.c",0x12c2);
  }
  else {
    iVar1 = EVP_PKEY_derive(ctx,(uchar *)0x0,&local_8);
    if (iVar1 < 1) goto LAB_00129998;
    key = CRYPTO_malloc((int)local_8,"ssl/s3_lib.c",0x12c6);
    if (key == (uchar *)0x0) {
      uVar4 = 0x12c9;
      uVar3 = 0x41;
    }
    else {
      iVar1 = EVP_PKEY_derive(ctx,key,&local_8);
      if (0 < iVar1) {
        if (param_4 == 0) {
          lVar2 = *(long *)(param_1 + 0xa8);
          uVar5 = 1;
          *(uchar **)(lVar2 + 0x2b8) = key;
          key = (uchar *)0x0;
          *(size_t *)(lVar2 + 0x2c0) = local_8;
        }
        else if ((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0) &&
                 (iVar1 = **(int **)(param_1 + 8), 0x303 < iVar1)) && (iVar1 != 0x10000)) {
          if (*(int *)(param_1 + 200) == 0) {
            uVar3 = FUN_0012d974(param_1);
            iVar1 = FUN_00156ba0(param_1,uVar3,0,0,0,param_1 + 0x134);
            uVar5 = 0;
            if (iVar1 == 0) goto LAB_001299bc;
          }
          iVar1 = FUN_00156e38(param_1,key,local_8);
          uVar5 = (uint)(iVar1 != 0);
        }
        else {
          uVar5 = FUN_0012947c(param_1,key,local_8,0);
        }
        goto LAB_001299bc;
      }
      uVar4 = 0x12cf;
      uVar3 = 0x44;
    }
    FUN_0014345c(param_1,0x50,0x24e,uVar3,"ssl/s3_lib.c",uVar4);
  }
  uVar5 = 0;
LAB_001299bc:
  CRYPTO_clear_free(key,local_8,"ssl/s3_lib.c",0x12ee);
  EVP_PKEY_CTX_free(ctx);
  return uVar5;
}

