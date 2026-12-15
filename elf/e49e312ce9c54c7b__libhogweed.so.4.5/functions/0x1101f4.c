// 功能：功能未能确认；可见对 nettle_asn1_der_get_bignum、__gmpz_sizeinbase 的调用。
// rea decompile_all
// name: nettle_dsa_params_from_der_iterator
// address: 0x1101f4
// body: available
// range: 0x1101f4-0x110337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool nettle_dsa_params_from_der_iterator(long param_1,undefined4 param_2,uint param_3,long param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  
  if (((*(int *)(param_4 + 0x18) == 2) &&
      (iVar3 = nettle_asn1_der_get_bignum(param_4,param_1,param_2), iVar3 != 0)) &&
     (0 < *(int *)(param_1 + 4))) {
    uVar4 = __gmpz_sizeinbase(param_1,2);
    iVar3 = nettle_asn1_der_iterator_next(param_4);
    if ((iVar3 == 1) && (*(int *)(param_4 + 0x18) == 2)) {
      lVar1 = param_1 + 0x10;
      uVar2 = uVar4;
      if (param_3 != 0) {
        uVar2 = param_3;
      }
      iVar3 = nettle_asn1_der_get_bignum(param_4,lVar1,uVar2);
      if ((((iVar3 != 0) && (0 < *(int *)(param_1 + 0x14))) &&
          ((param_3 == 0 || (uVar5 = __gmpz_sizeinbase(lVar1,2), uVar5 == param_3)))) &&
         (((iVar3 = __gmpz_cmp(lVar1,param_1), iVar3 < 0 &&
           (iVar3 = nettle_asn1_der_iterator_next(param_4), iVar3 == 1)) &&
          (*(int *)(param_4 + 0x18) == 2)))) {
        iVar3 = nettle_asn1_der_get_bignum(param_4,param_1 + 0x20,uVar4);
        if (((iVar3 != 0) && (0 < *(int *)(param_1 + 0x24))) &&
           (iVar3 = __gmpz_cmp(param_1 + 0x20,param_1), iVar3 < 0)) {
          iVar3 = nettle_asn1_der_iterator_next(param_4);
          return iVar3 == 3;
        }
      }
    }
  }
  return false;
}

