// 功能：功能未能确认；可见对 CRYPTO_malloc、BUF_strdup 的调用。
// rea decompile_all
// name: FUN_002578cc
// address: 0x2578cc
// body: available
// range: 0x2578cc-0x2578cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY_ASN1_METHOD * FUN_002578cc(undefined4 param_1,uint param_2,char *param_3,char *param_4)

{
  EVP_PKEY_ASN1_METHOD *ameth;
  char *pcVar1;
  EVP_PKEY_ASN1_METHOD *pEVar2;
  
  ameth = CRYPTO_malloc(0xd0,"ameth_lib.c",0x132);
  if (ameth == (EVP_PKEY_ASN1_METHOD *)0x0) {
    return (EVP_PKEY_ASN1_METHOD *)0x0;
  }
  *(undefined4 *)ameth = param_1;
  *(undefined4 *)(ameth + 4) = param_1;
  *(undefined8 *)(ameth + 0x10) = 0;
  *(undefined8 *)(ameth + 0x18) = 0;
  *(long *)(ameth + 8) = (long)(int)(param_2 | 2);
  *(undefined8 *)(ameth + 0x20) = 0;
  *(undefined8 *)(ameth + 0x28) = 0;
  *(undefined8 *)(ameth + 0x30) = 0;
  *(undefined8 *)(ameth + 0x38) = 0;
  *(undefined8 *)(ameth + 0x40) = 0;
  *(undefined8 *)(ameth + 0x48) = 0;
  *(undefined8 *)(ameth + 0x50) = 0;
  *(undefined8 *)(ameth + 0x58) = 0;
  *(undefined8 *)(ameth + 0x60) = 0;
  *(undefined8 *)(ameth + 0x68) = 0;
  *(undefined8 *)(ameth + 0x70) = 0;
  *(undefined8 *)(ameth + 0x78) = 0;
  *(undefined8 *)(ameth + 0x80) = 0;
  *(undefined8 *)(ameth + 0x88) = 0;
  *(undefined8 *)(ameth + 0x90) = 0;
  *(undefined8 *)(ameth + 0x98) = 0;
  *(undefined8 *)(ameth + 0xa0) = 0;
  *(undefined8 *)(ameth + 0xa8) = 0;
  *(undefined8 *)(ameth + 0xb0) = 0;
  *(undefined8 *)(ameth + 0xb8) = 0;
  *(undefined8 *)(ameth + 0xc0) = 0;
  *(undefined8 *)(ameth + 200) = 0;
  if (param_4 == (char *)0x0) {
    *(undefined8 *)(ameth + 0x18) = 0;
    if (param_3 != (char *)0x0) goto LAB_00257960;
LAB_002579bc:
    *(undefined8 *)(ameth + 0x10) = 0;
LAB_00257970:
    *(undefined8 *)(ameth + 0x90) = 0;
    *(undefined8 *)(ameth + 0x28) = 0;
    *(undefined8 *)(ameth + 0x20) = 0;
    *(undefined8 *)(ameth + 0x38) = 0;
    *(undefined8 *)(ameth + 0x30) = 0;
    *(undefined8 *)(ameth + 0x48) = 0;
    *(undefined8 *)(ameth + 0x40) = 0;
    *(undefined8 *)(ameth + 0x58) = 0;
    *(undefined8 *)(ameth + 0x50) = 0;
    *(undefined8 *)(ameth + 0x68) = 0;
    *(undefined8 *)(ameth + 0x60) = 0;
    *(undefined8 *)(ameth + 0x78) = 0;
    *(undefined8 *)(ameth + 0x70) = 0;
    *(undefined8 *)(ameth + 0x88) = 0;
    *(undefined8 *)(ameth + 0x80) = 0;
    *(undefined8 *)(ameth + 0xa8) = 0;
    *(undefined8 *)(ameth + 0xa0) = 0;
    *(undefined8 *)(ameth + 0xb8) = 0;
    *(undefined8 *)(ameth + 0xb0) = 0;
    *(undefined8 *)(ameth + 200) = 0;
    *(undefined8 *)(ameth + 0xc0) = 0;
    pEVar2 = ameth;
  }
  else {
    pcVar1 = BUF_strdup(param_4);
    *(char **)(ameth + 0x18) = pcVar1;
    if (pcVar1 != (char *)0x0) {
      if (param_3 == (char *)0x0) goto LAB_002579bc;
LAB_00257960:
      pcVar1 = BUF_strdup(param_3);
      *(char **)(ameth + 0x10) = pcVar1;
      if (pcVar1 != (char *)0x0) goto LAB_00257970;
    }
    pEVar2 = (EVP_PKEY_ASN1_METHOD *)0x0;
    EVP_PKEY_asn1_free(ameth);
  }
  return pEVar2;
}

