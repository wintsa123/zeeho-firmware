// 功能：功能未能确认；可见对 _nettle_gmp_alloc_limbs、_nettle_gmp_free_limbs 的调用。
// rea decompile_all
// name: nettle_ecc_point_mul
// address: 0x1147c8
// body: available
// range: 0x1147c8-0x1148c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x114834 to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1148c4 to 0x107db0 _nettle_gmp_free_limbs (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_ecc_point_mul(long *param_1,long *param_2,long *param_3)

{
  ushort uVar1;
  long lVar2;
  char *__assertion;
  uint __line;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar3 = *param_1;
  uVar1 = *(ushort *)(lVar3 + 2);
  lVar5 = (ulong)*(ushort *)(lVar3 + 0xb8) + (ulong)uVar1 * 3;
  lVar2 = _nettle_gmp_alloc_limbs(lVar5);
  if (*param_2 == lVar3) {
    lVar3 = *param_3;
    if (lVar3 == *param_2) {
      lVar4 = lVar2 + (ulong)uVar1 * 0x18;
      (**(code **)(lVar3 + 200))(lVar3,lVar2,param_2[1],param_3[1],lVar4);
      (**(code **)(lVar3 + 0xd8))(lVar3,0,param_1[1],lVar2,lVar4);
      _nettle_gmp_free_limbs(lVar2,lVar5);
      return;
    }
    __assertion = "p->ecc == ecc";
    __line = 0x35;
  }
  else {
    __assertion = "n->ecc == ecc";
    __line = 0x34;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"ecc-point-mul.c",__line,"nettle_ecc_point_mul");
}

