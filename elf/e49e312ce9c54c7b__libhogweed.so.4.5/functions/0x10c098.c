// 功能：功能未能确认；可见对 __gmpz_limbs_read、__gmpn_copyi 的调用。
// rea decompile_all
// name: _nettle_rsa_sec_compute_root
// address: 0x10c098
// body: available
// range: 0x10c098-0x10c3ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10c15c to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10c394 to 0x107960 <EXTERNAL>::__gmpn_sec_add_1 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_rsa_sec_compute_root(long *param_1,long param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  char *__assertion;
  undefined8 uVar9;
  long lVar10;
  uint __line;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  
  lVar15 = *param_1;
  uVar7 = __gmpz_limbs_read(param_1 + 3);
  lVar8 = __gmpz_limbs_read(param_1 + 5);
  iVar3 = *(int *)((long)param_1 + 0x1c);
  iVar4 = *(int *)((long)param_1 + 0x2c);
  iVar5 = *(int *)((long)param_1 + 0x3c);
  iVar2 = -iVar3;
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  iVar3 = -iVar4;
  if (-1 < iVar4) {
    iVar3 = iVar4;
  }
  iVar4 = *(int *)((long)param_1 + 0x4c);
  iVar6 = *(int *)((long)param_1 + 0x5c);
  lVar13 = (long)iVar2;
  lVar14 = (long)iVar3;
  iVar2 = -iVar5;
  if (-1 < iVar5) {
    iVar2 = iVar5;
  }
  uVar16 = lVar15 * 8 + 0x3fU >> 6;
  iVar3 = -iVar4;
  if (-1 < iVar4) {
    iVar3 = iVar4;
  }
  lVar15 = param_4 + lVar13 * 8;
  lVar17 = lVar14 * 8;
  iVar4 = -iVar6;
  if (-1 < iVar6) {
    iVar4 = iVar6;
  }
  lVar1 = lVar15 + lVar17;
  if ((long)uVar16 < lVar13) {
    __assertion = "pn <= nn";
    __line = 0xa8;
  }
  else if ((long)uVar16 < lVar14) {
    __assertion = "qn <= nn";
    __line = 0xa9;
  }
  else if (lVar13 < iVar2) {
    __assertion = "an <= pn";
    __line = 0xaa;
  }
  else if (lVar14 < iVar3) {
    __assertion = "bn <= qn";
    __line = 0xab;
  }
  else {
    lVar12 = (long)iVar4;
    if (lVar12 <= lVar13) {
      uVar9 = __gmpz_limbs_read(param_1 + 7);
      FUN_0010bd90(param_4,param_3,uVar16,uVar9,(long)iVar2,uVar7,lVar13,lVar1);
      uVar9 = __gmpz_limbs_read(param_1 + 9);
      FUN_0010bd90(lVar15,param_3,uVar16,uVar9,(long)iVar3,lVar8,lVar14,lVar1);
      uVar9 = __gmpz_limbs_read(param_1 + 0xb);
      FUN_0010be6c(lVar1,param_4,lVar13,uVar9,lVar12,uVar7,lVar13,lVar1 + (lVar12 + lVar13) * 8);
      __gmpn_copyi(param_4,lVar1,lVar13);
      uVar9 = __gmpz_limbs_read(param_1 + 0xb);
      FUN_0010be6c(lVar1,lVar15,lVar14,uVar9,lVar12,uVar7,lVar13,lVar1 + (lVar12 + lVar14) * 8);
      uVar9 = __gmpn_sub_n(param_4,param_4,lVar1,lVar13);
      lVar12 = lVar1 + (lVar14 + lVar13) * 8;
      __gmpn_cnd_add_n(uVar9,param_4,param_4,uVar7,lVar13);
      if (lVar14 < lVar13) {
        lVar10 = param_4;
        lVar11 = lVar13;
        lVar13 = lVar14;
      }
      else {
        lVar10 = lVar8;
        lVar11 = lVar14;
        lVar8 = param_4;
      }
      __gmpn_sec_mul(lVar1,lVar10,lVar11,lVar8,lVar13,lVar12);
      uVar7 = __gmpn_add_n(param_2,lVar1,lVar15,lVar14);
      __gmpn_sec_add_1(param_2 + lVar17,lVar1 + lVar17,uVar16 - lVar14,uVar7,lVar12);
      return;
    }
    __assertion = "cn <= pn";
    __line = 0xac;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"rsa-sec-compute-root.c",__line,"_nettle_rsa_sec_compute_root");
}

