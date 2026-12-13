// 功能：功能未能确认；可见对 EVP_MD_size、EVP_MD_CTX_new 的调用。
// rea decompile_all
// name: FUN_0022bb80
// address: 0x22bb80
// body: available
// range: 0x22bb80-0x22bdcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0022bb80(EVP_MD *param_1,undefined8 param_2,undefined8 param_3,void *param_4,size_t param_5,
            uchar *param_6,ulong param_7)

{
  int iVar1;
  int iVar2;
  EVP_MD_CTX *out;
  EVP_MD_CTX *out_00;
  EVP_MD_CTX *ctx;
  EVP_PKEY *pkey;
  undefined4 uVar3;
  size_t local_50;
  size_t local_48;
  uchar auStack_40 [64];
  
  iVar1 = EVP_MD_size(param_1);
  if (iVar1 < 1) {
    uVar3 = 0;
    pkey = (EVP_PKEY *)0x0;
    ctx = (EVP_MD_CTX *)0x0;
    out_00 = (EVP_MD_CTX *)0x0;
    out = (EVP_MD_CTX *)0x0;
  }
  else {
    out = (EVP_MD_CTX *)EVP_MD_CTX_new();
    out_00 = (EVP_MD_CTX *)EVP_MD_CTX_new();
    ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
    if ((out == (EVP_MD_CTX *)0x0 || out_00 == (EVP_MD_CTX *)0x0) || (ctx == (EVP_MD_CTX *)0x0)) {
      uVar3 = 0;
      pkey = (EVP_PKEY *)0x0;
    }
    else {
      EVP_MD_CTX_set_flags(ctx,8);
      pkey = (EVP_PKEY *)EVP_PKEY_new_raw_private_key(0x357,0,param_2,param_3);
      if (pkey != (EVP_PKEY *)0x0) {
        iVar2 = EVP_DigestSignInit(ctx,(EVP_PKEY_CTX **)0x0,param_1,(ENGINE *)0x0,pkey);
        uVar3 = 0;
        if (iVar2 == 0) goto LAB_0022bccc;
        iVar2 = EVP_MD_CTX_copy_ex(out,ctx);
        uVar3 = 0;
        if (iVar2 == 0) goto LAB_0022bccc;
        iVar2 = EVP_DigestUpdate(out,param_4,param_5);
        uVar3 = 0;
        if (iVar2 == 0) goto LAB_0022bccc;
        iVar2 = EVP_DigestSignFinal(out,auStack_40,&local_50);
        uVar3 = 0;
        if (iVar2 == 0) goto LAB_0022bccc;
        do {
          iVar2 = EVP_MD_CTX_copy_ex(out,ctx);
          uVar3 = 0;
          if (iVar2 == 0) goto LAB_0022bccc;
          iVar2 = EVP_DigestUpdate(out,auStack_40,local_50);
          uVar3 = 0;
          if (iVar2 == 0) goto LAB_0022bccc;
          if ((ulong)(long)iVar1 < param_7) {
            iVar2 = EVP_MD_CTX_copy_ex(out_00,out);
            uVar3 = 0;
            if (iVar2 == 0) goto LAB_0022bccc;
          }
          iVar2 = EVP_DigestUpdate(out,param_4,param_5);
          uVar3 = 0;
          if (iVar2 == 0) goto LAB_0022bccc;
          if (param_7 <= (ulong)(long)iVar1) {
            iVar1 = EVP_DigestSignFinal(out,auStack_40,&local_50);
            uVar3 = 0;
            if (iVar1 != 0) {
              memcpy(param_6,auStack_40,param_7);
              uVar3 = 1;
            }
            goto LAB_0022bccc;
          }
          iVar2 = EVP_DigestSignFinal(out,param_6,&local_48);
          if (iVar2 == 0) break;
          param_6 = param_6 + local_48;
          param_7 = param_7 - local_48;
          iVar2 = EVP_DigestSignFinal(out_00,auStack_40,&local_50);
        } while (iVar2 != 0);
      }
      uVar3 = 0;
    }
  }
LAB_0022bccc:
  EVP_PKEY_free(pkey);
  EVP_MD_CTX_free(out);
  EVP_MD_CTX_free(out_00);
  EVP_MD_CTX_free(ctx);
  OPENSSL_cleanse(auStack_40,0x40);
  return uVar3;
}

