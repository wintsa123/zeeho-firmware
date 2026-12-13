// 功能：功能未能确认；可见对 BN_bin2bn、BN_free 的调用。
// rea decompile_all
// name: SRP_create_verifier
// address: 0x281ba8
// body: available
// range: 0x281ba8-0x281ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined *
SRP_create_verifier(long param_1,long param_2,long *param_3,undefined8 *param_4,long param_5,
                   undefined8 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  BIGNUM *a;
  BIGNUM *a_00;
  void *ptr;
  undefined8 *puVar4;
  void *pvVar5;
  long lVar6;
  undefined *puVar7;
  undefined *local_13a8;
  BIGNUM *local_13a0;
  BIGNUM *local_1398;
  uchar auStack_1390 [2504];
  uchar auStack_9c8 [2504];
  
  local_13a0 = (BIGNUM *)0x0;
  local_1398 = (BIGNUM *)0x0;
  if (param_1 == 0 || param_2 == 0) {
    a_00 = (BIGNUM *)0x0;
    a = (BIGNUM *)0x0;
    puVar7 = (undefined *)0x0;
  }
  else if (param_3 == (long *)0x0 || param_4 == (undefined8 *)0x0) {
    a_00 = (BIGNUM *)0x0;
    a = (BIGNUM *)0x0;
    puVar7 = (undefined *)0x0;
  }
  else {
    if (param_5 != 0) {
      iVar1 = FUN_00280b60(auStack_1390,param_5);
      if (iVar1 == 0) {
        a = (BIGNUM *)0x0;
      }
      else {
        a = BN_bin2bn(auStack_1390,iVar1,(BIGNUM *)0x0);
        iVar1 = FUN_00280b60(auStack_1390,param_6);
        if (iVar1 != 0) {
          a_00 = BN_bin2bn(auStack_1390,iVar1,(BIGNUM *)0x0);
          lVar6 = *param_3;
          local_13a8 = &DAT_00307df8;
          goto joined_r0x00281c68;
        }
      }
      BN_free(a);
      ptr = (void *)0x0;
      puVar7 = (undefined *)0x0;
      BN_free((BIGNUM *)0x0);
      goto LAB_00281d44;
    }
    puVar4 = (undefined8 *)SRP_get_default_gN(param_6);
    if (puVar4 == (undefined8 *)0x0) {
      ptr = (void *)0x0;
      puVar7 = (undefined *)0x0;
      goto LAB_00281d44;
    }
    lVar6 = *param_3;
    local_13a8 = (undefined *)*puVar4;
    a_00 = (BIGNUM *)puVar4[1];
    a = (BIGNUM *)puVar4[2];
joined_r0x00281c68:
    if (lVar6 == 0) {
      puVar7 = (undefined *)0x0;
      iVar1 = RAND_bytes(auStack_9c8,0x14);
      if (iVar1 < 1) goto LAB_00281d3c;
      local_13a0 = BN_bin2bn(auStack_9c8,0x14,(BIGNUM *)0x0);
LAB_00281c90:
      iVar1 = SRP_create_verifier_BN(param_1,param_2,&local_13a0,&local_1398,a,a_00);
      if (iVar1 != 0) {
        BN_bn2bin(local_1398,auStack_1390);
        iVar2 = BN_num_bits(local_1398);
        iVar1 = iVar2 + 0xe;
        if (-1 < iVar2 + 7) {
          iVar1 = iVar2 + 7;
        }
        iVar1 = (iVar1 >> 3) << 1;
        ptr = CRYPTO_malloc(iVar1,"srp_vfy.c",0x27c);
        if (ptr != (void *)0x0) {
          iVar3 = BN_num_bits(local_1398);
          iVar2 = iVar3 + 0xe;
          if (-1 < iVar3 + 7) {
            iVar2 = iVar3 + 7;
          }
          FUN_00280a10(ptr,auStack_1390,iVar2 >> 3);
          if (*param_3 == 0) {
            pvVar5 = CRYPTO_malloc(0x28,"srp_vfy.c",0x283);
            if (pvVar5 == (void *)0x0) {
              if (param_5 != 0) {
                BN_free(a);
                BN_free(a_00);
              }
              OPENSSL_cleanse(ptr,(long)iVar1);
              puVar7 = (undefined *)0x0;
              goto LAB_00281d44;
            }
            FUN_00280a10(pvVar5,auStack_9c8,0x14);
            *param_3 = (long)pvVar5;
          }
          *param_4 = ptr;
          puVar7 = local_13a8;
          goto LAB_00281d3c;
        }
      }
    }
    else {
      iVar1 = FUN_00280b60(auStack_9c8,lVar6);
      if (iVar1 != 0) {
        local_13a0 = BN_bin2bn(auStack_9c8,iVar1,(BIGNUM *)0x0);
        goto LAB_00281c90;
      }
    }
    puVar7 = (undefined *)0x0;
  }
LAB_00281d3c:
  if (param_5 == 0) {
    ptr = (void *)0x0;
  }
  else {
    BN_free(a);
    ptr = (void *)0x0;
    BN_free(a_00);
  }
LAB_00281d44:
  CRYPTO_free(ptr);
  BN_clear_free(local_13a0);
  BN_clear_free(local_1398);
  return puVar7;
}

