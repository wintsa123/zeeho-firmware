// 功能：功能未能确认；可见对 EVP_MD_size、EVP_MD_CTX_init 的调用。
// rea decompile_all
// name: DH_KDF_X9_42
// address: 0x2b1ef0
// body: available
// range: 0x2b1ef0-0x2b2223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
DH_KDF_X9_42(uchar *param_1,ulong param_2,void *param_3,ulong param_4,undefined8 param_5,
            long param_6,ulong param_7,EVP_MD *param_8)

{
  uchar *puVar1;
  uchar *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  size_t cnt;
  long lVar6;
  ulong len;
  ulong uVar7;
  undefined4 uVar8;
  int local_c8;
  int local_c4;
  uchar *local_c0;
  uchar *local_b8;
  long lStack_b0;
  undefined8 local_a8;
  undefined4 *puStack_a0;
  undefined4 local_98 [2];
  undefined8 *local_90;
  undefined8 local_88;
  undefined *local_80;
  undefined8 uStack_78;
  EVP_MD_CTX EStack_70;
  undefined4 local_40;
  undefined4 local_3c;
  long local_38;
  undefined8 uStack_30;
  
  local_c0 = (uchar *)0x0;
  if (0x40000000 < param_4) {
    return 0;
  }
  iVar3 = EVP_MD_size(param_8);
  len = (ulong)iVar3;
  EVP_MD_CTX_init(&EStack_70);
  if (param_7 < 0x40000001 && param_2 < 0x40000001) {
    local_90 = &local_88;
    puStack_a0 = local_98;
    local_98[0] = 4;
    local_80 = &DAT_0035c0f8;
    uStack_78 = 0;
    puVar5 = (undefined4 *)0x0;
    local_88 = 0x400000004;
    if (param_6 != 0) {
      local_3c = 4;
      uStack_30 = 0;
      local_40 = (undefined4)param_7;
      puVar5 = &local_40;
      local_38 = param_6;
    }
    local_a8 = param_5;
    iVar3 = CMS_SharedInfo_encode(&local_c0,&local_a8,puVar5,param_2 & 0xffffffff);
    puVar1 = local_c0;
    if (0 < iVar3) {
      cnt = (size_t)iVar3;
      local_b8 = local_c0;
      uVar4 = ASN1_get_object(&local_b8,&lStack_b0,&local_c8,&local_c4,cnt);
      puVar2 = local_b8;
      if ((((uVar4 & 0x80) == 0) && (local_c8 == 0x10)) && (local_c4 == 0)) {
        lVar6 = cnt - ((long)local_b8 - (long)puVar1);
        uVar4 = ASN1_get_object(&local_b8,&lStack_b0,&local_c8,&local_c4,lVar6);
        puVar1 = local_b8;
        if ((((uVar4 & 0x80) == 0) && (local_c8 == 0x10)) && (local_c4 == 0)) {
          lVar6 = lVar6 - ((long)local_b8 - (long)puVar2);
          uVar4 = ASN1_get_object(&local_b8,&lStack_b0,&local_c8,&local_c4,lVar6);
          if ((((uVar4 & 0x80) == 0) && (local_c8 == 6)) && (local_c4 == 0)) {
            local_b8 = local_b8 + lStack_b0;
            uVar4 = ASN1_get_object(&local_b8,&lStack_b0,&local_c8,&local_c4,
                                    lVar6 - ((long)local_b8 - (long)puVar1));
            puVar1 = local_b8;
            if ((((uVar4 & 0x80) == 0) && (local_c8 == 4)) && (local_c4 == 0)) {
              uVar7 = 1;
              iVar3 = CRYPTO_memcmp(local_b8,&DAT_0035c0f8,4);
              if (iVar3 == 0) {
                do {
                  EVP_DigestInit_ex(&EStack_70,param_8,(ENGINE *)0x0);
                  iVar3 = EVP_DigestUpdate(&EStack_70,param_3,param_4);
                  uVar8 = 0;
                  if (iVar3 == 0) goto LAB_002b2024;
                  *puVar1 = (uchar)(uVar7 >> 0x18);
                  puVar1[1] = (uchar)(uVar7 >> 0x10);
                  puVar1[2] = (uchar)(uVar7 >> 8);
                  puVar1[3] = (uchar)uVar7;
                  uVar7 = (ulong)((int)uVar7 + 1);
                  iVar3 = EVP_DigestUpdate(&EStack_70,local_c0,cnt);
                  if (iVar3 == 0) goto LAB_002b2024;
                  if (param_2 < len) {
                    iVar3 = EVP_DigestFinal(&EStack_70,(uchar *)&local_40,(uint *)0x0);
                    if (iVar3 == 0) goto LAB_002b2024;
                    memcpy(param_1,&local_40,param_2);
                    OPENSSL_cleanse(&local_40,len);
                    break;
                  }
                  iVar3 = EVP_DigestFinal(&EStack_70,param_1,(uint *)0x0);
                  if (iVar3 == 0) goto LAB_002b2024;
                  param_2 = param_2 - len;
                  param_1 = param_1 + len;
                } while (param_2 != 0);
                uVar8 = 1;
                goto LAB_002b2024;
              }
            }
          }
        }
      }
    }
  }
  uVar8 = 0;
LAB_002b2024:
  if (local_c0 != (uchar *)0x0) {
    CRYPTO_free(local_c0);
  }
  EVP_MD_CTX_cleanup(&EStack_70);
  return uVar8;
}

