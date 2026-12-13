// 功能：功能未能确认；可见对 __assert_fail、_nettle_mpn_set_base256 的调用。
// rea decompile_all
// name: _nettle_ecc_mod_random
// address: 0x114304
// body: available
// range: 0x114304-0x11440f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1143fc to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_ecc_mod_random
               (ushort *param_1,long param_2,undefined8 param_3,code *param_4,byte *param_5)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  
  iVar1 = (int)(*param_1 + 7) >> 3;
  uVar3 = (ulong)iVar1;
  if ((ulong)param_1[1] * 8 < uVar3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("nbytes <= m->size * sizeof (mp_limb_t)","ecc-random.c",0x4b,
                  "_nettle_ecc_mod_random");
  }
  do {
    (*param_4)(param_3,uVar3,param_5);
    uVar4 = 0;
    *param_5 = (byte)(0xff >> (iVar1 * 8 - (uint)*param_1 & 0x1f)) & *param_5;
    _nettle_mpn_set_base256(param_2,param_1[1],param_5,uVar3);
    for (lVar2 = 0; lVar2 < (long)(ulong)param_1[1]; lVar2 = lVar2 + 1) {
      uVar4 = uVar4 | *(ulong *)(param_2 + lVar2 * 8);
    }
    lVar2 = __gmpn_sub_n(param_5,param_2,*(undefined8 *)(param_1 + 8));
  } while (uVar4 == 0 || lVar2 == 0);
  return;
}

