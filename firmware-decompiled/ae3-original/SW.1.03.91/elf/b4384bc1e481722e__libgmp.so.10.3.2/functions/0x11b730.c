// 功能：功能未能确认；可见对 __gmpz_cmp_ui、__gmpz_cmpabs_ui 的调用。
// rea decompile_all
// name: __gmpz_probab_prime_p
// address: 0x11b730
// body: available
// range: 0x11b730-0x11ba2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 __gmpz_probab_prime_p(undefined1 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  ulong *puVar14;
  long lVar15;
  undefined1 auStack_50 [4];
  int local_4c;
  ulong *local_48;
  uint local_40 [16];
  
  iVar4 = __gmpz_cmp_ui(param_1,1000000);
  puVar14 = *(ulong **)(param_1 + 8);
  uVar12 = *puVar14;
  if (iVar4 < 1) {
    iVar4 = __gmpz_cmpabs_ui(param_1,1000000);
    piVar1 = (int *)(param_1 + 4);
    if (iVar4 < 1) {
      if (*piVar1 == 0) {
        uVar12 = 0;
      }
      iVar4 = FUN_0011b6ec(uVar12);
      if (iVar4 == 0) {
        return 0;
      }
      return 2;
    }
    param_1 = auStack_50;
    local_4c = -*piVar1;
    local_48 = puVar14;
  }
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0) {
    uVar12 = 0;
  }
  if ((uVar12 & 1) != 0) {
    lVar15 = (long)iVar4;
    if (iVar4 < 0xd) {
      uVar12 = __gmpn_preinv_mod_1(puVar14,lVar15,0xe221f97c30e94e1d,0x21cfe6cfc938b36b);
    }
    else {
      uVar12 = __gmpn_mod_1(puVar14,lVar15,0xe221f97c30e94e1d);
    }
    if (((((uVar12 != (uVar12 / 3) * 3) && (uVar12 != (uVar12 / 5) * 5)) && (uVar12 % 7 != 0)) &&
        (((uVar12 % 0xb != 0 && (uVar12 % 0xd != 0)) &&
         ((uVar12 != (uVar12 / 0x11) * 0x11 && ((uVar12 % 0x13 != 0 && (uVar12 % 0x17 != 0))))))))
       && ((uVar12 % 0x1d != 0 &&
           (((((uVar12 % 0x1f != 0 && (uVar12 % 0x25 != 0)) && (uVar12 % 0x29 != 0)) &&
             ((uVar12 % 0x2b != 0 && (uVar12 % 0x2f != 0)))) && (uVar12 % 0x35 != 0)))))) {
      uVar7 = __gmpz_sizeinbase(param_1,2);
      iVar11 = 0;
      uVar12 = 0x3b;
      uVar8 = 1;
      do {
        if (uVar7 <= uVar12) {
          uVar5 = __gmpz_millerrabin(param_1,param_2);
          return uVar5;
        }
        iVar6 = FUN_0011b6ec(uVar12);
        uVar9 = uVar8;
        if (iVar6 != 0) {
          auVar2._8_8_ = 0;
          auVar2._0_8_ = uVar8;
          auVar3._8_8_ = 0;
          auVar3._0_8_ = uVar12;
          uVar9 = uVar12 * uVar8;
          if (SUB168(auVar2 * auVar3,8) != 0) {
            if (iVar4 < 0x1e) {
              uVar8 = __gmpn_modexact_1c_odd(puVar14,lVar15,uVar8,0);
            }
            else {
              uVar8 = __gmpn_mod_1(puVar14,lVar15,uVar8);
            }
            lVar13 = (long)(iVar11 + -1);
            while ((int)lVar13 != -1) {
              uVar10 = (ulong)local_40[lVar13];
              lVar13 = lVar13 + -1;
              uVar9 = 0;
              if (uVar10 != 0) {
                uVar9 = uVar8 / uVar10;
              }
              if (uVar8 == uVar9 * uVar10) {
                lVar15 = __gmpn_mod_1(puVar14,lVar15);
                if (lVar15 == 0) {
                  return 0;
                }
                __gmp_assert_fail("pprime_p.c",0x81,
                                  "__gmpn_mod_1 (((n)->_mp_d), (mp_size_t) ((n)->_mp_size), (mp_limb_t) primes[nprimes]) == 0"
                                 );
                return 2;
              }
            }
            iVar11 = 0;
            uVar9 = uVar12;
          }
          local_40[iVar11] = (uint)uVar12;
          iVar11 = iVar11 + 1;
        }
        uVar12 = uVar12 + 2;
        uVar8 = uVar9;
      } while( true );
    }
  }
  return 0;
}

