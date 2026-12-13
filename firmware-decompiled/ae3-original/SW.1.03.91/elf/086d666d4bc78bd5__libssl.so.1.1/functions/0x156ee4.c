// 功能：功能未能确认；可见对 EVP_MD_CTX_new、EVP_PKEY_new_raw_private_key 的调用。
// rea decompile_all
// name: FUN_00156ee4
// address: 0x156ee4
// body: available
// range: 0x156ee4-0x15708f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_00156ee4(long param_1,long param_2,undefined8 param_3,uchar *param_4)

{
  int iVar1;
  EVP_MD *type;
  EVP_MD_CTX *ctx;
  EVP_PKEY *pkey;
  undefined8 uVar2;
  long lVar3;
  size_t sVar4;
  size_t local_88;
  undefined1 auStack_80 [64];
  undefined1 auStack_40 [64];
  
  type = (EVP_MD *)FUN_0012d974();
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  iVar1 = FUN_00134d64(param_1,auStack_80,0x40,&local_88);
  if (iVar1 == 0) {
LAB_00157088:
    pkey = (EVP_PKEY *)0x0;
  }
  else {
    if (*(long *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x40) == param_2) {
      lVar3 = param_1 + 0x274;
LAB_00156f54:
      pkey = (EVP_PKEY *)EVP_PKEY_new_raw_private_key(0x357,0,lVar3,local_88);
    }
    else {
      if ((*(long *)(*(long *)(param_1 + 0xa8) + 0x198) == 0) ||
         (*(long *)(*(long *)(param_1 + 0xa8) + 0x220) == 0)) {
        lVar3 = param_1 + 0x234;
        goto LAB_00156f54;
      }
      uVar2 = FUN_0012d974(param_1);
      iVar1 = FUN_00156b5c(param_1,uVar2,param_1 + 0x334,auStack_40,local_88);
      if (iVar1 == 0) goto LAB_00157088;
      pkey = (EVP_PKEY *)EVP_PKEY_new_raw_private_key(0x357,0,auStack_40,local_88);
      OPENSSL_cleanse(auStack_40,0x40);
    }
    if ((((pkey != (EVP_PKEY *)0x0 && ctx != (EVP_MD_CTX *)0x0) &&
         (iVar1 = EVP_DigestSignInit(ctx,(EVP_PKEY_CTX **)0x0,type,(ENGINE *)0x0,pkey), 0 < iVar1))
        && (iVar1 = EVP_DigestUpdate(ctx,auStack_80,local_88), 0 < iVar1)) &&
       (iVar1 = EVP_DigestSignFinal(ctx,param_4,&local_88), 0 < iVar1)) {
      sVar4 = local_88;
      goto LAB_0015705c;
    }
    FUN_0014345c(param_1,0x50,0x25d,0x44,"ssl/tls13_enc.c",0x133);
  }
  sVar4 = 0;
LAB_0015705c:
  EVP_PKEY_free(pkey);
  EVP_MD_CTX_free(ctx);
  return sVar4;
}

