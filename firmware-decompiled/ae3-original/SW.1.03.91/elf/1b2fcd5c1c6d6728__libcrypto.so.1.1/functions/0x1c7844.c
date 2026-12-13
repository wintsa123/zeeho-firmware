// 功能：功能未能确认；可见对 EVP_MD_CTX_new、EVP_MD_size 的调用。
// rea decompile_all
// name: DH_KDF_X9_42
// address: 0x1c7844
// body: available
// range: 0x1c7844-0x1c7aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
DH_KDF_X9_42(uchar *param_1,ulong param_2,void *param_3,ulong param_4,undefined8 param_5,
            long param_6,ulong param_7,EVP_MD *param_8)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  EVP_MD_CTX *ctx;
  undefined4 *puVar4;
  ulong len;
  ulong uVar5;
  undefined4 uVar6;
  undefined1 *local_90;
  undefined1 *local_88;
  size_t local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined4 local_68 [2];
  undefined8 *local_60;
  undefined8 local_58;
  undefined *local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined4 local_3c;
  long local_38;
  undefined8 uStack_30;
  
  local_90 = (undefined1 *)0x0;
  if ((0x40000000 < param_4) || (ctx = (EVP_MD_CTX *)EVP_MD_CTX_new(), ctx == (EVP_MD_CTX *)0x0)) {
    return 0;
  }
  iVar2 = EVP_MD_size(param_8);
  len = (ulong)iVar2;
  if (param_7 < 0x40000001 && param_2 < 0x40000001) {
    local_60 = &local_58;
    local_50 = &DAT_0030d74c;
    uStack_48 = 0;
    local_70 = local_68;
    local_58 = 0x400000004;
    local_68[0] = 4;
    if (param_6 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      local_3c = 4;
      uStack_30 = 0;
      local_40 = (undefined4)param_7;
      puVar4 = &local_40;
      local_38 = param_6;
    }
    local_78 = param_5;
    iVar2 = CMS_SharedInfo_encode(&local_90,&local_78,puVar4,param_2 & 0xffffffff);
    if (0 < iVar2) {
      local_88 = local_90;
      local_80 = (long)iVar2;
      iVar3 = FUN_001c77a0(&local_88,&local_80,0x10);
      if ((((iVar3 != 0) && (iVar3 = FUN_001c77a0(&local_88,&local_80,0x10), iVar3 != 0)) &&
          (iVar3 = FUN_001c77a0(&local_88,&local_80,6), iVar3 != 0)) &&
         ((iVar3 = FUN_001c77a0(&local_88,&local_80,4), iVar3 != 0 &&
          (iVar3 = CRYPTO_memcmp(local_88,&DAT_0030d74c,4), puVar1 = local_88, iVar3 == 0)))) {
        uVar5 = 1;
        while( true ) {
          iVar3 = EVP_DigestInit_ex(ctx,param_8,(ENGINE *)0x0);
          uVar6 = 0;
          if ((iVar3 == 0) || (iVar3 = EVP_DigestUpdate(ctx,param_3,param_4), iVar3 == 0))
          goto LAB_001c78d8;
          puVar1[2] = (char)(uVar5 >> 8);
          puVar1[1] = (char)(uVar5 >> 0x10);
          puVar1[3] = (char)uVar5;
          *puVar1 = (char)(uVar5 >> 0x18);
          iVar3 = EVP_DigestUpdate(ctx,local_90,(long)iVar2);
          if (iVar3 == 0) goto LAB_001c78d8;
          if (param_2 < len) break;
          iVar3 = EVP_DigestFinal(ctx,param_1,(uint *)0x0);
          if (iVar3 == 0) goto LAB_001c78d8;
          param_2 = param_2 - len;
          if (param_2 == 0) goto LAB_001c7aa0;
          param_1 = param_1 + len;
          uVar5 = (ulong)((int)uVar5 + 1);
        }
        iVar2 = EVP_DigestFinal(ctx,(uchar *)&local_40,(uint *)0x0);
        if (iVar2 != 0) {
          memcpy(param_1,&local_40,param_2);
          OPENSSL_cleanse(&local_40,len);
LAB_001c7aa0:
          uVar6 = 1;
        }
        goto LAB_001c78d8;
      }
    }
  }
  uVar6 = 0;
LAB_001c78d8:
  CRYPTO_free(local_90);
  EVP_MD_CTX_free(ctx);
  return uVar6;
}

