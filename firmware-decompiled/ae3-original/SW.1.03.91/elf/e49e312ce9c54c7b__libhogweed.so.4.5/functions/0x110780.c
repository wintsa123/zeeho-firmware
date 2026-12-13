// 功能：功能未能确认；可见对 __assert_fail、__gmpz_limbs_read 的调用。
// rea decompile_all
// name: _nettle_mpz_limbs_cmp
// address: 0x110780
// body: available
// range: 0x110780-0x11083b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1107b8 to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _nettle_mpz_limbs_cmp(long param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  char *__assertion;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  uint __line;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = -iVar2;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  if (iVar2 < 0) {
    __assertion = "mpz_sgn (a) >= 0";
    __line = 0x8d;
LAB_001107b8:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"gmp-glue.c",__line,"_nettle_mpz_limbs_cmp");
  }
  if (param_3 < 0) {
    __assertion = "bn >= 0";
    __line = 0x8e;
    goto LAB_001107b8;
  }
  lVar7 = (long)iVar1;
  if (lVar7 < param_3) {
LAB_00110834:
    uVar3 = 0xffffffff;
  }
  else {
    if (lVar7 <= param_3) {
      if (lVar7 == 0) {
        return 0;
      }
      lVar4 = __gmpz_limbs_read();
      do {
        lVar8 = lVar7 + -1;
        if (lVar7 == 0) {
          return 0;
        }
        uVar6 = *(ulong *)(lVar4 + lVar8 * 8);
        uVar5 = *(ulong *)(param_2 + lVar8 * 8);
        lVar7 = lVar8;
      } while (uVar6 == uVar5);
      if (uVar6 < uVar5) goto LAB_00110834;
    }
    uVar3 = 1;
  }
  return uVar3;
}

