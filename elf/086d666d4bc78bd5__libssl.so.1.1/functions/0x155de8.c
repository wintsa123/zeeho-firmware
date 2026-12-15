// 功能：功能未能确认；可见对 DH_get_1024_160、EVP_PKEY_security_bits 的调用。
// rea decompile_all
// name: FUN_00155de8
// address: 0x155de8
// body: available
// range: 0x155de8-0x155f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x155df8 to 0x11d870 <EXTERNAL>::DH_get_1024_160 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x155f08 to 0x11d680 <EXTERNAL>::DH_get_2048_224 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


DH * FUN_00155de8(long param_1)

{
  int iVar1;
  int iVar2;
  DH *pDVar3;
  BIGNUM *a;
  BIGNUM *a_00;
  long lVar4;
  
  if (*(int *)(*(long *)(param_1 + 0x490) + 0x18) == 2) {
LAB_00155df8:
    pDVar3 = (DH *)DH_get_1024_160();
    return pDVar3;
  }
  lVar4 = *(long *)(*(long *)(param_1 + 0xa8) + 0x238);
  if ((*(uint *)(lVar4 + 0x20) & 0x14) == 0) {
    lVar4 = *(long *)(*(long *)(param_1 + 0xa8) + 0x2e0);
    if (lVar4 == 0) {
      return (DH *)0x0;
    }
    iVar2 = EVP_PKEY_security_bits(*(undefined8 *)(lVar4 + 8));
    if (iVar2 < 0x80) {
      if (0x6f < iVar2) {
        pDVar3 = (DH *)DH_get_2048_224();
        return pDVar3;
      }
      goto LAB_00155df8;
    }
  }
  else {
    if (*(int *)(lVar4 + 0x44) != 0x100) goto LAB_00155df8;
    iVar2 = 0x80;
  }
  pDVar3 = DH_new();
  if (pDVar3 != (DH *)0x0) {
    a = BN_new();
    if ((a == (BIGNUM *)0x0) || (iVar1 = BN_set_word(a,2), iVar1 == 0)) {
      DH_free(pDVar3);
    }
    else {
      if (iVar2 < 0xc0) {
        a_00 = (BIGNUM *)BN_get_rfc3526_prime_3072(0);
      }
      else {
        a_00 = (BIGNUM *)BN_get_rfc3526_prime_8192();
      }
      if ((a_00 != (BIGNUM *)0x0) && (iVar2 = DH_set0_pqg(pDVar3,a_00,0,a), iVar2 != 0)) {
        return pDVar3;
      }
      DH_free(pDVar3);
      BN_free(a_00);
    }
    BN_free(a);
  }
  return (DH *)0x0;
}

