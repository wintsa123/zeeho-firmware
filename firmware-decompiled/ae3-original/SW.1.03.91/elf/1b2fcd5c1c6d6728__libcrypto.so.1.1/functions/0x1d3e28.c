// 功能：功能未能确认；可见对 EVP_MD_CTX_new、EVP_DigestUpdate 的调用。
// rea decompile_all
// name: FUN_001d3e28
// address: 0x1d3e28
// body: available
// range: 0x1d3e28-0x1d40db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001d3e28(void *param_1,undefined8 param_2,void *param_3,void *param_4,size_t param_5,
            undefined1 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  EVP_MD_CTX *ctx;
  undefined4 uVar2;
  undefined1 auStack_1e8 [56];
  undefined1 auStack_1b0 [56];
  undefined1 auStack_178 [56];
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined1 local_108;
  byte local_100 [55];
  byte local_c9;
  undefined1 local_c8;
  undefined1 auStack_c7 [199];
  
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  local_140 = 0;
  uStack_138 = 0;
  local_130 = 0;
  uStack_128 = 0;
  local_120 = 0;
  uStack_118 = 0;
  local_110 = 0;
  local_108 = 0;
  if (ctx == (EVP_MD_CTX *)0x0) {
    return 0;
  }
  iVar1 = FUN_001d3cbc(local_100,0x72,param_2);
  if (iVar1 != 0) {
    local_100[0] = local_100[0] & 0xfc;
    local_c8 = 0;
    local_c9 = local_c9 | 0x80;
    FUN_001d4cb0(auStack_1e8,local_100,0x39);
    iVar1 = FUN_001d3c08(ctx,param_6,param_7,param_8);
    if (((iVar1 == 0) || (iVar1 = EVP_DigestUpdate(ctx,auStack_c7,0x39), iVar1 == 0)) ||
       (iVar1 = EVP_DigestUpdate(ctx,param_4,param_5), iVar1 == 0)) {
      OPENSSL_cleanse(local_100,0x72);
    }
    else {
      OPENSSL_cleanse(local_100,0x72);
      iVar1 = EVP_DigestFinalXOF(ctx,local_100,0x72);
      uVar2 = 0;
      if (iVar1 == 0) goto LAB_001d40a8;
      FUN_001d4cb0(auStack_1b0,local_100,0x72);
      OPENSSL_cleanse(local_100,0x72);
      FUN_001d4df4(auStack_178,auStack_1b0);
      FUN_001d4df4(auStack_178,auStack_178);
      FUN_001d2d40(local_100,PTR_DAT_0030d868,auStack_178);
      FUN_001d356c(&local_140,local_100);
      FUN_001d3564(local_100);
      FUN_001d4ca8(auStack_178);
      iVar1 = FUN_001d3c08(ctx,param_6,param_7,param_8);
      if (((iVar1 != 0) && (iVar1 = EVP_DigestUpdate(ctx,&local_140,0x39), iVar1 != 0)) &&
         ((iVar1 = EVP_DigestUpdate(ctx,param_3,0x39), iVar1 != 0 &&
          ((iVar1 = EVP_DigestUpdate(ctx,param_4,param_5), iVar1 != 0 &&
           (iVar1 = EVP_DigestFinalXOF(ctx,local_100,0x72), iVar1 != 0)))))) {
        FUN_001d4cb0(auStack_178,local_100,0x72);
        OPENSSL_cleanse(local_100,0x72);
        FUN_001d4bb8(auStack_178,auStack_178,auStack_1e8);
        FUN_001d4be4(auStack_178,auStack_178,auStack_1b0);
        OPENSSL_cleanse(param_1,0x72);
        memcpy(param_1,&local_140,0x39);
        FUN_001d4db8((long)param_1 + 0x39,auStack_178);
        FUN_001d4ca8(auStack_1e8);
        FUN_001d4ca8(auStack_1b0);
        uVar2 = 0xffffffff;
        FUN_001d4ca8(auStack_178);
        goto LAB_001d40a8;
      }
    }
  }
  uVar2 = 0;
LAB_001d40a8:
  EVP_MD_CTX_free(ctx);
  return uVar2;
}

