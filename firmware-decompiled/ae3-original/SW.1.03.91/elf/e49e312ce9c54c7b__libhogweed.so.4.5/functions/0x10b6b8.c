// 功能：功能未能确认；可见对 __gmpn_zero、_nettle_gmp_alloc 的调用。
// rea decompile_all
// name: _nettle_rsa_sec_compute_root_tr
// address: 0x10b6b8
// body: available
// range: 0x10b6b8-0x10bbab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10b7ac to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _nettle_rsa_sec_compute_root_tr
                (long param_1,long *param_2,undefined8 param_3,code *param_4,long param_5,
                undefined8 param_6,ulong param_7)

{
  long lVar1;
  int iVar2;
  int iVar3;
  char *__assertion;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  uint __line;
  ulong uVar19;
  long lVar20;
  ulong local_8;
  
  iVar3 = *(int *)(param_1 + 0xc);
  uVar19 = *param_2 * 8 + 0x3fU >> 6;
  if (((((uint)(iVar3 != 0) & (uint)**(undefined8 **)(param_1 + 0x10)) == 0) ||
      (((uint)(*(int *)((long)param_2 + 0x1c) != 0) & (uint)*(undefined8 *)param_2[4]) == 0)) ||
     (((uint)(*(int *)((long)param_2 + 0x2c) != 0) & (uint)*(undefined8 *)param_2[6]) == 0)) {
    __gmpn_zero(param_5,uVar19);
    return 0;
  }
  iVar2 = -iVar3;
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  if (uVar19 == (long)iVar2) {
    if (param_7 <= uVar19) {
      uVar4 = _nettle_gmp_alloc(uVar19 << 3);
      uVar5 = _nettle_gmp_alloc(uVar19 << 3);
      uVar6 = _nettle_rsa_sec_compute_root_itch(param_2);
      lVar7 = _nettle_rsa_sec_compute_root_itch(param_2);
      uVar8 = _nettle_gmp_alloc(lVar7 << 3);
      uVar9 = __gmpz_limbs_read();
      uVar10 = __gmpz_limbs_read();
      uVar11 = __gmpz_sizeinbase(param_1 + 0x18,2);
      iVar2 = *(int *)(param_1 + 0xc);
      iVar3 = -iVar2;
      if (-1 < iVar2) {
        iVar3 = iVar2;
      }
      lVar7 = (long)iVar3;
      lVar20 = lVar7 << 3;
      uVar12 = _nettle_gmp_alloc(lVar20);
      uVar13 = _nettle_gmp_alloc(lVar20);
      uVar14 = __gmpn_sec_powm_itch(lVar7,uVar11,lVar7);
      uVar15 = __gmpn_sec_mul_itch(lVar7,param_7);
      if (uVar14 < uVar15) {
        uVar14 = uVar15;
      }
      lVar1 = param_7 + lVar7;
      uVar15 = __gmpn_sec_div_r_itch(lVar1,lVar7);
      uVar16 = __gmpn_sec_invert_itch(lVar7);
      if (uVar15 < uVar16) {
        uVar15 = uVar16;
      }
      if (uVar15 < uVar14) {
        uVar15 = uVar14;
      }
      lVar17 = _nettle_gmp_alloc((uVar15 + lVar1) * 8);
      lVar18 = lVar17 + lVar1 * 8;
      do {
        (*param_4)(param_3,lVar20,uVar13);
        _nettle_mpn_set_base256(uVar12,lVar7,uVar13,lVar20);
        __gmpn_copyi(lVar17,uVar12,lVar7);
        iVar3 = __gmpn_sec_invert(uVar5,lVar17,uVar10,lVar7,lVar7 << 7,lVar18);
      } while (iVar3 == 0);
      __gmpn_sec_powm(param_5,uVar12,lVar7,uVar9,uVar11,uVar10,lVar7,lVar18);
      __gmpn_sec_mul(lVar17,param_5,lVar7,param_6,param_7,lVar18);
      __gmpn_sec_div_r(lVar17,lVar1,uVar10,lVar7,lVar18);
      __gmpn_copyi(param_5,lVar17,lVar7);
      _nettle_gmp_free(uVar13,lVar20);
      _nettle_gmp_free(uVar12,lVar7);
      _nettle_gmp_free(lVar17,uVar15 + lVar1);
      _nettle_rsa_sec_compute_root(param_2,uVar4,param_5,uVar8);
      iVar2 = *(int *)(param_1 + 0xc);
      iVar3 = -iVar2;
      if (-1 < iVar2) {
        iVar3 = iVar2;
      }
      uVar9 = __gmpz_sizeinbase(param_1 + 0x18,2);
      uVar15 = (ulong)iVar3;
      uVar10 = __gmpz_limbs_read(param_1 + 8);
      uVar11 = __gmpz_limbs_read(param_1 + 0x18);
      lVar7 = __gmpn_sec_powm_itch(uVar15,uVar9,uVar15);
      lVar20 = _nettle_gmp_alloc((uVar15 + lVar7) * 8);
      __gmpn_sec_powm(lVar20,uVar4,uVar15,uVar11,uVar9,uVar10,uVar15,lVar20 + uVar15 * 8);
      local_8 = 0;
      for (uVar14 = 0; uVar14 < uVar15; uVar14 = uVar14 + 1) {
        local_8 = *(ulong *)(lVar20 + uVar14 * 8) ^ *(ulong *)(param_5 + uVar14 * 8) | local_8;
      }
      _nettle_gmp_free(lVar20,uVar15 + lVar7);
      uVar9 = __gmpz_limbs_read(param_1 + 8);
      iVar2 = *(int *)(param_1 + 0xc);
      iVar3 = -iVar2;
      if (-1 < iVar2) {
        iVar3 = iVar2;
      }
      lVar7 = (long)iVar3;
      lVar20 = lVar7 * 2;
      uVar15 = __gmpn_sec_mul_itch(lVar7,lVar7);
      uVar14 = __gmpn_sec_div_r_itch(lVar20,lVar7);
      if (uVar14 < uVar15) {
        uVar14 = uVar15;
      }
      lVar18 = _nettle_gmp_alloc((uVar14 + lVar20) * 8);
      lVar1 = lVar18 + lVar7 * 0x10;
      __gmpn_sec_mul(lVar18,uVar4,lVar7,uVar5,lVar7,lVar1);
      __gmpn_sec_div_r(lVar18,lVar20,uVar9,lVar7,lVar1);
      __gmpn_copyi(param_5,lVar18,lVar7);
      _nettle_gmp_free(lVar18,uVar14 + lVar20);
      uVar14 = uVar19;
      while (uVar14 != 0) {
        lVar7 = (uVar14 - 1) * 8;
        *(ulong *)(param_5 + lVar7) = -(ulong)(local_8 == 0) & *(ulong *)(param_5 + lVar7);
        uVar14 = uVar14 - 1;
      }
      _nettle_gmp_free(uVar8,uVar6);
      _nettle_gmp_free(uVar5,uVar19);
      _nettle_gmp_free(uVar4,uVar19);
      return (ulong)(local_8 == 0);
    }
    __assertion = "mn <= key_limb_size";
    __line = 0x144;
  }
  else {
    __assertion = "mpz_size(pub->n) == key_limb_size";
    __line = 0x143;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"rsa-sign-tr.c",__line,"_nettle_rsa_sec_compute_root_tr");
}

