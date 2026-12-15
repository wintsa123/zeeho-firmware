// 功能：功能未能确认；可见对 nettle_asn1_der_decode_constructed_last、nettle_asn1_der_get_uint32 的调用。
// rea decompile_all
// name: nettle_rsa_private_key_from_der_iterator
// address: 0x10feb8
// body: available
// range: 0x10feb8-0x110177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool nettle_rsa_private_key_from_der_iterator
               (long param_1,long param_2,undefined4 param_3,long param_4)

{
  bool bVar1;
  int iVar2;
  uint local_4;
  
  if (*(int *)(param_4 + 0x18) != 0x1010) {
    return false;
  }
  iVar2 = nettle_asn1_der_decode_constructed_last(param_4);
  if ((((((iVar2 == 1) && (*(int *)(param_4 + 0x18) == 2)) &&
        (iVar2 = nettle_asn1_der_get_uint32(param_4,&local_4), iVar2 != 0)) &&
       ((local_4 < 2 && (iVar2 = nettle_asn1_der_iterator_next(param_4), iVar2 == 1)))) &&
      ((((*(int *)(param_4 + 0x18) == 2 &&
         ((iVar2 = nettle_asn1_der_get_bignum(param_4,param_1 + 8,param_3), iVar2 != 0 &&
          (0 < *(int *)(param_1 + 0xc))))) &&
        (iVar2 = nettle_asn1_der_iterator_next(param_4), iVar2 == 1)) &&
       (((*(int *)(param_4 + 0x18) == 2 &&
         (iVar2 = nettle_asn1_der_get_bignum(param_4,param_1 + 0x18,param_3), iVar2 != 0)) &&
        (0 < *(int *)(param_1 + 0x1c))))))) &&
     (((((((iVar2 = nettle_rsa_public_key_prepare(param_1), iVar2 != 0 &&
           (iVar2 = nettle_asn1_der_iterator_next(param_4), iVar2 == 1)) &&
          ((*(int *)(param_4 + 0x18) == 2 &&
           ((iVar2 = nettle_asn1_der_get_bignum(param_4,param_2 + 8,param_3), iVar2 != 0 &&
            (0 < *(int *)(param_2 + 0xc))))))) &&
         (iVar2 = nettle_asn1_der_iterator_next(param_4), iVar2 == 1)) &&
        ((((*(int *)(param_4 + 0x18) == 2 &&
           (iVar2 = nettle_asn1_der_get_bignum(param_4,param_2 + 0x18,param_3), iVar2 != 0)) &&
          (0 < *(int *)(param_2 + 0x1c))) &&
         ((iVar2 = nettle_asn1_der_iterator_next(param_4), iVar2 == 1 &&
          (*(int *)(param_4 + 0x18) == 2)))))) &&
       (((iVar2 = nettle_asn1_der_get_bignum(param_4,param_2 + 0x28,param_3), iVar2 != 0 &&
         ((0 < *(int *)(param_2 + 0x2c) &&
          (iVar2 = nettle_asn1_der_iterator_next(param_4), iVar2 == 1)))) &&
        ((*(int *)(param_4 + 0x18) == 2 &&
         ((((iVar2 = nettle_asn1_der_get_bignum(param_4,param_2 + 0x38,param_3), iVar2 != 0 &&
            (0 < *(int *)(param_2 + 0x3c))) &&
           (iVar2 = nettle_asn1_der_iterator_next(param_4), iVar2 == 1)) &&
          ((*(int *)(param_4 + 0x18) == 2 &&
           (iVar2 = nettle_asn1_der_get_bignum(param_4,param_2 + 0x48,param_3), iVar2 != 0))))))))))
      && ((((0 < *(int *)(param_2 + 0x4c) &&
            ((iVar2 = nettle_asn1_der_iterator_next(param_4), iVar2 == 1 &&
             (*(int *)(param_4 + 0x18) == 2)))) &&
           (iVar2 = nettle_asn1_der_get_bignum(param_4,param_2 + 0x58,param_3), iVar2 != 0)) &&
          (((0 < *(int *)(param_2 + 0x5c) &&
            (iVar2 = nettle_rsa_private_key_prepare(param_2), iVar2 != 0)) &&
           ((local_4 != 1 ||
            ((iVar2 = nettle_asn1_der_iterator_next(param_4), iVar2 == 2 &&
             (*(int *)(param_4 + 0x18) == 0x1010)))))))))))) {
    iVar2 = nettle_asn1_der_iterator_next(param_4);
    bVar1 = iVar2 == 3;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

