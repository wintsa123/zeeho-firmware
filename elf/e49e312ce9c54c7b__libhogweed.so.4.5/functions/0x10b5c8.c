// 功能：功能未能确认；可见对 __assert_fail、_nettle_gmp_alloc 的调用。
// rea decompile_all
// name: nettle_rsa_compute_root
// address: 0x10b5c8
// body: available
// range: 0x10b5c8-0x10b6b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10b620 to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10b6b4 to 0x108000 _nettle_gmp_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_rsa_compute_root(long *param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  iVar2 = *(int *)(param_3 + 4);
  iVar1 = -iVar2;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  uVar8 = *param_1 * 8 + 0x3fU >> 6;
  if (uVar8 < (ulong)(long)iVar1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mpz_size (m) <= key_size","rsa-sign.c",0xa9,"nettle_rsa_compute_root");
  }
  uVar3 = _nettle_gmp_alloc(uVar8 << 3);
  _nettle_mpz_limbs_copy(uVar3,param_3,uVar8);
  uVar4 = _nettle_rsa_sec_compute_root_itch(param_1);
  lVar5 = _nettle_rsa_sec_compute_root_itch(param_1);
  uVar6 = _nettle_gmp_alloc(lVar5 << 3);
  uVar7 = __gmpz_limbs_write(param_2,uVar8);
  _nettle_rsa_sec_compute_root(param_1,uVar7,uVar3,uVar6);
  __gmpz_limbs_finish(param_2,uVar8);
  _nettle_gmp_free(uVar3,uVar8);
  _nettle_gmp_free(uVar6,uVar4);
  return;
}

