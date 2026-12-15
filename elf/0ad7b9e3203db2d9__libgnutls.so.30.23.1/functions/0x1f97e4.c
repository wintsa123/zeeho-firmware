// 功能：功能未能确认；可见对 __assert_fail、__gmpz_init 的调用。
// rea decompile_all
// name: FUN_001f97e4
// address: 0x1f97e4
// body: available
// range: 0x1f97e4-0x1f9f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f9850 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001f97e4(undefined8 param_1,uint *param_2,long param_3,uint *param_4,uint param_5,int param_6,
            undefined8 param_7,undefined8 param_8,code *param_9)

{
  ulong uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  void *__ptr;
  void *__ptr_00;
  long lVar9;
  undefined8 uVar10;
  uint uVar11;
  uint local_1d0;
  int local_1cc;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [44];
  uint local_13c;
  undefined1 auStack_138 [48];
  undefined1 auStack_108 [264];
  
  if (param_5 < 0x21) {
    if (0x1e < param_5 - 2) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("bits >= 2 && bits <= 32","int/provable-prime.c",0x400,"st_provable_prime_small"
                   );
    }
    __gmpz_init(auStack_178);
    nettle_mpz_set_str_256_u(auStack_178,param_6,param_7);
    uVar5 = (uint)(1L << ((ulong)(param_5 - 1) & 0x3f));
    uVar8 = 0;
    while( true ) {
      uVar4 = FUN_001f97bc(auStack_178,param_6);
      if (0x101 < uVar4) break;
      nettle_mpz_get_str_256(uVar4,auStack_108,auStack_178);
      FUN_001f9764(auStack_168,uVar4,auStack_108);
      __gmpz_add_ui(auStack_178,auStack_178,1);
      uVar4 = FUN_001f97bc(auStack_178,param_6);
      if (0x101 < uVar4) break;
      nettle_mpz_get_str_256(uVar4,auStack_108,auStack_178);
      FUN_001f9764(auStack_138,uVar4,auStack_108);
      nettle_memxor(auStack_168,auStack_138,0x30);
      uVar11 = (local_13c & 0xff00ff00) >> 8 | (local_13c & 0xff00ff) << 8;
      uVar8 = uVar8 + 1;
      uVar11 = (uVar11 >> 0x10 | uVar11 << 0x10) & uVar5 - 1 | uVar5 | 1;
      __gmpz_add_ui(auStack_178,auStack_178,1);
      lVar9 = 0;
      do {
        uVar2 = (&DAT_0024aa18)[lVar9];
        if ((uVar2 == 0) || (uVar7 = (uint)uVar2, uVar11 < uVar2 * uVar7)) {
          __gmpz_set_ui(param_1,uVar11);
          if (param_3 != 0) {
            uVar5 = FUN_001f97bc(auStack_178,uVar4);
            if (*param_2 < uVar5) goto LAB_001f9a1c;
            nettle_mpz_get_str_256(uVar5,param_3,auStack_178);
            *param_2 = uVar5;
          }
          if (param_4 != (uint *)0x0) {
            *param_4 = uVar8;
          }
          __gmpz_clear(auStack_178);
          return 1;
        }
        uVar3 = 0;
        if (uVar7 != 0) {
          uVar3 = uVar11 / uVar7;
        }
        lVar9 = lVar9 + 1;
      } while (uVar11 != uVar3 * uVar7);
      if (param_5 << 2 <= uVar8) break;
      if (param_9 != (code *)0x0) {
        (*param_9)(param_8,0x78);
      }
    }
LAB_001f9a1c:
    __gmpz_clear(auStack_178);
    return 0;
  }
  __gmpz_init(auStack_1c8);
  __gmpz_init(auStack_1b8);
  __gmpz_init(auStack_1a8);
  __gmpz_init(auStack_178);
  __gmpz_init(auStack_138);
  __gmpz_init(auStack_168);
  __gmpz_init();
  __gmpz_init(auStack_198);
  local_1cc = param_6 + 2;
  __ptr = (void *)(*(code *)gnutls_malloc)();
  if ((__ptr == (void *)0x0) ||
     (iVar6 = FUN_001f97e4(auStack_188,&local_1cc,__ptr,&local_1d0,(param_5 + 1 >> 1) + 1,param_6,
                           param_7,param_8,param_9), iVar6 == 0)) {
LAB_001f9f34:
    __ptr_00 = (void *)0x0;
  }
  else {
    nettle_mpz_set_str_256_u(auStack_1c8,local_1cc,__ptr);
    uVar5 = local_1d0;
    uVar8 = (param_5 + 0x17f) / 0x180;
    __gmpz_set_ui(auStack_1b8,0);
    if (uVar8 == 0) {
      __ptr_00 = (void *)0x0;
      uVar4 = 0;
    }
    else {
      uVar4 = uVar8 * 0x30;
      __ptr_00 = malloc((ulong)uVar4);
      if (__ptr_00 == (void *)0x0) goto LAB_001f9f34;
      uVar11 = uVar4 - 0x30;
      do {
        uVar7 = FUN_001f97bc(auStack_1c8,local_1cc);
        if (0x101 < uVar7) goto LAB_001f9f38;
        nettle_mpz_get_str_256(uVar7,auStack_108,auStack_1c8);
        uVar1 = (ulong)uVar11;
        uVar11 = uVar11 - 0x30;
        FUN_001f9764((long)__ptr_00 + uVar1,uVar7,auStack_108);
        __gmpz_add_ui(auStack_1c8,auStack_1c8,1);
      } while (uVar11 != 0xffffffd0);
      nettle_mpz_set_str_256_u(auStack_1b8,(ulong)uVar4,__ptr_00);
    }
    __gmpz_set_ui(auStack_1a8,1);
    __gmpz_mul_2exp(auStack_1a8,auStack_1a8,param_5 - 1);
    __gmpz_fdiv_r_2exp(auStack_1b8,auStack_1b8,param_5 - 1);
    __gmpz_add(auStack_1b8,auStack_1b8,auStack_1a8);
    __gmpz_mul_2exp(auStack_198,auStack_188,1);
    __gmpz_cdiv_q(auStack_168,auStack_1b8,auStack_198);
    while( true ) {
      __gmpz_mul(auStack_178,auStack_198,auStack_168);
      __gmpz_add_ui(auStack_178,auStack_178,1);
      __gmpz_set_ui(auStack_1a8,1);
      __gmpz_mul_2exp(auStack_1a8,auStack_1a8,param_5);
      iVar6 = __gmpz_cmp(auStack_178,auStack_1a8);
      if (0 < iVar6) {
        __gmpz_fdiv_q_2exp(auStack_1a8,auStack_1a8,1);
        __gmpz_cdiv_q(auStack_168,auStack_1a8,auStack_198);
        __gmpz_mul(auStack_178,auStack_198,auStack_168);
        __gmpz_add_ui(auStack_178,auStack_178,1);
      }
      local_1d0 = local_1d0 + 1;
      __gmpz_set_ui(auStack_1a8,0);
      if (uVar8 != 0) {
        uVar11 = uVar8 * 0x30 - 0x30;
        do {
          uVar7 = FUN_001f97bc(auStack_1c8,local_1cc);
          if (0x101 < uVar7) goto LAB_001f9f38;
          nettle_mpz_get_str_256(uVar7,auStack_108,auStack_1c8);
          uVar1 = (ulong)uVar11;
          uVar11 = uVar11 - 0x30;
          FUN_001f9764((long)__ptr_00 + uVar1,uVar7,auStack_108);
          __gmpz_add_ui(auStack_1c8,auStack_1c8,1);
        } while (uVar11 != 0xffffffd0);
        nettle_mpz_set_str_256_u(auStack_1a8,uVar4,__ptr_00);
      }
      __gmpz_sub_ui(auStack_1b8,auStack_178,3);
      __gmpz_mod(auStack_1a8,auStack_1a8,auStack_1b8);
      __gmpz_add_ui(auStack_1a8,auStack_1a8,2);
      __gmpz_mul_2exp(auStack_1b8,auStack_168,1);
      __gmpz_powm(auStack_138,auStack_1a8,auStack_1b8,auStack_178);
      __gmpz_sub_ui(auStack_1b8,auStack_138,1);
      __gmpz_gcd(auStack_1a8,auStack_1b8,auStack_178);
      iVar6 = __gmpz_cmp_ui(auStack_1a8,1);
      if (iVar6 == 0) {
        __gmpz_powm(auStack_1b8,auStack_138,auStack_188,auStack_178);
        iVar6 = __gmpz_cmp_ui(auStack_1b8,1);
        if (iVar6 == 0) {
          __gmpz_set(param_1,auStack_178);
          if (param_3 != 0) {
            uVar8 = FUN_001f97bc(auStack_1c8,local_1cc);
            uVar10 = 0;
            if (*param_2 < uVar8) goto LAB_001f9e98;
            nettle_mpz_get_str_256(uVar8,param_3,auStack_1c8);
            *param_2 = uVar8;
          }
          if (param_4 != (uint *)0x0) {
            *param_4 = local_1d0;
          }
          uVar10 = 1;
          goto LAB_001f9e98;
        }
      }
      if (param_9 != (code *)0x0) {
        (*param_9)(param_8,0x78);
      }
      if (uVar5 + param_5 * 4 <= local_1d0) break;
      __gmpz_add_ui(auStack_168,auStack_168,1);
    }
  }
LAB_001f9f38:
  uVar10 = 0;
LAB_001f9e98:
  __gmpz_clear(auStack_188);
  __gmpz_clear(auStack_198);
  __gmpz_clear(auStack_1a8);
  __gmpz_clear(auStack_1c8);
  __gmpz_clear(auStack_138);
  __gmpz_clear(auStack_168);
  __gmpz_clear(auStack_1b8);
  __gmpz_clear(auStack_178);
  free(__ptr);
  free(__ptr_00);
  return uVar10;
}

