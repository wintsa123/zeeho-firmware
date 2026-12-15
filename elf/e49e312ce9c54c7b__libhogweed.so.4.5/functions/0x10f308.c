// 功能：功能未能确认；可见对 nettle_mpz_sizeinbase_256_u、nettle_pgp_put_header 的调用。
// rea decompile_all
// name: nettle_pgp_put_public_rsa_key
// address: 0x10f308
// body: available
// range: 0x10f308-0x10f417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10f3fc to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 nettle_pgp_put_public_rsa_key(long param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar1 = nettle_mpz_sizeinbase_256_u(param_2 + 8);
  iVar2 = nettle_mpz_sizeinbase_256_u(param_2 + 0x18);
  iVar1 = iVar2 + iVar1 + 0x10;
  iVar2 = nettle_pgp_put_header(param_1,6,iVar1);
  if (iVar2 != 0) {
    uVar3 = *(undefined8 *)(param_1 + 0x20);
    iVar2 = nettle_pgp_put_header(param_1,6,0xc0);
    if ((((iVar2 != 0) && (iVar2 = nettle_pgp_put_uint32(param_1,4), iVar2 != 0)) &&
        (iVar2 = nettle_pgp_put_uint32(param_1,param_3), iVar2 != 0)) &&
       (((iVar2 = nettle_pgp_put_uint32(param_1,1), iVar2 != 0 &&
         (iVar2 = nettle_pgp_put_mpi(param_1,param_2 + 8), iVar2 != 0)) &&
        (iVar2 = nettle_pgp_put_mpi(param_1,param_2 + 0x18), iVar2 != 0)))) {
      if (*(ulong *)(param_1 + 0x20) != (ulong)(uint)(iVar1 + (int)uVar3)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("buffer->size == start + length","pgp-encode.c",0xf1,
                      "nettle_pgp_put_public_rsa_key");
      }
      return 1;
    }
  }
  return 0;
}

